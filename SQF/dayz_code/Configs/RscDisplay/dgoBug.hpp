class DGO_BugDialog {
	idd = 43921;
	movingEnable = 0;
	enableSimulation = 1;
	onLoad = "uiNamespace setVariable ['DGO_BugDialog', _this select 0];";
	class controls {
		class Back: ZSC_RscText {
			idc = -1;
			x = 0.30 * safezoneW + safezoneX;
			y = 0.22 * safezoneH + safezoneY;
			w = 0.40 * safezoneW;
			h = 0.42 * safezoneH;
			colorBackground[] = {0,0,0,0.85};
		};
		class Title: ZSC_RscText {
			idc = -1;
			text = "Report a bug";
			x = 0.31 * safezoneW + safezoneX;
			y = 0.23 * safezoneH + safezoneY;
			w = 0.38 * safezoneW;
			h = 0.04 * safezoneH;
			colorBackground[] = {0.3843,0.7019,0.8862,0.5};
		};
		class HappenedLabel: ZSC_RscText {
			idc = -1;
			text = "What happened";
			x = 0.31 * safezoneW + safezoneX;
			y = 0.28 * safezoneH + safezoneY;
			w = 0.38 * safezoneW;
			h = 0.03 * safezoneH;
		};
		class Happened: ZSC_RscEdit {
			idc = 43922;
			text = "";
			x = 0.31 * safezoneW + safezoneX;
			y = 0.32 * safezoneH + safezoneY;
			w = 0.38 * safezoneW;
			h = 0.05 * safezoneH;
		};
		class ExpectedLabel: ZSC_RscText {
			idc = -1;
			text = "What you expected";
			x = 0.31 * safezoneW + safezoneX;
			y = 0.38 * safezoneH + safezoneY;
			w = 0.38 * safezoneW;
			h = 0.03 * safezoneH;
		};
		class Expected: ZSC_RscEdit {
			idc = 43923;
			text = "";
			x = 0.31 * safezoneW + safezoneX;
			y = 0.42 * safezoneH + safezoneY;
			w = 0.38 * safezoneW;
			h = 0.05 * safezoneH;
		};
		class Send: ZSC_RscButtonMenu {
			idc = 43924;
			text = "Send";
			x = 0.31 * safezoneW + safezoneX;
			y = 0.50 * safezoneH + safezoneY;
			w = 0.12 * safezoneW;
			h = 0.05 * safezoneH;
			onButtonClick = "call DGO_SubmitBug;";
		};
		class Cancel: ZSC_RscButtonMenu {
			idc = 2;
			text = "Cancel";
			x = 0.45 * safezoneW + safezoneX;
			y = 0.50 * safezoneH + safezoneY;
			w = 0.12 * safezoneW;
			h = 0.05 * safezoneH;
			onButtonClick = "closeDialog 0;";
		};
	};
};
