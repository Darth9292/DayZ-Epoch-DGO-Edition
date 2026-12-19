if (!isNil "DGO_BugReady") exitWith {};
DGO_BugReady = true;
DGO_BugClean = {
	private ["_text","_max","_out","_i","_code"];
	_text = _this select 0;
	_max = _this select 1;
	if (typeName _text != "STRING") exitWith { "" };
	_out = "";
	for "_i" from 0 to ((count (toArray _text)) - 1) do {
		_code = (toArray _text) select _i;
		if (_code < 32 || _code == 34) then { _code = 32; };
		_out = _out + toString [_code];
		if ((count (toArray _out)) >= _max) exitWith {};
	};
	_out
};
DGO_SubmitBug = {
	if (isDedicated) exitWith {};
	disableSerialization;
	private ["_display","_happened","_expected","_pos"];
	_display = uiNamespace getVariable ["DGO_BugDialog", displayNull];
	if (isNull _display) exitWith {};
	_happened = ctrlText (_display displayCtrl 43922);
	_expected = ctrlText (_display displayCtrl 43923);
	closeDialog 0;
	_happened = [_happened, 240] call DGO_BugClean;
	_expected = [_expected, 240] call DGO_BugClean;
	if (_happened == "") exitWith { cutText ["Write what happened first.", "PLAIN DOWN"]; };
	_pos = mapGridPosition (getPosATL player);
	DGO_BugReport = [name player, getPlayerUID player, _pos, _happened, _expected, format ["%1-%2-%3", getPlayerUID player, floor (time * 1000), floor (random 1000000)]];
	publicVariableServer "DGO_BugReport";
	cutText ["Bug report sent. The server keeps it for GitHub.", "PLAIN DOWN"];
};
if (isServer) then {
	DGO_BugReport = [];
	"DGO_BugReport" addPublicVariableEventHandler {
		private ["_data","_id"];
		_data = _this select 1;
		if (typeName _data != "ARRAY") exitWith {};
		if ((count _data) < 5) exitWith {};
		_id = if ((count _data) >= 6) then { _data select 5 } else { "" };
		diag_log format ["DGO_BUG	%1	%2	%3	%4	%5	%6", _data select 0, _data select 1, _data select 2, _data select 3, _data select 4, _id];
	};
};
