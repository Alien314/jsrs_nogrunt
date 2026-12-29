class cfgpatches
{
	class pca_jsrs2025_compat_rhsgref
	{
		requiredVersion=0.1;
		requiredaddons[]=
		{
			"rhsgref_c_weapons",
			"jsrs2025_config_c",
			"RHSGREF_c_A29",
			"RHSGREF_weapon_sounds",
			"rhsgref_weapons2"
		};
		author="LordJarhead, Alien314";
		name = "JSRS RHS Garand compat";
		units[]={};
		weapons[]={};
		skipWhenMissingDependencies=1;
	};
};


class Mode_SemiAuto;
class Mode_FullAuto;
class CfgWeapons {
	class Rifle_Base_F;
	class rhs_weap_M1garand_Base_F: Rifle_Base_F
	{
		nullbullet[]=
		{
			"z\jsrs2025\addons\data\null.wss",
			0,
			1,
			0
		};
		soundbullet[]=
		{
			"nullbullet",
			1
		};
		class Single: Mode_SemiAuto
		{
			class StandardSound
			{
				soundsetshot[]=
				{
					"jsrs_2025_m1garand_shot_soundset",
					"jsrs_2025_tailsystem_762mm_DMR_soundset"
				};
			};
		};
	};

	class Launcher_Base_F;
	class rhs_weap_panzerfaust60: Launcher_Base_F
	{
		class StandardSound
		{
			soundsetshot[]=
			{
				"jsrs_2025_debris_dust_soundset",
				"jsrs_2025_weapon_scape_interior_shotgun_soundshader",
				"jsrs_2025_weapon_punch_extra_soundshader",
				"jsrs_2025_mraws_shot_soundset",
				"jsrs_2025_weapon_scape_93mm_soundset"
			};
		};
	};
};
