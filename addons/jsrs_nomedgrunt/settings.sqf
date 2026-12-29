
["z\jsrs2025\addons\functions\functions\fn_onFiredMagazineEmpty.sqf", "mjb_jsrs_fnc_onFiredMagazineEmpty"] call CBA_fnc_compileFunction;
["z\jsrs2025\addons\functions\functions\fn_onFired.sqf", "mjb_jsrs_fnc_onFired"] call CBA_fnc_compileFunction;

[
    "mjb_disableJSRSMagEmpty",
    "CHECKBOX",
    ["Disable JSRS Empty Magazine Sounds", "Prevents noise when magazine emptied."],
    ["JSRS", "Settings"],
    false,
    false
] call CBA_fnc_addSetting;

[
    "mjb_disableJSRSEcho",
    "CHECKBOX",
    ["Disable JSRS Echo Effect", "Disables echo in hilly terrain, reducing some calculation overhead and potentially confusion."],
    ["JSRS", "Settings"],
    false,
    false
] call CBA_fnc_addSetting;


[
    "mjb_scriptDebug",
    "CHECKBOX",
    ["Script Debug", "Logs scripts activated in the rpt file."],
    ["JSRS", "Debug general"],
    false,
    false
] call CBA_fnc_addSetting;


    if (mjb_scriptDebug) then {
		addMissionEventHandler ["ScriptSpawned", {
			_this params ['_file','','_handle','_parent','_parentLine'];
            if (_parent isEqualTo "" && {_file isEqualTo "" && {_parentLine isEqualTo 4}}) exitWith {};
			diag_log (format ["MJB Arma Script Debug: %1(%2) spawned from %3 on line %4.",(_file),_handle,(_parent),_parentLine]);
			"_handle spawn { waitUntil [{ scriptDone _this},5,1]; diag_log (format ['MJB Arma Script Debug: %1 script terminated.',(_this)]);}"; // can't check hashed handle :/
		}];
	};