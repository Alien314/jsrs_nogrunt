

if (didJIP) then {
	0 spawn {
		waitUntil {!isNull player};
		sleep 1;
		// remove animate attached objects
		private _objs = attachedObjects player;
		if (_objs isNotEqualTo []) then {
			{
				private _string = str _x;
				private _obj = _x;
				{ if (_x  in _string) exitWith { deleteVehicle _obj; }; } forEach ['mag_gps','tsp_holder','map_unfolded','mag_compass','itemandroid','tablet_02_f','itemmicrodagr','prc343','prc148','prc152','sem52','bf888s','h189'];
			} forEach _objs;
		};
	};
};