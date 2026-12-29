class CfgPatches {
  class jsrs25_spgcrash {
    ammo[] = {};
    magazines[] = {};
    units[] = {};
    weapons[] = {};
    requiredVersion = 0.1;
    author = "Alien314";
    name = "JSRS SPG9 crash fix?";
	requiredAddons[]=
        {
            
        "jsrs2025_config_c","jsrs2025_sounds_character","jsrs2025_sounds_explosions","CUP_Weapons_LoadOrder","jsrs2025_compat_cup_weapons"
	};
    skipWhenMissingDependencies = 1;
  };
};
class CfgWeapons {
	class missilelauncher;
	class launcher_spg9: missilelauncher
	{
		class StandardSound
		{
			soundSetShot[] = {"Launcher_SPG9_Shot_SoundSet","Launcher_SPG9_Tail_SoundSet"};
			/*soundsetshot[]=
			{
				"jsrs_2025_rr_launcher_shot_soundset",
				"jsrs_2025_tailsystem_Cannon_Small_soundset"
			};*/
		};
	};
	class cannoncore;
	class cup_vacannon_spg9_veh: cannoncore
	{
		class StandardSound
		{
			soundSetShot[] = {"Launcher_SPG9_Shot_SoundSet","Launcher_SPG9_Tail_SoundSet"};
			/*soundsetshot[]=
			{
				"jsrs_2025_rr_launcher_shot_soundset",
				"jsrs_2025_tailsystem_Cannon_Small_soundset"
			};*/
		};
	};
};
class CfgAmmo {
	class rocketbase;
	class M_SPG9_HEAT: rocketbase
	{
		soundEngine[] = {"",1,1,20};
		SoundSetExplosion[] = {"RocketsMedium_Exp_SoundSet","RocketsMedium_Tail_SoundSet","Explosion_Debris_SoundSet"};
		soundFly[] = {"A3\Sounds_F\weapons\Rockets\rocket_fly_1.wss",6,1,500};
	};
	class ShellBase;
	class cup_sh_pg9_at: ShellBase
	{
		soundFakeFall0[] = {"a3\Sounds_F\weapons\falling_bomb\fall_01",3.16228,1,1000};
		soundFakeFall1[] = {"a3\Sounds_F\weapons\falling_bomb\fall_02",3.16228,1,1000};
		soundFakeFall2[] = {"a3\Sounds_F\weapons\falling_bomb\fall_03",3.16228,1,1000};
		soundFakeFall3[] = {"a3\Sounds_F\weapons\falling_bomb\fall_04",3.16228,1,1000};
		soundFakeFall[] = {"soundFakeFall0",0.25,"soundFakeFall1",0.25,"soundFakeFall2",0.25,"soundFakeFall3",0.25};
		soundSetSonicCrack[] = {"bulletSonicCrack_SoundSet","bulletSonicCrackTail_SoundSet"};
		SoundSetExplosion[] = {"RocketsMedium_Exp_SoundSet","RocketsMedium_Tail_SoundSet","Explosion_Debris_SoundSet"};
		soundFly[] = {"A3\Sounds_F\weapons\Rockets\rocket_fly_1.wss",6,1,500};
	};
	class cup_sh_og9_he: cup_sh_pg9_at
	{
		soundFakeFall0[] = {"a3\Sounds_F\weapons\falling_bomb\fall_01",3.16228,1,1000};
		soundFakeFall1[] = {"a3\Sounds_F\weapons\falling_bomb\fall_02",3.16228,1,1000};
		soundFakeFall2[] = {"a3\Sounds_F\weapons\falling_bomb\fall_03",3.16228,1,1000};
		soundFakeFall3[] = {"a3\Sounds_F\weapons\falling_bomb\fall_04",3.16228,1,1000};
		soundFakeFall[] = {"soundFakeFall0",0.25,"soundFakeFall1",0.25,"soundFakeFall2",0.25,"soundFakeFall3",0.25};soundSetSonicCrack[] = {"bulletSonicCrack_SoundSet","bulletSonicCrackTail_SoundSet"};
		SoundSetExplosion[] = {"RocketsMedium_Exp_SoundSet","RocketsMedium_Tail_SoundSet","Explosion_Debris_SoundSet"};
		soundFly[] = {"A3\Sounds_F\weapons\Rockets\rocket_fly_1.wss",6,1,500};
	};
	class ammo_Penetrator_Base;
	class CUP_P_PG9_AT : ammo_Penetrator_Base {
		delete soundsetexplosion;
	};
};