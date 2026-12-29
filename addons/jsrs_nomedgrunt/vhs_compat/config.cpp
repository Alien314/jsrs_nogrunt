class cfgpatches
{
	class pca_jsrs2025_compat_cro_vhs
	{
		requiredVersion=0.1;
		requiredaddons[]=
		{
			"cro_vhs",
			"jsrs2025_config_c"
		};
		author="LordJarhead, Alien314";
		name = "JSRS Cro VHS compat";
		units[]={};
		weapons[]={};
		skipWhenMissingDependencies=1;
	};
};


class Mode_SemiAuto;
class Mode_FullAuto;
class CfgWeapons {
	class Rifle_Base_F;
	class cro_vhs_d2 : Rifle_Base_F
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
					"jsrs_2025_famas_shot_soundset",
					"jsrs_2025_tailsystem_65mm_rifle_soundset"
				};
			};
			class SilencedSound
			{
				soundsetshot[]=
				{
					"jsrs_2025_famas_shot_silenced_soundset",
					"jsrs_2025_tailsystem_556mm_rifle_silenced_soundset"
				};
			};
		};
		class FullAuto: Mode_FullAuto
		{
			class StandardSound
			{
				soundsetshot[]=
				{
					"jsrs_2025_famas_shot_soundset",
					"jsrs_2025_tailsystem_65mm_rifle_soundset"
				};
			};
			class SilencedSound
			{
				soundsetshot[]=
				{
					"jsrs_2025_famas_shot_silenced_soundset",
					"jsrs_2025_tailsystem_556mm_rifle_silenced_soundset"
				};
			};
		};
	};
};
