# DayZ Epoch DGO Edition

DayZ Epoch DGO Edition 1.0.7.3 is a preservation and bugfix release of DayZ Epoch 1.0.7.1. DayZ Epoch is the Arma 2 survival mod created by [VB]AWOL and the Epoch team, built on the DayZ Mod community edition. The original developers shipped a finished game. Official releases continued for years after DayZ Standalone appeared, through 1.0.6, 1.0.7, and the last official release, 1.0.7.1. Over time, later Windows, Steam, BattlEye, and Arma 2 installs left parts of that finished pack unable to load cleanly. This edition keeps the original Epoch and repairs those broken parts.

Gameplay, traders, loot, missions, hive, BattlEye, and the stock Epoch settings stay as 1.0.7.1 shipped them. Additions and major changes beyond settings belong in a separate private fork.

The live signed packs are on branch `Release_1.0.7.3`. The client patcher and WindowsGSM DGO Edition download those files from that branch. The official Epoch 1.0.7.1 client and server archives are still the base install. This edition then replaces `dayz_code.pbo`, `dayz_server.pbo`, and `mod.cpp`.

## Play

A player client is installed from [DayZ Mod Classic Patcher](https://github.com/Darth9292/DayZMod-Classic-Patcher). Download [DayZModClassicPatcher.exe](https://github.com/Darth9292/DayZMod-Classic-Patcher/releases/latest), run it, then use **DGO Epoch** and **Play Epoch**. That program installs the official Epoch 1.0.7.1 client and replaces `dayz_code.pbo` and `mod.cpp` with the 1.0.7.3 files from this repository.

A dedicated server is installed and started from [WindowsGSM DGO Edition](https://github.com/Darth9292/WindowsGSM-DGO-Edition).

## History

DayZ Epoch began in 2012 as an open-source Arma 2 mod. [VB]AWOL was the lead developer. Axle, Sequisha, and [VB]GREEN were the other initial developers named in the original notes. Later EpochModTeam members, including AirwavesMan, carried the official releases forward. 1.0.7 was released in April 2021. 1.0.7.1 was announced on 7 July 2022, and the official client and server files were updated on 25 May 2023. That is the finished Epoch this edition preserves.

The original developers, collaborators, contributors, and included addon authors are named in the DayZ Epoch notes at the bottom of this file. This fork does not replace that credit.

## What this edition keeps

The client still loads `@DayZ_Epoch`. The server still loads `@DayZ_Epoch` and `@DayZ_Epoch_Server`. Missions under `Server Files\MPMissions` are the original Epoch maps. Trader prices, loot tables, and `configVariables.sqf` stay in the original pack until an operator copies them out for editing.

AK107, the AKS-74U suppressed Kobra, and the M4A3 camo weapons keep the original Epoch parents. Those parents come from CorePatch. The original CorePatch ATV classes, trader list, spawn list, and stringtable names stay in the pack. Octavia, Mi-171, Tatra PKT, woodland Jackal, desert SVD, BTR-60 Gue textures, BTR-60 commander optics, and the PKT magazine models keep the original CorePatch paths. Epoch needs `Expansion\Addons\corepatch.pbo` loaded so those classes keep the original model, scope, texture, and magazine data.

## What this edition repairs

The signed client pack replaces `dayz_code.pbo`. The signed server pack replaces `dayz_server.pbo`. Both are signed with `DayZEpochDGO`. The official `DayZEpoch1071` key stays in `Keys` as well.

* The packed server addon includes `server_toggle_debug.hpp`, so a player can finish logging in.
* Lingor and Panthera fuel-station classes and the Lingor hangar that pointed at missing `\ibr\` models were removed from `dayz_code`. The original fuel-array class names stay, so a map that defines those stations can still use them.
* The trader billboard base now uses a model file that is packed with Epoch.
* The American crash site uses the static UH-60 wreck already packed with Epoch.
* The empty Black Hawk door gun class is defined, and the MH-60S uses the installed M240 vehicle gun.
* The RHIB Mk 19 turret has a default range index.
* The SVD iron-sight view has the missing optic fields.
* The pause menu has **Report a bug**. Send runs `DGO_SubmitBug` from `dayz_code` and writes a `DGO_BUG` line to the server log.
* Food and water drain at half the original Epoch rate, so the food and water icons last about twice as long. That change counters the faster drain on a modern PC, where higher server framerates and greatly reduced wait time for calculations made food and water seem to drain too fast. Players can run without having to eat and drink something every couple hundred yards.

## CorePatch

Original Epoch weapons such as `AK107_DZ` inherit CorePatch classes. Original Epoch vehicles and ATVs use CorePatch models, textures, optics, and parent classes. When CorePatch is loaded, those original parents and files are present. DayZ Mod kicks a client that still has CorePatch, so a DayZ Mod launch moves `corepatch.pbo` into `dayzmod-patcher-backup`. Play Epoch, DGO Epoch, and the DayZ Epoch shortcut put CorePatch back before Epoch starts. Play Epoch stops if `Expansion\Addons\corepatch.pbo` is still missing.

## How to run it

A dedicated server is installed and started from [WindowsGSM DGO Edition](https://github.com/Darth9292/WindowsGSM-DGO-Edition). That program downloads the official Epoch 1.0.7.1 server and client packs, then replaces `dayz_code.pbo`, `dayz_server.pbo`, and `mod.cpp` with the files from this repository. Cursor, OpenAI Codex, or another MCP client can manage that WindowsGSM install. AI agents should read `AI-MCP.md` in the WindowsGSM DGO Edition repository, or call `read_guide`.

A player client is installed from [DayZ Mod Classic Patcher](https://github.com/Darth9292/DayZMod-Classic-Patcher). **DGO Epoch** installs the official Epoch 1.0.7.1 client, then replaces `dayz_code.pbo` and `mod.cpp` with the 1.0.7.3 files from this repository. **Play Epoch** joins with that pack.

The packed files live in `PACKEDMOD`:

* `@DayZ_Epoch\addons\dayz_code.pbo` and `dayz_code.pbo.DayZEpochDGO.bisign`
* `@DayZ_Epoch\mod.cpp`
* `@DayZ_Epoch_Server\addons\dayz_server.pbo` and `dayz_server.pbo.DayZEpochDGO.bisign`
* `Keys\DayZEpochDGO.bikey`
* `Keys\DayZEpoch1071.bikey`

## Bug reports

A player can open the pause menu, choose **Report a bug**, and send what happened. The server writes that report to its log. GitHub issues on this repository are the place for those reports. A later client session still has to confirm that the earlier login drop stays gone.

The original DayZ Epoch notes follow.

---

**DayZ Epoch**
================

Experimental DayZ mod 

http://dayzepoch.com

Based on DayZ Mod Community edition

https://github.com/DayZMod/DayZ/blob/1.8.8/Documentation/Credits.md
http://dayzmod.com 


--------------------------
Included Custom Addons
--------------------------
* DayZero Enterable Buildings
* AutoGyro - by CSJ
* Taxi by [GLT]Myke
* Blackhawk and Seahawk Wrecks by [GLT]Myke
* SUV Colors by Python.au
* R3F Realism by Team [R3F]
* ASC EU Lights Mod
* MAP Editorupgrade (EU)
* ShackTac Movement by Rg
* ShackTac Bunnyhop by Macolik
* Jetski Yanahui by Kol9yN, Zakat, Gerasimow9, YuraPetrov, zGuba, A.Karagod, IceBreakr and Sahbazz
* gdtmod_grass 1.00 by HeinBloed
* Bell 47/H-13 Helicopter by hcpookie
* USEC CH53 by Rocket
* Anzio 20mm Rifle by WillRobinson
* RedRyder BB Gun by WillRobinson
* Namalsk Addons and Bloodsucker by SumrakDZN
* Stalker Units by Icewindo
* Post Apocalypse Units by Icewindo
* Ghillie Suits by Brainbug
* Retextured German KSK Units by Brainbug
* 19 Backpack Variants by lennard91
* Spetsnaz GRU by stagler
* CH-47 Reskins by SyNcRoNiCzZ
* RACS UH-1H Huey Reskins by lennard91
* UH1H Search and Rescue Skin by Sam563
* Contractor Mi-17 Pack by lennard91
* "Heckler & Koch" MP7 by SyNcRoNiCzZ
* P99 Projekt by SyNcRoNiCzZ
* FAMAS Pack by SyNcRoNiCzZ
* FHQ Remington Weapon Pack by Alwarren
* RH PDW pack by Robert Hammer
* RH M14 pack by Robert Hammer
* RH Pistol Pack Remake by Robert Hammer
* RH SMG pack by Robert Hammer
* RH HK416 Pack by Robert Hammer
* RH Ak's Pack by Robert Hammer
* RH MGS weapon pack by Robert Hammer
* German Technical Relief Pack (THW Pack) by Marseille77
* German Firefighters Pack by Marseille77
* German Civil Pack by Marseille77
* Sahrani Rearmed: Sahrani Civilians by Marseille77
* Modern Irish Defence Forces - Steyr Aug A3 Pack by SyNcRoNiCzZ
* Standard Vehicles Pack by Marseille77
* Nissan 350z by CRASHNZ
* G3 Pack by Marseille77
--------------------------
Included Custom Islands
--------------------------
* Sauerland by Falconsan
* Napf Island by #momo# - http://forums.bistudio.com/showthread.php?136469-Napf-Island-beta
* | MBG Killhouses
* | MBG Buildings 3 - European Theatre
* | MBG Generic African Buildings
* | German Town - and waysigns
* FDF Podagorsk by Goth
* Chernarus Winter by ArmanIII

--------------------------
Initial Developers
--------------------------
* [VB]AWOL - Lead Developer - http://www.twitch.tv/vbawol
* Axle - Tester, Trader City Designer - http://www.twitch.tv/axles
* Sequisha - Models, Textures - http://www.twitch.tv/sequisha
* [VB]GREEN - Graphics - http://www.twitch.tv/vbgreen

--------------------------
GitHub Collaborators
--------------------------
* vbawol - https://github.com/vbawol
* eltexonline - https://github.com/eltexonline
* zabn - https://github.com/zabn
* Sequisha - https://github.com/Sequisha
* andgregor - https://github.com/andgregor
* facoptere - https://github.com/facoptere
* dayz10k - https://github.com/dayz10k
* Skaronator - https://github.com/Skaronator
* icomrade - https://github.com/icomrade
* ebayShopper - https://github.com/ebayShopper
* Axles - https://github.com/Axles
* Armifer - https://github.com/Armifer
* Zupa - https://github.com/Windmolders
* oiad - https://github.com/oiad
* AirwavesMan - https://github.com/AirwavesMan
* Seelenapparat - https://github.com/seelenapparat
* worldwidesorrow - https://github.com/worldwidesorrow
* ArmaWizard - https://github.com/ArmaWizard

--------------------------
GitHub Contributors
--------------------------
* vbawol - https://github.com/vbawol
* dayz10k - https://github.com/dayz10k
* Skaronator - https://github.com/Skaronator
* Fank - https://github.com/Fank
* andgregor - https://github.com/andgregor
* Axles - https://github.com/Axles
* zabn - https://github.com/zabn
* eltexonline - https://github.com/eltexonline
* icomrade - https://github.com/icomrade
* ebayShopper - https://github.com/ebayShopper
* Namindu - https://github.com/Namindu
* raginruffalo - https://github.com/raginruffalo
* Markokil321 - https://github.com/Markokil321
* Mikeeeyy - https://github.com/Mikeeeyy
* Adaptivity - https://github.com/Adaptivity
* RimBlock - https://github.com/RimBlock
* raymix - https://github.com/raymix
* arma2WillRobinson - https://github.com/arma2WillRobinson
* facoptere - https://github.com/facoptere
* ctcDNightmare - https://github.com/ctcDNightmare
* SGanthony - https://github.com/SGanthony
* githubmil - https://github.com/githubmil
* Geodar - https://github.com/Geodar
* Sandbird - https://github.com/Sandbird
* krazey - https://github.com/krazey
* jostster - https://github.com/jostster
* SilvDev - https://github.com/SilvDev
* AVendettaForYou - https://github.com/AVendettaForYou
* Sequisha - https://github.com/Sequisha
* Armifer - https://github.com/Armifer
* infiSTAR - https://github.com/infiSTAR
* Cornyfisch - https://github.com/Cornyfisch
* JoSchaap - https://github.com/JoSchaap
* maca134 - https://github.com/maca134
* Schmoopiie - https://github.com/Schmoopiie
* nahkiss - https://github.com/nahkiss
* BlackLA - https://github.com/BlackLA
* Hogscraper - https://github.com/hogscraper
* Bruce-LXXVI - https://github.com/Bruce-LXXVI
* oiad - https://github.com/oiad
* AirwavesMan - https://github.com/AirwavesMan
* Raziel23x - https://github.com/Raziel23x
* strikerforce - https://github.com/strikerforce
* dreamforceinc - https://github.com/dreamforceinc
* F507DMT - https://github.com/F507DMT 
* ndavalos - https://github.com/ndavalos
* SmokeyBR - https://github.com/SmokeyBR
* DeVloek - https://github.com/DeVloek
* worldwidesorrow - https://github.com/worldwidesorrow
* RedLink-kam - https://github.com/RedLink-kam
* Helion4 - https://github.com/Helion4
* Schalldampfer - https://github.com/Schalldampfer
* Victor the Cleaner - https://github.com/Victor-the-Cleaner
* Damian6666 - https://github.com/Damian6666
* TheFirstNoob - https://github.com/TheFirstNoob
* BigEgg - https://github.com/BigEgg17

--------------------------
Special thanks
--------------------------
* BIS for a incredible and versatile game and engine. http://www.bistudio.com/
* Rocket - DAYZ! http://dayzmod.com | http://dayzgame.com 
* Rajkosto - DayZ Hive DLL - https://github.com/rajkosto/hive
* DayZ Community Developers - https://github.com/DayZMod
* ziellos2k - Tag Friendly code. https://github.com/ziellos2k
* Tansien and Zac - for providing and creating DayZero Enterable Buildings
* Munchiefest - Beta Tester, Wiki Editor, Ideas - http://www.twitch.tv/munchiefest
* Chelsey - Beta Tester, New female textures.
* OrangeSherbet - Beta Tester - http://www.twitch.tv/orangesherbet
* QMGSaint - Beta Tester - http://www.twitch.tv/qmgsaint
* Twitch.tv Streamers - http://www.twitch.tv/directory/game/DayZ
* Thanks to all the other beta testers, you know who you are!
