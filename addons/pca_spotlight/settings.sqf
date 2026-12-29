private _title = "PCA";

[
    "pca_serverIP",
    "EDITBOX",
    ["PCA Server IP", "Sets the server IP that the spotlight button in main menu connects to."],
    [_title, "Player QoL"],
    ['server.peanutcommunityarma.com',true],
    false,
	{
		params ['_value'];
		profileNamespace setVariable ["pca_serverIP",_value];
	}
] call CBA_fnc_addSetting;

[
    "pca_serverPort",
    "EDITBOX",
    ["PCA Server Port", "Sets the server port that the spotlight button in main menu connects to."],
    [_title, "Player QoL"],
    ['2302',true],
    false,
	{
		params ['_value'];
		profileNamespace setVariable ["pca_serverPort",_value];
	}
] call CBA_fnc_addSetting;
