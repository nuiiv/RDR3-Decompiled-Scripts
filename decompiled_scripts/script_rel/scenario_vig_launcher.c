#region Local Var
	BOOL bLocal_0 = 0;
	Hash hLocal_1 = 0;
	Any anLocal_2 = 0;
	int iLocal_3 = 0;
	var uLocal_4 = 0;
	int iLocal_5 = 0;
	int iLocal_6 = 0;
	int iLocal_7 = 0;
	Ped pedLocal_8 = 0;
	Hash hLocal_9 = 0;
	int iLocal_10 = 0;
	BOOL bLocal_11 = 0;
	Any anScriptParam_0 = 0;
	var uScriptParam_1 = 0;
	var uScriptParam_2 = 0;
#endregion

void main() // Position - 0x0 (0)
{
	bLocal_0 = 1;
	iLocal_6 = -1;
	iLocal_7 = -1;
	anLocal_2 = anScriptParam_0;
	iLocal_3 = anScriptParam_0.f_1;
	uLocal_4 = anScriptParam_0.f_2;
	func_1();

	if (PLAYER::HAS_FORCE_CLEANUP_OCCURRED(523))
		func_2();

	while (!SCRIPTS::IS_THREAD_EXIT_REQUESTED() && func_3())
	{
		func_4();
		func_5();
		func_6();
		BUILTIN::WAIT(0);
	}

	func_2();
	return;
}

void func_1() // Position - 0x5C (92)
{
	return;
}

void func_2() // Position - 0x64 (100)
{
	func_7();
	SCRIPTS::_0xE7282390542F570D(anLocal_2);

	if (NETWORK::NETWORK_IS_GAME_IN_PROGRESS())
		func_8();
	else
		SCRIPTS::TERMINATE_THIS_THREAD();

	return;
}

BOOL func_3() // Position - 0x89 (137)
{
	if (hLocal_1 != 0)
		if (SCRIPTS::GET_NUMBER_OF_THREADS_RUNNING_THE_SCRIPT_WITH_THIS_HASH(hLocal_1) == 0)
			return bLocal_0;
		else
			return true;

	return bLocal_0;
}

void func_4() // Position - 0xB2 (178)
{
	return;
}

void func_5() // Position - 0xBA (186)
{
	int i;

	for (i = 0; i < SCRIPTS::GET_NUMBER_OF_EVENTS(SCRIPT_EVENT_QUEUE_ERRORS); i = i + 1)
	{
		switch (SCRIPTS::GET_EVENT_AT_INDEX(SCRIPT_EVENT_QUEUE_ERRORS, i))
		{
			case -843555838:
				func_11(i);
				break;
		
			case -456923784:
				func_10(i);
				break;
		
			case -45008988:
				func_9(i);
				break;
		}
	}

	return;
}

void func_6() // Position - 0x112 (274)
{
	switch (iLocal_5)
	{
		case 0:
			if (!TASK::DOES_SCENARIO_POINT_EXIST(iLocal_3))
			{
				iLocal_5 = 6;
				return;
			}
		
			bLocal_11 = func_12() == func_13();
			pedLocal_8 = TASK::_GET_PED_USING_SCENARIO_POINT(iLocal_3);
			hLocal_9 = TASK::_GET_SCENARIO_POINT_TYPE(iLocal_3);
		
			if (func_14(pedLocal_8, 0) && !PERSCHAR::_IS_PERSISTENT_CHARACTER_VALID(PERSCHAR::_GET_PERSCHAR_INDEX_FROM_PED_INDEX(pedLocal_8)))
			{
				iLocal_5 = 6;
				return;
			}
		
			iLocal_5 = 1;
			break;
	
		case 1:
			if (func_15())
			{
				iLocal_5 = 6;
				return;
			}
		
			if (bLocal_11)
				if (TASK::IS_PED_ACTIVE_IN_SCENARIO(pedLocal_8, 0))
					iLocal_5 = 2;
			else if (TASK::IS_PED_ACTIVE_IN_SCENARIO(pedLocal_8, 1))
				iLocal_5 = 2;
			break;
	
		case 2:
			if (func_15())
			{
				iLocal_5 = 6;
				return;
			}
		
			if (bLocal_11)
			{
				iLocal_7 = func_16(hLocal_9);
			}
			else
			{
				iLocal_6 = func_17(hLocal_9, pedLocal_8);
				iLocal_10 = func_18();
			
				if (iLocal_10 == -1)
				{
					iLocal_5 = 6;
					return;
				}
			}
		
			if (func_19(iLocal_6) || func_20(iLocal_7))
			{
				iLocal_5 = 3;
			}
			else
			{
				iLocal_5 = 6;
				return;
			}
			break;
	
		case 3:
			if (func_15())
			{
				iLocal_5 = 6;
				return;
			}
		
			if (bLocal_11)
			{
				func_21(iLocal_7, 1, 1, 0, 0);
				iLocal_5 = 6;
			}
			else if (func_22())
			{
				iLocal_5 = 4;
			}
			break;
	
		case 4:
			if (func_23())
			{
				PLAYER::FORCE_CLEANUP_FOR_THREAD_WITH_THIS_ID(Global_1415419.f_9721[iLocal_10 /*8*/].f_1, 523);
				iLocal_5 = 5;
				return;
			}
		
			if (!SCRIPTS::IS_THREAD_ACTIVE(Global_1425179[iLocal_10 /*8*/].f_1, false))
				iLocal_5 = 5;
			break;
	
		case 5:
			if (!SCRIPTS::IS_THREAD_ACTIVE(Global_1425179[iLocal_10 /*8*/].f_1, false))
			{
				func_24();
				iLocal_5 = 6;
			}
			break;
	
		case 6:
			bLocal_0 = false;
			return;
	}

	return;
}

void func_7() // Position - 0x2BC (700)
{
	return;
}

void func_8() // Position - 0x2C4 (708)
{
	SCRIPTS::TERMINATE_THIS_THREAD();
	return;
}

void func_9(int iParam0) // Position - 0x2D0 (720)
{
	struct<2> eventData;

	SCRIPTS::GET_EVENT_DATA(SCRIPT_EVENT_QUEUE_ERRORS, iParam0, &eventData, 2);

	if (eventData == anLocal_2)
	{
		SCRIPTS::SET_EVENT_FLAG_FOR_DELETION(2, iParam0, true);
		func_25(&eventData);
	}

	return;
}

void func_10(int iParam0) // Position - 0x2F8 (760)
{
	struct<2> eventData;

	SCRIPTS::GET_EVENT_DATA(SCRIPT_EVENT_QUEUE_ERRORS, iParam0, &eventData, 2);

	if (eventData == anLocal_2)
	{
		SCRIPTS::SET_EVENT_FLAG_FOR_DELETION(2, iParam0, true);
		func_26(&eventData);
	}

	return;
}

void func_11(int iParam0) // Position - 0x320 (800)
{
	struct<2> eventData;

	SCRIPTS::GET_EVENT_DATA(SCRIPT_EVENT_QUEUE_ERRORS, iParam0, &eventData, 2);

	if (eventData == anLocal_2)
	{
		SCRIPTS::SET_EVENT_FLAG_FOR_DELETION(2, iParam0, true);
		func_27(&eventData);
	}

	return;
}

eStackSize func_12() // Position - 0x348 (840)
{
	return Global_1894899.f_2;
}

eStackSize func_13() // Position - 0x356 (854)
{
	return Global_40.f_4283.f_1;
}

BOOL func_14(Ped pedParam0, int iParam1) // Position - 0x366 (870)
{
	int num;

	if (pedParam0 == 0)
		return false;

	if (ENTITY::IS_ENTITY_DEAD(pedParam0))
		return false;

	num = iParam1;

	if (num == 0)
		return true;

	if (func_28(num, 1))
		if (PED::IS_PED_FATALLY_INJURED(pedParam0))
			return false;

	if (func_28(num, 2))
		if (PED::IS_PED_HOGTIED(pedParam0))
			return false;

	if (func_28(num, 8))
		if (PED::GET_PED_CONFIG_FLAG(pedParam0, 11, false))
			return false;

	if (func_28(num, 16))
		if (!PED::IS_PED_ON_MOUNT(pedParam0) && !PED::IS_PED_IN_ANY_VEHICLE(pedParam0, false))
			return false;

	if (func_28(num, 32))
		if (ENTITY::IS_ENTITY_IN_WATER(pedParam0))
			return false;

	if (func_28(num, 64))
		if (PED::IS_PED_INCAPACITATED(pedParam0))
			return false;

	if (func_28(num, 128))
		if (PED::IS_PED_RAGDOLL(pedParam0))
			return false;

	if (func_28(num, 256))
		if (!PED::IS_PED_READY_TO_RENDER(pedParam0))
			return false;

	return true;
}

BOOL func_15() // Position - 0x465 (1125)
{
	if (func_29() && !func_30())
		return true;

	if (!func_14(Global_35, 0))
		return true;

	if (!func_14(pedLocal_8, 0))
		return true;

	if (!PED::IS_PED_USING_THIS_SCENARIO(pedLocal_8, iLocal_3))
		return true;

	if (!Global_1415419.f_4 && !bLocal_11)
		return true;

	return false;
}

int func_16(Hash hParam0) // Position - 0x4C8 (1224)
{
	int randomIntInRange;

	switch (hParam0)
	{
		case joaat("SC_CAMP_VIG_SORE_JOINTS_MALE"):
			return 18;
	
		case joaat("SC_CAMP_VIG_DUTCH_START_PHONOGRAPH"):
			return 20;
	
		case joaat("sc_camp_vig_pearson_callover"):
		case joaat("world_human_cauldron"):
			randomIntInRange = MISC::GET_RANDOM_INT_IN_RANGE(260, 265 + 1);
			return randomIntInRange;
	
		case joaat("SC_CAMP_VIG_FIRE_BLOW"):
			return 12;
	
		case joaat("SC_CAMP_VIG_FIRE_POKE"):
			return 13;
	}

	return -1;
}

int func_17(Hash hParam0, Ped pedParam1) // Position - 0x533 (1331)
{
	switch (hParam0)
	{
		case joaat("SC_AMB_VIG_VOMIT_WALL"):
			if (PED::IS_PED_MALE(pedParam1))
				return 26;
			else
				return 25;
			break;
	}

	return -1;
}

int func_18() // Position - 0x563 (1379)
{
	int i;

	for (i = 0; i < 2; i = i + 1)
	{
		if (!Global_1425179[i /*8*/].f_2)
			return i;
	}

	return -1;
}

BOOL func_19(int iParam0) // Position - 0x591 (1425)
{
	if (iParam0 != -1)
		return true;

	return false;
}

BOOL func_20(int iParam0) // Position - 0x5A4 (1444)
{
	return iParam0 > -1 && iParam0 < 673;
}

int func_21(int iParam0, int iParam1, int iParam2, int iParam3, int iParam4) // Position - 0x5BB (1467)
{
	int i;

	if (func_31(iParam0))
		return -1;

	for (i = 0; i < Global_1327590.f_19574; i = i + 1)
	{
		if (func_32(i))
		{
		}
		else
		{
			Global_1327590.f_19574[i /*8*/] = iParam0;
			Global_1327590.f_19574[i /*8*/].f_7 = iParam1;
			Global_1327590.f_19574[i /*8*/].f_3 = iParam2;
			Global_1327590.f_19574[i /*8*/].f_1 = iParam3;
			Global_1327590.f_19574[i /*8*/].f_2 = iParam4;
			return i;
		}
	}

	return -1;
}

BOOL func_22() // Position - 0x643 (1603)
{
	struct<13> args;

	SCRIPTS::REQUEST_SCRIPT_WITH_NAME_HASH(Global_1415419.f_19[iLocal_6 /*12*/]);

	if (SCRIPTS::HAS_SCRIPT_WITH_NAME_HASH_LOADED(Global_1415419.f_19[iLocal_6 /*12*/]))
	{
		func_33(iLocal_6);
		args = -1;
		args.f_11 = -1;
		args = iLocal_6;
		args.f_1 = { TASK::_GET_SCENARIO_POINT_COORDS(iLocal_3, true) };
		args.f_4 = { 0f, 0f, TASK::_GET_SCENARIO_POINT_HEADING(iLocal_3, true) };
		args.f_10 = 1;
		args.f_8 = pedLocal_8;
		Global_1425179[iLocal_10 /*8*/] = iLocal_6;
		Global_1425179[iLocal_10 /*8*/].f_1 = SCRIPTS::START_NEW_SCRIPT_WITH_NAME_HASH_AND_ARGS(Global_1415419.f_19[iLocal_6 /*12*/], &args, 13, 1024);
		Global_1425179[iLocal_10 /*8*/].f_2 = 1;
		SCRIPTS::SET_SCRIPT_WITH_NAME_HASH_AS_NO_LONGER_NEEDED(Global_1415419.f_19[iLocal_6 /*12*/]);
	}
	else
	{
		return false;
	}

	return true;
}

BOOL func_23() // Position - 0x6F2 (1778)
{
	if (func_29() && !func_30())
		return true;

	if (!func_14(Global_35, 0))
		return true;

	return false;
}

void func_24() // Position - 0x720 (1824)
{
	Global_1425179[iLocal_10 /*8*/] = -1;
	Global_1425179[iLocal_10 /*8*/].f_1 = 0;
	Global_1425179[iLocal_10 /*8*/].f_2 = 0;
	return;
}

void func_25(var uParam0) // Position - 0x747 (1863)
{
	return;
}

void func_26(var uParam0) // Position - 0x74F (1871)
{
	return;
}

void func_27(var uParam0) // Position - 0x757 (1879)
{
	return;
}

BOOL func_28(int iParam0, int iParam1) // Position - 0x75F (1887)
{
	return iParam0 && iParam1 != false;
}

BOOL func_29() // Position - 0x76E (1902)
{
	return Global_1898164.f_163;
}

BOOL func_30() // Position - 0x77C (1916)
{
	return func_34(Global_1415419.f_3, 1);
}

BOOL func_31(int iParam0) // Position - 0x78F (1935)
{
	if (func_35(iParam0))
		return true;

	if (func_36() == iParam0)
		return true;

	if (func_37(iParam0))
		return true;

	return false;
}

BOOL func_32(int iParam0) // Position - 0x7BF (1983)
{
	if (!func_38(iParam0))
		return false;

	return Global_1327590.f_19574[iParam0 /*8*/] != -1;
}

void func_33(int iParam0) // Position - 0x7E2 (2018)
{
	Global_32074.f_2697.f_6[iParam0 /*6*/].f_5 = func_39();

	if (iParam0 <= 74)
		Global_1415419.f_7 = MISC::GET_GAME_TIMER();
	else
		Global_1415419.f_8 = MISC::GET_GAME_TIMER();

	func_40(&(Global_32074.f_2697.f_6[iParam0 /*6*/].f_5), 0, 12, 0, 0, 0, 0, false);
	Global_32074.f_2697.f_6[iParam0 /*6*/].f_1 = Global_32074.f_2697.f_6[iParam0 /*6*/].f_1 + 1;
	Global_32074.f_2697 = Global_32074.f_2697 + 1;
	return;
}

BOOL func_34(BOOL bParam0, BOOL bParam1) // Position - 0x860 (2144)
{
	return bParam0 && bParam1 != false;
}

BOOL func_35(int iParam0) // Position - 0x86F (2159)
{
	int i;

	for (i = 0; i < Global_1327590.f_19574; i = i + 1)
	{
		if (func_41(i) == iParam0)
			return true;
	}

	return false;
}

int func_36() // Position - 0x89F (2207)
{
	return Global_1327590.f_19615;
}

BOOL func_37(int iParam0) // Position - 0x8AE (2222)
{
	int i;

	for (i = 0; i < Global_1327590.f_19547; i = i + 1)
	{
		if (Global_1327590.f_19547[i /*5*/] == iParam0)
			return true;
	}

	return false;
}

BOOL func_38(int iParam0) // Position - 0x8E3 (2275)
{
	return iParam0 >= 0 && iParam0 < Global_1327590.f_19574;
}

eStackSize func_39() // Position - 0x8FE (2302)
{
	return Global_1899515;
}

void func_40(Hash hParam0, int iParam1, int iParam2, int iParam3, int iParam4, int iParam5, int iParam6, BOOL bParam7) // Position - 0x90A (2314)
{
	int num;
	int i;
	int num2;
	int j;
	int k;
	int l;
	int m;

	num = func_42(*hParam0);
	i = func_43(*hParam0);
	num2 = func_44(*hParam0);
	j = func_45(*hParam0);
	k = func_46(*hParam0);
	l = func_47(*hParam0);

	if (iParam6 == 0 && iParam5 == 0 && iParam4 == 0 && iParam3 == 0 && iParam2 == 0 && iParam1 == 0)
		return;

	if (iParam1 < 0)
		return;

	if (iParam2 < 0)
		return;

	if (iParam3 < 0)
		return;

	if (iParam4 < 0)
		return;

	if (iParam5 < 0)
		return;

	if (iParam6 < 0)
		return;

	for (l = l + iParam1; l >= 60; l = l - 60)
	{
		iParam2 = iParam2 + 1;
	}

	for (k = k + iParam2; k >= 60; k = k - 60)
	{
		iParam3 = iParam3 + 1;
	}

	for (j = j + iParam3; j >= 24; j = j - 24)
	{
		iParam4 = iParam4 + 1;
	}

	num2 = num2 + iParam4;

	for (m = func_48(i, num); num2 > m; m = func_48(i, num))
	{
		iParam5 = iParam5 + 1;
		num2 = num2 - m;
	
		if (i > 11)
		{
			iParam6 = iParam6 + 1;
			i = i - 12;
		}
	}

	for (i = i + iParam5; i > 11; i = i - 12)
	{
		iParam6 = iParam6 + 1;
	}

	if (!bParam7)
		num = num + iParam6;

	func_49(hParam0, l, k, j, num2, i, num);
	return;
}

int func_41(int iParam0) // Position - 0xA92 (2706)
{
	if (!func_38(iParam0))
		return -1;

	return Global_1327590.f_19574[iParam0 /*8*/];
}

int func_42(int iParam0) // Position - 0xAB3 (2739)
{
	return (BUILTIN::SHIFT_RIGHT(iParam0, 26) & 31 * MISC::IS_BIT_SET(iParam0, 31) ? -1 : 1) + 1898;
}

int func_43(int iParam0) // Position - 0xAD8 (2776)
{
	return BUILTIN::SHIFT_RIGHT(iParam0, 22) & 15;
}

int func_44(int iParam0) // Position - 0xAEB (2795)
{
	return BUILTIN::SHIFT_RIGHT(iParam0, 17) & 31;
}

int func_45(int iParam0) // Position - 0xAFE (2814)
{
	return BUILTIN::SHIFT_RIGHT(iParam0, 12) & 31;
}

int func_46(int iParam0) // Position - 0xB11 (2833)
{
	return BUILTIN::SHIFT_RIGHT(iParam0, 6) & 63;
}

int func_47(int iParam0) // Position - 0xB23 (2851)
{
	return BUILTIN::SHIFT_RIGHT(iParam0, 0) & 63;
}

int func_48(int iParam0, int iParam1) // Position - 0xB35 (2869)
{
	if (iParam1 < 0)
		iParam1 = 0;

	switch (iParam0)
	{
		case 0:
		case 2:
		case 4:
		case 6:
		case 7:
		case 9:
		case 11:
			return 31;
	
		case 1:
			if (iParam1 % 4 == 0)
				if (iParam1 % 100 != 0)
					return 29;
				else if (iParam1 % 400 == 0)
					return 29;
		
			return 28;
	
		case 3:
		case 5:
		case 8:
		case 10:
			return 30;
	
		default:
		
	}

	return 30;
}

void func_49(Hash hParam0, int iParam1, int iParam2, int iParam3, int iParam4, int iParam5, int iParam6) // Position - 0xBCF (3023)
{
	func_51(hParam0, iParam6);
	func_52(hParam0, iParam5);
	func_53(hParam0, iParam4);
	func_54(hParam0, iParam3);
	func_55(hParam0, iParam2);
	func_56(hParam0, iParam1);
	return;
}

var func_50(BOOL bParam0, var uParam1, var uParam2) // Position - 0xC07 (3079)
{
	if (bParam0)
		return uParam1;

	return uParam2;
}

void func_51(Hash hParam0, int iParam1) // Position - 0xC1E (3102)
{
	if (iParam1 < 0)
		return;

	if (iParam1 > 1930 || iParam1 < 1866)
		return;

	*hParam0 = *hParam0 - *hParam0 & 2080374784;

	if (iParam1 < 1898)
	{
		*hParam0 = *hParam0 || BUILTIN::SHIFT_LEFT(1898 - iParam1, 26);
		*hParam0 = *hParam0 | -2147483648;
	}
	else
	{
		*hParam0 = *hParam0 || BUILTIN::SHIFT_LEFT(iParam1 - 1898, 26);
		*hParam0 = *hParam0 - *hParam0 & -2147483648;
	}

	return;
}

void func_52(Hash hParam0, int iParam1) // Position - 0xCA4 (3236)
{
	if (iParam1 < 0 || iParam1 > 11)
		return;

	*hParam0 = *hParam0 - *hParam0 & 62914560;
	*hParam0 = *hParam0 || BUILTIN::SHIFT_LEFT(iParam1, 22);
	return;
}

void func_53(Hash hParam0, int iParam1) // Position - 0xCE0 (3296)
{
	int num;
	int num2;

	num = func_43(*hParam0);
	num2 = func_42(*hParam0);

	if (iParam1 < 1 || iParam1 > func_48(num, num2))
		return;

	*hParam0 = *hParam0 - *hParam0 & 4063232;
	*hParam0 = *hParam0 || BUILTIN::SHIFT_LEFT(iParam1, 17);
	return;
}

void func_54(Hash hParam0, int iParam1) // Position - 0xD33 (3379)
{
	if (iParam1 < 0 || iParam1 > 23)
		return;

	*hParam0 = *hParam0 - *hParam0 & 126976;
	*hParam0 = *hParam0 || BUILTIN::SHIFT_LEFT(iParam1, 12);
	return;
}

void func_55(Hash hParam0, int iParam1) // Position - 0xD6E (3438)
{
	if (iParam1 < 0 || iParam1 >= 60)
		return;

	*hParam0 = *hParam0 - *hParam0 & 4032;
	*hParam0 = *hParam0 || BUILTIN::SHIFT_LEFT(iParam1, 6);
	return;
}

void func_56(Hash hParam0, int iParam1) // Position - 0xDA7 (3495)
{
	if (iParam1 < 0 || iParam1 >= 60)
		return;

	*hParam0 = *hParam0 - *hParam0 & 63;
	*hParam0 = *hParam0 || BUILTIN::SHIFT_LEFT(iParam1, 0);
	return;
}

