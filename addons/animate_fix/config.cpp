class CfgPatches {
  class mjb_animate_fix {
    ammo[] = {};
    magazines[] = {};
    units[] = {};
    weapons[] = {};
    requiredVersion = 0.1;
    author = "Alien314";
    name = "Animate fix";
	requiredAddons[]=
        {
			"tsp_animate"
        };
    skipWhenMissingDependencies = 1;
  };
};

class Extended_PostInit_EventHandlers
{
	class mjb_animate_fix
	{
		init="call compileScript ['z\mjb\addons\animate_fix\XEH_postInit.sqf']";
	};
};