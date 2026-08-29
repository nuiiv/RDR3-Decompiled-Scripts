#region Local Var
	BOOL bLocal_0 = 0;
	Hash hLocal_1 = 0;
	Any anLocal_2 = 0;
	var uLocal_3 = 0;
	int iLocal_4 = 0;
	Any anScriptParam_0 = 0;
	var uScriptParam_1 = 0;
	var uScriptParam_2 = 0;
#endregion

void main() // Position - 0x0 (0)
{
	bLocal_0 = 1;
	anLocal_2 = anScriptParam_0;
	uLocal_3 = anScriptParam_0.f_1;
	iLocal_4 = anScriptParam_0.f_2;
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

void func_1() // Position - 0x56 (86)
{
	return;
}

void func_2() // Position - 0x5E (94)
{
	func_7();
	SCRIPTS::_0xE7282390542F570D(anLocal_2);

	if (NETWORK::NETWORK_IS_GAME_IN_PROGRESS())
		func_8();
	else
		SCRIPTS::TERMINATE_THIS_THREAD();

	return;
}

BOOL func_3() // Position - 0x83 (131)
{
	if (hLocal_1 != 0)
		if (SCRIPTS::GET_NUMBER_OF_THREADS_RUNNING_THE_SCRIPT_WITH_THIS_HASH(hLocal_1) == 0)
			return bLocal_0;
		else
			return true;

	return bLocal_0;
}

void func_4() // Position - 0xAC (172)
{
	return;
}

void func_5() // Position - 0xB4 (180)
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

void func_6() // Position - 0x10C (268)
{
	if (PED::IS_PED_INJURED(Global_35) || !PED::IS_PED_USING_ANY_SCENARIO(Global_35))
	{
		bLocal_0 = false;
		return;
	}

	if (ENTITY::HAS_ANIM_EVENT_FIRED(Global_35, joaat("objectexchange")))
	{
		func_12(12.5f, true, false, true);
		func_13(10f, true);
	
		switch (iLocal_4)
		{
			case joaat("prop_player_eat_almonds_counter"):
				func_14(-241345764, true);
				break;
		
			case joaat("PROP_PLAYER_EAT_PICKLED_EGG"):
				func_14(-1735850413, true);
				break;
		}
	}

	return;
}

void func_7() // Position - 0x185 (389)
{
	return;
}

void func_8() // Position - 0x18D (397)
{
	SCRIPTS::TERMINATE_THIS_THREAD();
	return;
}

void func_9(int iParam0) // Position - 0x199 (409)
{
	struct<2> eventData;

	SCRIPTS::GET_EVENT_DATA(SCRIPT_EVENT_QUEUE_ERRORS, iParam0, &eventData, 2);

	if (eventData == anLocal_2)
	{
		SCRIPTS::SET_EVENT_FLAG_FOR_DELETION(2, iParam0, true);
		func_15(&eventData);
	}

	return;
}

void func_10(int iParam0) // Position - 0x1C1 (449)
{
	struct<2> eventData;

	SCRIPTS::GET_EVENT_DATA(SCRIPT_EVENT_QUEUE_ERRORS, iParam0, &eventData, 2);

	if (eventData == anLocal_2)
	{
		SCRIPTS::SET_EVENT_FLAG_FOR_DELETION(2, iParam0, true);
		func_16(&eventData);
	}

	return;
}

void func_11(int iParam0) // Position - 0x1E9 (489)
{
	struct<2> eventData;

	SCRIPTS::GET_EVENT_DATA(SCRIPT_EVENT_QUEUE_ERRORS, iParam0, &eventData, 2);

	if (eventData == anLocal_2)
	{
		SCRIPTS::SET_EVENT_FLAG_FOR_DELETION(2, iParam0, true);
		func_17(&eventData);
	}

	return;
}

void func_12(float fParam0, BOOL bParam1, BOOL bParam2, BOOL bParam3) // Position - 0x211 (529)
{
	float num;

	if (func_18() == false)
	{
		func_19(0, fParam0 / 2f, bParam1, true, bParam2);
		return;
	}

	num = func_20(0);

	if (bParam1)
		func_21(num);

	if (num >= 100f - 1f)
		func_22();

	if (bParam2)
		fParam0 = func_23(0, fParam0, bParam3);

	fParam0 = fParam0 + num;
	func_25(0, func_24(fParam0, -100f, 100f), bParam1);
	return;
}

void func_13(float fParam0, BOOL bParam1) // Position - 0x283 (643)
{
	float num;
	int num2;
	int num3;
	float num4;
	float num5;

	num = func_26(13);

	if (fParam0 > 10f)
		fParam0 = 10f;

	if (!func_27(17))
		return;

	if (func_28())
	{
		num2 = func_29(num);
		num = num + fParam0;
		num3 = func_29(num);
	
		if (num2 != num3)
		{
			Global_1347477.f_195 = func_30();
			func_31(&(Global_1347477.f_195), 0, 0, 1, 0, 0, 0, false);
		}
	
		func_32(&num4, &num5);
		func_33(13, func_24(num, num4, num5));
	}

	if (bParam1)
	{
		Global_40.f_11095.f_66 = Global_40.f_11095.f_66 + 1;
	
		if (5 == Global_40.f_11095.f_66)
			func_34(94, false);
	}

	return;
}

void func_14(Hash hParam0, BOOL bParam1) // Position - 0x334 (820)
{
	int outData;
	var outData2;
	int i;
	float health;
	float deadeye;
	float stamina;
	float num;
	float num2;
	float num3;
	float num4;
	BOOL flag;
	var unk28;
	var unk29;
	BOOL flag2;
	BOOL flag3;
	BOOL flag4;

	outData.f_1 = 20;

	if (func_35(hParam0, 1573112293) || func_35(hParam0, 672467738) || func_35(hParam0, -550842268))
		flag = true;

	if (func_36(hParam0) == joaat("consumable"))
	{
		ITEMDATABASE::_ITEMDATABASE_FILLOUT_ITEM_EFFECT_IDS(hParam0, &outData);
		ATTRIBUTE::STOP_ITEM_PREVIEW();
	
		for (i = 0; i < outData; i = i + 1)
		{
			if (!ITEMDATABASE::ITEMDATABASE_FILLOUT_ITEM_EFFECT_ID_INFO(outData.f_1[i], &outData2))
			{
			}
			else if (-943921969 == outData2.f_1)
			{
				health = func_37(0, outData2.f_2);
				func_38(outData2.f_2, true);
				func_39(0, 7000);
				flag3 = true;
			}
			else if (-1104847406 == outData2.f_1)
			{
				deadeye = func_37(2, outData2.f_2);
				func_40(outData2.f_2);
				func_39(2, 7000);
				flag2 = true;
			}
			else if (381158954 == outData2.f_1)
			{
				stamina = func_37(1, outData2.f_2);
				func_41(outData2.f_2);
				func_39(1, 7000);
			}
			else if (joaat("EFFECT_HEALTH_CORE") == outData2.f_1)
			{
				num = func_42(outData2.f_2, outData2.f_5);
			
				if (func_43(&unk28, &unk29, num))
				{
					func_12(num, true, flag, bParam1);
					func_39(0, 7000);
				}
			
				flag3 = true;
			}
			else if (joaat("EFFECT_DEADEYE_CORE") == outData2.f_1)
			{
				num2 = func_42(outData2.f_2, outData2.f_5);
			
				if (func_43(&unk28, &unk29, num2))
				{
					func_44(num2, true, flag, bParam1);
					func_39(2, 7000);
				}
			
				flag2 = true;
			}
			else if (joaat("EFFECT_STAMINA_CORE") == outData2.f_1)
			{
				num3 = func_42(outData2.f_2, outData2.f_5);
			
				if (func_43(&unk28, &unk29, num3))
				{
					func_45(num3, true, flag, bParam1);
					func_39(1, 7000);
				}
			}
			else if (joaat("Effect_Health_Core_Gold") == outData2.f_1)
			{
				num4 = func_46(BUILTIN::TO_FLOAT(outData2.f_3), outData2.f_4);
				func_47(19, num4);
				flag3 = true;
			}
			else if (joaat("Effect_Deadeye_Core_Gold") == outData2.f_1)
			{
				num4 = func_46(BUILTIN::TO_FLOAT(outData2.f_3), outData2.f_4);
				func_47(20, num4);
				flag2 = true;
			}
			else if (joaat("Effect_Stamina_Core_Gold") == outData2.f_1)
			{
				num4 = func_46(BUILTIN::TO_FLOAT(outData2.f_3), outData2.f_4);
				func_47(18, num4);
			}
			else if (1869697234 == outData2.f_1)
			{
				num4 = func_46(BUILTIN::TO_FLOAT(outData2.f_3), outData2.f_4);
				func_47(0, num4);
				flag3 = true;
			}
			else if (1342237631 == outData2.f_1)
			{
				num4 = func_46(BUILTIN::TO_FLOAT(outData2.f_3), outData2.f_4);
				func_47(2, num4);
				flag2 = true;
			}
			else if (-1240225157 == outData2.f_1)
			{
				num4 = func_46(BUILTIN::TO_FLOAT(outData2.f_3), outData2.f_4);
				func_47(1, num4);
			}
			else if (-816334026 == outData2.f_1)
			{
				func_13(BUILTIN::TO_FLOAT(outData2.f_2), true);
			}
		}
	
		if (flag3)
			if (num > 0f || health > 0f)
				flag4 = true;
	
		if (flag4 || func_35(hParam0, -537818634))
			func_49(func_48(joaat("medicine_items_used")), 1);
	
		if (func_35(hParam0, -1457797660))
			func_49(func_48(joaat("provision_items_used")), 1);
	
		if (flag2)
			func_49(func_48(joaat("DEADEYE_ITEMS_USED")), 1);
	
		PLAYER::_SET_USED_ITEM_EFFECT(health, stamina, deadeye, BUILTIN::ROUND(num / 2f), BUILTIN::ROUND(num3 / 2f), BUILTIN::ROUND(num2 / 2f));
	}

	return;
}

void func_15(var uParam0) // Position - 0x6A4 (1700)
{
	return;
}

void func_16(var uParam0) // Position - 0x6AC (1708)
{
	return;
}

void func_17(var uParam0) // Position - 0x6B4 (1716)
{
	return;
}

BOOL func_18() // Position - 0x6BC (1724)
{
	return Global_1572887.f_12;
}

void func_19(int iParam0, float fParam1, BOOL bParam2, BOOL bParam3, BOOL bParam4) // Position - 0x6CA (1738)
{
	if (bParam4)
		fParam1 = func_23(iParam0, fParam1, true);

	func_51(iParam0, func_50(iParam0, 2) + fParam1, bParam2, bParam3, true, 2);
	return;
}

float func_20(int iParam0) // Position - 0x6F9 (1785)
{
	return Global_40.f_11095[iParam0];
}

void func_21(float fParam0) // Position - 0x70B (1803)
{
	if (fParam0 >= 100f - 1f)
		AUDIO::PLAY_SOUND_FRONTEND("Core_Full", "Consumption_Sounds", true, 0);
	else
		AUDIO::PLAY_SOUND_FRONTEND("Core_Fill_Up", "Consumption_Sounds", true, 0);

	return;
}

void func_22() // Position - 0x73A (1850)
{
	Global_40.f_11095.f_11[14] = 100f;
	ATTRIBUTE::SET_ATTRIBUTE_POINTS(Global_35, 14, 100);
	Global_40.f_11095.f_42 = 60;
	return;
}

float func_23(int iParam0, float fParam1, BOOL bParam2) // Position - 0x767 (1895)
{
	int num;
	int num2;

	num = func_30();
	func_52(&num, 0, 0, 0, 1, 0, 0);
	num2 = func_53(iParam0, 2);

	if (func_55(num, func_54(iParam0, 2), true))
	{
		func_56(iParam0, 0, 2);
		num2 = 0;
	}

	if (num2 >= 2)
	{
		func_34(88, bParam2);
		return 0f;
	}

	func_57(iParam0, func_30(), 2);
	func_56(iParam0, num2 + 1, 2);
	return fParam1;
}

float func_24(float fParam0, float fParam1, float fParam2) // Position - 0x7D0 (2000)
{
	if (fParam0 > fParam2)
		return fParam2;
	else if (fParam0 < fParam1)
		return fParam1;

	return fParam0;
}

void func_25(int iParam0, float fParam1, BOOL bParam2) // Position - 0x7F7 (2039)
{
	int value;
	char* variableName;

	if (func_18() != -1)
		return;

	if (!func_27(15))
		return;

	Global_40.f_11095[iParam0] = fParam1;
	value = func_58(BUILTIN::CEIL(Global_40.f_11095[iParam0]));
	ATTRIBUTE::_SET_ATTRIBUTE_CORE_VALUE(Global_35, func_59(iParam0), value);
	func_61(func_60(iParam0), 100f * (BUILTIN::TO_FLOAT(value) / 100f), false);

	if (fParam1 <= func_62(15) && iParam0 == 1 && PED::IS_PED_ON_FOOT(Global_35) && !PED::IS_PED_SWIMMING(Global_35))
		func_34(84, true);

	if (fParam1 <= -99.999f)
		func_34(func_63(iParam0), true);

	variableName = func_64(iParam0);

	if (!MISC::IS_STRING_NULL_OR_EMPTY(variableName))
		PED::_SET_PED_BLACKBOARD_FLOAT(Global_35, variableName, BUILTIN::TO_FLOAT(value), -1);

	return;
}

float func_26(int iParam0) // Position - 0x8D0 (2256)
{
	return Global_40.f_11095.f_11[iParam0];
}

BOOL func_27(int iParam0) // Position - 0x8E4 (2276)
{
	if (!func_65(iParam0))
		return false;

	return func_66(iParam0);
}

BOOL func_28() // Position - 0x900 (2304)
{
	if (func_18() != -1)
		return false;

	if (Global_1347477.f_200)
		return false;

	if (Global_1347477.f_195 == -15)
		return true;

	return func_67(Global_1347477.f_195, false);
}

int func_29(float fParam0) // Position - 0x93C (2364)
{
	return BUILTIN::ROUND((fParam0 / 100f) * BUILTIN::TO_FLOAT(10));
}

int func_30() // Position - 0x957 (2391)
{
	return Global_1899515;
}

void func_31(int iParam0, int iParam1, int iParam2, int iParam3, int iParam4, int iParam5, int iParam6, BOOL bParam7) // Position - 0x963 (2403)
{
	int num;
	int i;
	int num2;
	int j;
	int k;
	int l;
	int m;

	num = func_68(*iParam0);
	i = func_69(*iParam0);
	num2 = func_70(*iParam0);
	j = func_71(*iParam0);
	k = func_72(*iParam0);
	l = func_73(*iParam0);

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

	for (m = func_74(i, num); num2 > m; m = func_74(i, num))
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

	func_75(iParam0, l, k, j, num2, i, num);
	return;
}

void func_32(var uParam0, var uParam1) // Position - 0xAEB (2795)
{
	if (!func_76())
	{
		*uParam0 = -100f;
		*uParam1 = 100f;
		return;
	}

	*uParam0 = Global_40.f_11095.f_40;
	*uParam1 = Global_40.f_11095.f_41;
	return;
}

void func_33(int iParam0, float fParam1) // Position - 0xB24 (2852)
{
	int num;
	BOOL flag;
	char* str;

	Global_40.f_11095.f_11[iParam0] = fParam1;

	if (iParam0 == 12)
	{
		flag = fParam1 != 0f;
		str = fParam1 < 0f ? "rpg_cold" : "rpg_hot";
		func_78(1, flag, true, str);
		func_79(!flag, fParam1 < 0f, flag);
		num = func_58(BUILTIN::CEIL(Global_40.f_11095.f_11[iParam0]));
		ATTRIBUTE::SET_ATTRIBUTE_POINTS(Global_35, iParam0, num);
		func_80();
	}
	else if (iParam0 == 10)
	{
		num = func_58(BUILTIN::CEIL(Global_40.f_11095.f_11[iParam0]));
		ATTRIBUTE::SET_ATTRIBUTE_POINTS(Global_35, iParam0, num);
	}
	else if (iParam0 == 16)
	{
		num = func_58(BUILTIN::CEIL(Global_40.f_11095.f_11[iParam0]));
		ATTRIBUTE::SET_ATTRIBUTE_POINTS(Global_35, iParam0, num * 100);
	}
	else if (iParam0 == 13)
	{
	}

	return;
}

void func_34(int iParam0, BOOL bParam1) // Position - 0xBF8 (3064)
{
	int num;
	int num2;

	func_81(iParam0, &num, &num2);

	if (!func_82(iParam0, num, num2, bParam1))
		return;

	func_83(num, num2);
	return;
}

BOOL func_35(Hash hParam0, Hash hParam1) // Position - 0xC25 (3109)
{
	if (hParam0 == 0)
		return false;

	if (hParam1 == 0)
		return false;

	if (ITEMDATABASE::_ITEMDATABASE_DOES_ITEM_HAVE_TAG(hParam0, hParam1, joaat("TAG_ITEM_PROPERTY")))
		return true;

	return false;
}

int func_36(Hash hParam0) // Position - 0xC56 (3158)
{
	var outData;

	if (!func_84(hParam0, 0))
		return 0;

	if (!ITEMDATABASE::ITEMDATABASE_FILLOUT_ITEM_INFO(hParam0, &outData))
		return 0;

	return outData.f_2;
}

float func_37(int iParam0, int iParam1) // Position - 0xC81 (3201)
{
	int num;
	float pedStamina;
	float pedMaxStamina;
	float num2;
	float num3;

	if (iParam1 == -1)
	{
		num2 = pedMaxStamina - pedStamina;
		return num2 / 2f;
	}

	switch (iParam0)
	{
		case 0:
			pedStamina = BUILTIN::TO_FLOAT(ENTITY::GET_ENTITY_HEALTH(Global_35));
			pedMaxStamina = BUILTIN::TO_FLOAT(ENTITY::GET_ENTITY_MAX_HEALTH(Global_35, false));
			num = 50;
			break;
	
		case 1:
			pedStamina = PED::_GET_PED_STAMINA(Global_35);
			pedMaxStamina = PED::_GET_PED_MAX_STAMINA(Global_35);
			num = 8;
			break;
	
		case 2:
			pedStamina = PLAYER::_GET_PLAYER_DEAD_EYE(PLAYER::GET_PLAYER_INDEX());
			pedMaxStamina = PLAYER::_GET_PLAYER_MAX_DEAD_EYE(PLAYER::GET_PLAYER_INDEX(), 0);
			num = 14;
			break;
	}

	num3 = (float)num * iParam1 + pedStamina;

	if (num3 > pedMaxStamina)
		num2 = pedMaxStamina - pedStamina;
	else
		num2 = num3 - pedStamina;

	return num2 / 2f;
}

void func_38(int iParam0, BOOL bParam1) // Position - 0xD36 (3382)
{
	int value;
	int healthAmount;

	value = 50 * iParam0;
	healthAmount = value + ENTITY::GET_ENTITY_HEALTH(Global_35);

	if (bParam1 && value < 0)
		ENTITY::_CHANGE_ENTITY_HEALTH(Global_35, BUILTIN::TO_FLOAT(value), 0, 0);
	else if (iParam0 <= 0 || healthAmount > ENTITY::GET_ENTITY_MAX_HEALTH(Global_35, false))
		ENTITY::SET_ENTITY_HEALTH(Global_35, ENTITY::GET_ENTITY_MAX_HEALTH(Global_35, false), 0);
	else
		ENTITY::SET_ENTITY_HEALTH(Global_35, healthAmount, 0);

	return;
}

void func_39(int iParam0, int iParam1) // Position - 0xDA7 (3495)
{
	Global_1347477.f_9[iParam0 /*2*/] = MISC::GET_GAME_TIMER() + iParam1;
	return;
}

void func_40(int iParam0) // Position - 0xDC0 (3520)
{
	PLAYER::_SPECIAL_ABILITY_RESTORE_BY_AMOUNT(PLAYER::PLAYER_ID(), BUILTIN::TO_FLOAT(iParam0 * 14), 0, 0, 0);
	return;
}

void func_41(int iParam0) // Position - 0xDDB (3547)
{
	int num;

	if (func_18() != -1)
		return;

	if (iParam0 == -1)
	{
		PED::_RESTORE_PED_STAMINA(Global_35, 100f);
	}
	else
	{
		num = 8;
		PED::_CHANGE_PED_STAMINA(Global_35, BUILTIN::TO_FLOAT(iParam0 * num));
	}

	return;
}

float func_42(int iParam0, float fParam1) // Position - 0xE18 (3608)
{
	return func_85(BUILTIN::TO_FLOAT(iParam0), fParam1);
}

BOOL func_43(var uParam0, var uParam1, float fParam2) // Position - 0xE2C (3628)
{
	if (func_18() != -1)
		return true;

	if (!func_86(0))
		return true;

	if (fParam2 <= 0f)
		return true;

	if (*uParam0)
		return !*uParam1;

	*uParam0 = 1;

	if (!Global_1347477.f_191.f_3)
	{
		func_87(Global_35, "Player_Sick_Over_Eating_Cough", 0, 0, 1, 0, 0, 1);
		Global_1347477.f_191.f_3 = 1;
	}

	if (Global_1347477.f_191 < MISC::GET_GAME_TIMER())
		Global_1347477.f_191.f_1 = 0;

	Global_1347477.f_191.f_1 = Global_1347477.f_191.f_1 + 1;

	if (Global_1347477.f_191.f_1 > 3)
	{
		if (Global_1347477.f_191.f_2 < MISC::GET_GAME_TIMER())
		{
			func_34(0, true);
			Global_1347477.f_191.f_2 = MISC::GET_GAME_TIMER() + 480000;
		}
	
		func_87(Global_35, "Player_Sick_Over_Eating_Cough", 0, 0, 1, 0, 0, 1);
		*uParam1 = 1;
		return false;
	}

	Global_1347477.f_191 = MISC::GET_GAME_TIMER() + 480000;
	*uParam1 = 0;
	return true;
}

void func_44(float fParam0, BOOL bParam1, BOOL bParam2, BOOL bParam3) // Position - 0xF16 (3862)
{
	float num;

	if (func_18() == false)
	{
		func_19(2, fParam0 / 2f, bParam1, true, bParam2);
		return;
	}

	num = func_20(2);

	if (bParam1)
		func_21(num);

	if (bParam2)
		fParam0 = func_23(2, fParam0, bParam3);

	fParam0 = fParam0 + num;
	func_25(2, func_24(fParam0, -100f, 100f), bParam1);
	return;
}

void func_45(float fParam0, BOOL bParam1, BOOL bParam2, BOOL bParam3) // Position - 0xF77 (3959)
{
	float num;

	if (func_18() == false)
	{
		func_19(1, fParam0 / 2f, bParam1, true, bParam2);
		return;
	}

	num = func_20(1);

	if (bParam1)
		func_21(num);

	if (bParam2)
		fParam0 = func_23(1, fParam0, bParam3);

	fParam0 = fParam0 + num;
	func_25(1, func_24(fParam0, -100f, 100f), bParam1);
	return;
}

float func_46(float fParam0, int iParam1) // Position - 0xFD8 (4056)
{
	switch (iParam1)
	{
		case 0:
			return fParam0 * 0.033f;
	
		case 1:
			return fParam0 * 2f;
	
		case 2:
			return fParam0 * 120f;
	
		case 3:
			return fParam0 * 2880f;
	
		default:
		
	}

	return fParam0;
}

void func_47(int iParam0, float fParam1) // Position - 0x102A (4138)
{
	Ped ped;
	char* effectName;

	ped = PLAYER::PLAYER_PED_ID();

	if (fParam1 == -1f)
		if (func_88(iParam0))
			fParam1 = 30f;
		else
			fParam1 = 30f;
	else if (fParam1 <= 0f)
		return;

	fParam1 = fParam1 * (1f + Global_40.f_11095.f_70);

	switch (iParam0)
	{
		case 0:
			effectName = func_89(iParam0);
		
			if (!GRAPHICS::ANIMPOSTFX_IS_RUNNING(effectName))
				GRAPHICS::ANIMPOSTFX_PLAY(effectName);
		
			func_90(-1);
			func_91(false);
			ATTRIBUTE::ENABLE_ATTRIBUTE_OVERPOWER(ped, iParam0, fParam1, true);
			Global_40.f_11095.f_4[0 /*2*/] = fParam1;
			break;
	
		case 1:
			effectName = func_89(iParam0);
		
			if (!GRAPHICS::ANIMPOSTFX_IS_RUNNING(effectName))
				GRAPHICS::ANIMPOSTFX_PLAY(effectName);
		
			func_92(-1);
			ATTRIBUTE::ENABLE_ATTRIBUTE_OVERPOWER(ped, iParam0, fParam1, true);
			Global_40.f_11095.f_4[1 /*2*/] = fParam1;
			break;
	
		case 2:
			effectName = func_89(iParam0);
		
			if (!GRAPHICS::ANIMPOSTFX_IS_RUNNING(effectName))
				GRAPHICS::ANIMPOSTFX_PLAY(effectName);
		
			func_93(-1);
			ATTRIBUTE::ENABLE_ATTRIBUTE_OVERPOWER(ped, iParam0, fParam1, true);
			Global_40.f_11095.f_4[2 /*2*/] = fParam1;
			break;
	
		case 18:
			func_94(1, true, true);
			ATTRIBUTE::ENABLE_ATTRIBUTE_OVERPOWER(ped, iParam0, fParam1, true);
			Global_40.f_11095.f_4[1 /*2*/].f_1 = fParam1;
			break;
	
		case 19:
			func_94(0, true, true);
			ATTRIBUTE::ENABLE_ATTRIBUTE_OVERPOWER(ped, iParam0, fParam1, true);
			Global_40.f_11095.f_4[0 /*2*/].f_1 = fParam1;
			break;
	
		case 20:
			func_94(2, true, true);
			ATTRIBUTE::ENABLE_ATTRIBUTE_OVERPOWER(ped, iParam0, fParam1, true);
			Global_40.f_11095.f_4[2 /*2*/].f_1 = fParam1;
			break;
	
		default:
			break;
	}

	return;
}

struct<2> func_48(int iParam0) // Position - 0x11BD (4541)
{
	int num;

	num = iParam0;
	return num;
}

void func_49(var uParam0, var uParam1, int iParam2) // Position - 0x11CD (4557)
{
	STATS::_STAT_ID_INCREMENT_INT(&uParam0, iParam2);
	return;
}

float func_50(int iParam0, int iParam1) // Position - 0x11DD (4573)
{
	if (iParam1 == 2)
		iParam1 = func_95();

	switch (iParam1)
	{
		case 0:
			return Global_1954819.f_753.f_5[iParam0 /*3*/];
	
		case 1:
			return Global_1954819.f_866.f_2.f_5[iParam0 /*3*/];
	
		default:
		
	}

	return -1f;
}

int func_51(int iParam0, float fParam1, BOOL bParam2, BOOL bParam3, BOOL bParam4, int iParam5) // Position - 0x1228 (4648)
{
	Ped ped;

	if (iParam5 == 2)
		iParam5 = func_95();

	ped = PLAYER::PLAYER_PED_ID();

	if (bParam2)
		if (fParam1 >= 100f)
			AUDIO::PLAY_SOUND_FRONTEND("Core_Full", "Consumption_Sounds", true, 0);
		else
			AUDIO::PLAY_SOUND_FRONTEND("Core_Fill_Up", "Consumption_Sounds", true, 0);

	if (bParam3)
		func_96(iParam0, 7000, iParam5);

	if (fParam1 > 100f)
		fParam1 = 100f;
	else if (fParam1 < 0f)
		fParam1 = 0f;

	func_97(ped, iParam0, fParam1);
	func_98(iParam0, fParam1, bParam4, iParam5);

	if (!ENTITY::IS_ENTITY_DEAD(ped))
	{
		ATTRIBUTE::_SET_ATTRIBUTE_CORE_VALUE(ped, func_59(iParam0), BUILTIN::CEIL(fParam1));
		return 1;
	}
	else
	{
		return 0;
	}

	return 1;
}

void func_52(var uParam0, int iParam1, int iParam2, int iParam3, int iParam4, int iParam5, int iParam6) // Position - 0x12D9 (4825)
{
	int num;
	int i;
	int j;
	int k;
	int l;
	int m;
	int num2;
	int num3;

	num = func_68(*uParam0);
	i = func_69(*uParam0);
	j = func_70(*uParam0);
	k = func_71(*uParam0);
	l = func_72(*uParam0);
	m = func_73(*uParam0);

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

	for (m = m - iParam1; m < 0; m = m + 60)
	{
		iParam2 = iParam2 + 1;
	}

	for (l = l - iParam2; l < 0; l = l + 60)
	{
		iParam3 = iParam3 + 1;
	}

	for (k = k - iParam3; k < 0; k = k + 24)
	{
		iParam4 = iParam4 + 1;
	}

	for (j = j - iParam4; j <= 0; j = j + num3)
	{
		iParam5 = iParam5 + 1;
		num2 = i - 1;
	
		if (num2 < 0)
		{
			iParam6 = iParam6 + 1;
			i = i + 12;
		}
	
		num3 = func_74(num2, num);
	}

	for (i = i - iParam5; i < 0; i = i + 12)
	{
		iParam6 = iParam6 + 1;
	}

	num = num - iParam6;
	func_75(uParam0, m, l, k, j, i, num);
	return;
}

int func_53(int iParam0, int iParam1) // Position - 0x144C (5196)
{
	if (iParam1 == 2)
		iParam1 = func_95();

	switch (iParam1)
	{
		case 0:
			return Global_1954819.f_753.f_5[iParam0 /*3*/].f_2;
	
		case 1:
			return Global_1954819.f_866.f_2.f_5[iParam0 /*3*/].f_2;
	
		default:
		
	}

	return -1;
}

int func_54(int iParam0, int iParam1) // Position - 0x149B (5275)
{
	if (iParam1 == 2)
		iParam1 = func_95();

	switch (iParam1)
	{
		case 0:
			return Global_1954819.f_753.f_5[iParam0 /*3*/].f_1;
	
		case 1:
			return Global_1954819.f_866.f_2.f_5[iParam0 /*3*/].f_1;
	
		default:
		
	}

	return -15;
}

BOOL func_55(int iParam0, int iParam1, BOOL bParam2) // Position - 0x14EC (5356)
{
	if (bParam2)
		if (!func_99(iParam1) || !func_99(iParam0))
			return true;

	return iParam0 > iParam1;
}

void func_56(int iParam0, int iParam1, int iParam2) // Position - 0x1519 (5401)
{
	if (iParam2 == 2)
		iParam2 = func_95();

	switch (iParam2)
	{
		case 0:
			Global_1954819.f_753.f_5[iParam0 /*3*/].f_2 = iParam1;
			break;
	
		case 1:
			Global_1954819.f_866.f_2.f_5[iParam0 /*3*/].f_2 = iParam1;
			break;
	
		default:
			break;
	}

	return;
}

void func_57(int iParam0, int iParam1, int iParam2) // Position - 0x156E (5486)
{
	if (iParam2 == 2)
		iParam2 = func_95();

	switch (iParam2)
	{
		case 0:
			Global_1954819.f_753.f_5[iParam0 /*3*/].f_1 = iParam1;
			break;
	
		case 1:
			Global_1954819.f_866.f_2.f_5[iParam0 /*3*/].f_1 = iParam1;
			break;
	
		default:
			break;
	}

	return;
}

int func_58(int iParam0) // Position - 0x15C3 (5571)
{
	float num;

	num = BUILTIN::TO_FLOAT(iParam0 + 100) / 200f;
	return BUILTIN::CEIL(100f * num);
}

int func_59(int iParam0) // Position - 0x15E7 (5607)
{
	switch (iParam0)
	{
		case 0:
			return 0;
	
		case 1:
			return 1;
	
		case 2:
			return 2;
	
		default:
		
	}

	return 0;
}

int func_60(int iParam0) // Position - 0x1616 (5654)
{
	switch (iParam0)
	{
		case 0:
			return 1;
	
		case 1:
			return 2;
	
		case 2:
			return 3;
	
		default:
		
	}

	return 0;
}

void func_61(int iParam0, float fParam1, BOOL bParam2) // Position - 0x1645 (5701)
{
	char* str;

	str = func_100(iParam0, 0, false, false);
	str = MISC::VAR_STRING(2, str, BUILTIN::ROUND(fParam1));
	DATABINDING::_DATABINDING_WRITE_DATA_STRING(Global_1954819.f_5.f_2[iParam0 /*36*/].f_12[0], str);
	DATABINDING::_DATABINDING_WRITE_DATA_BOOL(Global_1954819.f_5.f_2[iParam0 /*36*/].f_16[0], bParam2);
	return;
}

float func_62(int iParam0) // Position - 0x1695 (5781)
{
	float num;

	num = BUILTIN::TO_FLOAT(iParam0) / 100f;
	return (num * 200f) - 100f;
}

int func_63(int iParam0) // Position - 0x16B9 (5817)
{
	switch (iParam0)
	{
		case 0:
			return 87;
	
		case 1:
			return 85;
	
		case 2:
			return 86;
	
		default:
		
	}

	return -1;
}

char* func_64(int iParam0) // Position - 0x16EB (5867)
{
	switch (iParam0)
	{
		case 0:
			return "HealthCoreValue";
	
		case 1:
			return "StaminaCoreValue";
	
		case 2:
			return "DeadEyeCoreValue";
	
		default:
		
	}

	return "";
}

BOOL func_65(int iParam0) // Position - 0x1722 (5922)
{
	if (iParam0 == 0)
		return false;

	return true;
}

BOOL func_66(int iParam0) // Position - 0x1735 (5941)
{
	int num;
	int num2;
	int offset;

	num = iParam0;
	num2 = num / 31;
	offset = num % 31;
	return MISC::IS_BIT_SET(Global_40.f_7857[num2], offset);
}

BOOL func_67(int iParam0, BOOL bParam1) // Position - 0x175F (5983)
{
	return func_55(func_30(), iParam0, bParam1);
}

int func_68(int iParam0) // Position - 0x1773 (6003)
{
	return (BUILTIN::SHIFT_RIGHT(iParam0, 26) & 31 * MISC::IS_BIT_SET(iParam0, 31) ? -1 : 1) + 1898;
}

int func_69(int iParam0) // Position - 0x1798 (6040)
{
	return BUILTIN::SHIFT_RIGHT(iParam0, 22) & 15;
}

int func_70(int iParam0) // Position - 0x17AB (6059)
{
	return BUILTIN::SHIFT_RIGHT(iParam0, 17) & 31;
}

int func_71(int iParam0) // Position - 0x17BE (6078)
{
	return BUILTIN::SHIFT_RIGHT(iParam0, 12) & 31;
}

int func_72(int iParam0) // Position - 0x17D1 (6097)
{
	return BUILTIN::SHIFT_RIGHT(iParam0, 6) & 63;
}

int func_73(int iParam0) // Position - 0x17E3 (6115)
{
	return BUILTIN::SHIFT_RIGHT(iParam0, 0) & 63;
}

int func_74(int iParam0, int iParam1) // Position - 0x17F5 (6133)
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

void func_75(int iParam0, int iParam1, int iParam2, int iParam3, int iParam4, int iParam5, int iParam6) // Position - 0x188F (6287)
{
	func_102(iParam0, iParam6);
	func_103(iParam0, iParam5);
	func_104(iParam0, iParam4);
	func_105(iParam0, iParam3);
	func_106(iParam0, iParam2);
	func_107(iParam0, iParam1);
	return;
}

BOOL func_76() // Position - 0x18C7 (6343)
{
	return true;
}

var func_77(BOOL bParam0, var uParam1, var uParam2) // Position - 0x18E6 (6374)
{
	if (bParam0)
		return uParam1;

	return uParam2;
}

void func_78(int iParam0, BOOL bParam1, BOOL bParam2, char* sParam3) // Position - 0x18FD (6397)
{
	DATABINDING::_DATABINDING_WRITE_DATA_BOOL(Global_1954819.f_5.f_2[iParam0 /*36*/].f_8, bParam1);
	DATABINDING::_DATABINDING_WRITE_DATA_BOOL(Global_1954819.f_5.f_2[iParam0 /*36*/].f_7, bParam2);
	DATABINDING::_DATABINDING_WRITE_DATA_STRING(Global_1954819.f_5.f_2[iParam0 /*36*/].f_9, sParam3);
	return;
}

void func_79(BOOL bParam0, BOOL bParam1, BOOL bParam2) // Position - 0x1941 (6465)
{
	char* str;

	str = func_100(0, 1, bParam0, bParam1);
	str = MISC::VAR_STRING(2, str);
	DATABINDING::_DATABINDING_WRITE_DATA_STRING(Global_1954819.f_5.f_2[0 /*36*/].f_12[1], str);
	DATABINDING::_DATABINDING_WRITE_DATA_BOOL(Global_1954819.f_5.f_2[0 /*36*/].f_16[1], bParam2);

	if (bParam0)
	{
		DATABINDING::_DATABINDING_WRITE_DATA_BOOL(Global_1954819.f_5.f_2[0 /*36*/].f_32[1], false);
	}
	else if (bParam1)
	{
		DATABINDING::_DATABINDING_WRITE_DATA_STRING(Global_1954819.f_5.f_2[0 /*36*/].f_20[1], "rpg_cold");
		DATABINDING::_DATABINDING_WRITE_DATA_STRING(Global_1954819.f_5.f_2[0 /*36*/].f_24[1], "pausemenu_player");
		DATABINDING::_DATABINDING_WRITE_DATA_BOOL(Global_1954819.f_5.f_2[0 /*36*/].f_32[1], true);
	}
	else
	{
		DATABINDING::_DATABINDING_WRITE_DATA_STRING(Global_1954819.f_5.f_2[0 /*36*/].f_20[1], "rpg_hot");
		DATABINDING::_DATABINDING_WRITE_DATA_STRING(Global_1954819.f_5.f_2[0 /*36*/].f_24[1], "pausemenu_player");
		DATABINDING::_DATABINDING_WRITE_DATA_BOOL(Global_1954819.f_5.f_2[0 /*36*/].f_32[1], true);
	}

	return;
}

void func_80() // Position - 0x1A35 (6709)
{
	func_108();
	func_109();
	func_110();
	return;
}

void func_81(int iParam0, var uParam1, var uParam2) // Position - 0x1A4C (6732)
{
	int num;

	num = iParam0;
	*uParam1 = num / 31;
	*uParam2 = num % 31;
	return;
}

BOOL func_82(int iParam0, int iParam1, int iParam2, BOOL bParam3) // Position - 0x1A68 (6760)
{
	if (iParam1 < 0 || iParam1 > 21)
		return false;

	if (func_111(iParam1, iParam2))
		if (!bParam3)
			return false;

	if (!func_112(iParam0))
		return false;

	if (func_113(iParam0))
		return false;

	if (Global_1898164.f_163 && !func_114(iParam0, 1) || func_115(32768))
		if (!func_114(iParam0, 262144) || !Global_1905944.f_5696)
			return false;

	if (!func_116())
		return false;

	return true;
}

void func_83(int iParam0, int iParam1) // Position - 0x1B0A (6922)
{
	int address;

	address = Global_1905944[iParam0];
	MISC::SET_BIT(&address, iParam1);
	Global_1905944[iParam0] = address;
	return;
}

BOOL func_84(Hash hParam0, int iParam1) // Position - 0x1B2E (6958)
{
	if (hParam0 == 0)
		return false;

	return ITEMDATABASE::_ITEMDATABASE_IS_KEY_VALID(hParam0, iParam1);
}

float func_85(float fParam0, float fParam1) // Position - 0x1B48 (6984)
{
	if (fParam1 != 0f)
		return (fParam1 / 100f) * 200f;

	return (fParam0 / 8f) * 200f;
}

BOOL func_86(int iParam0) // Position - 0x1B76 (7030)
{
	if (func_117())
		return false;

	return func_118(Global_1347702[58 /*49*/].f_15, true);
}

BOOL func_87(Ped pedParam0, char* sParam1, int iParam2, int iParam3, int iParam4, int iParam5, int iParam6, int iParam7) // Position - 0x1B98 (7064)
{
	char* str;

	str.f_5 = 1;
	str.f_6 = 1;
	str = sParam1;
	str.f_1 = iParam5;
	str.f_2 = iParam6;
	str.f_3 = iParam2;
	str.f_4 = iParam3;
	str.f_5 = iParam4;
	str.f_6 = iParam7;
	return func_119(pedParam0, &str);
}

BOOL func_88(int iParam0) // Position - 0x1BDF (7135)
{
	switch (iParam0)
	{
		case 0:
			return true;
	
		case 1:
			return true;
	
		case 2:
			return true;
	
		default:
		
	}

	return false;
}

char* func_89(int iParam0) // Position - 0x1C0E (7182)
{
	switch (iParam0)
	{
		case 0:
			return "PlayerOverpower";
	
		case 1:
			return "PlayerOverpower";
	
		case 2:
			return "PlayerOverpower";
	
		default:
		
	}

	return "";
}

void func_90(int iParam0) // Position - 0x1C45 (7237)
{
	Ped ped;
	int num;

	ped = PLAYER::PLAYER_PED_ID();

	if (iParam0 == 0)
		return;
	else if (iParam0 == -1)
		iParam0 = PED::_GET_NUM_RESERVED_HEALTH(ped);

	num = func_120(2);
	func_121(BUILTIN::TO_FLOAT(iParam0 * num), 0);
	return;
}

void func_91(BOOL bParam0) // Position - 0x1C82 (7298)
{
	if (func_18() != -1)
		return;

	if (bParam0 && ATTRIBUTE::_IS_ATTRIBUTE_CORE_OVERPOWERED(Global_35, 0))
		return;

	if (Global_40.f_11095.f_43 == bParam0)
		return;

	if (bParam0)
	{
		func_34(89, true);
		ATTRIBUTE::_SET_STATUS_EFFECT_PERIODIC_ICON(5);
	}
	else
	{
		func_34(90, true);
		ATTRIBUTE::_STOP_STATUS_EFFECT_PERIODIC_ICON(5);
	}

	func_122(1, bParam0, true);
	func_80();
	Global_40.f_11095.f_43 = bParam0;
	return;
}

void func_92(int iParam0) // Position - 0x1CF0 (7408)
{
	Ped ped;
	int num;

	ped = PLAYER::PLAYER_PED_ID();

	if (iParam0 == 0)
		return;
	else if (iParam0 == -1)
		iParam0 = PED::_GET_NUM_RESERVED_STAMINA(ped);

	num = func_123(2);
	func_124(BUILTIN::TO_FLOAT(iParam0 * num));
	return;
}

void func_93(int iParam0) // Position - 0x1D2C (7468)
{
	Player player;
	int num;

	player = PLAYER::PLAYER_ID();

	if (iParam0 == 0)
		return;
	else if (iParam0 == -1)
		iParam0 = PLAYER::_0x57D9991DC1334151(player);

	num = func_125(2);
	func_126(BUILTIN::TO_FLOAT(iParam0 * num), false);
	return;
}

void func_94(int iParam0, BOOL bParam1, BOOL bParam2) // Position - 0x1D69 (7529)
{
	func_51(iParam0, 100f, bParam1, bParam2, true, 2);
	return;
}

int func_95() // Position - 0x1D83 (7555)
{
	if (func_127())
		return 1;

	return 0;
}

void func_96(int iParam0, int iParam1, int iParam2) // Position - 0x1D97 (7575)
{
	if (iParam2 == 2)
		iParam2 = func_95();

	switch (iParam2)
	{
		case 0:
			Global_1954819.f_753.f_15[iParam0 /*3*/] = iParam1;
			break;
	
		case 1:
			Global_1954819.f_866.f_2.f_15[iParam0 /*3*/] = iParam1;
			break;
	
		default:
			break;
	}

	return;
}

void func_97(Ped pedParam0, int iParam1, float fParam2) // Position - 0x1DE8 (7656)
{
	char* str;

	str = func_64(iParam1);

	if (!MISC::IS_STRING_NULL_OR_EMPTY(str))
		PED::_SET_PED_BLACKBOARD_FLOAT(pedParam0, func_128(iParam1), fParam2, -1);

	return;
}

void func_98(int iParam0, float fParam1, BOOL bParam2, int iParam3) // Position - 0x1E14 (7700)
{
	int gameTimer;

	if (iParam3 == 2)
		iParam3 = func_95();

	gameTimer = MISC::GET_GAME_TIMER();
	func_129(iParam0, fParam1, iParam3);

	if (bParam2)
		func_130(iParam0, gameTimer, iParam3);

	return;
}

BOOL func_99(int iParam0) // Position - 0x1E47 (7751)
{
	int num;
	int num2;
	int num3;
	int num4;
	int num5;
	int num6;

	if (iParam0 == -15)
		return false;

	num = func_73(iParam0);

	if (num < 0 || num >= 60)
		return false;

	num2 = func_72(iParam0);

	if (num2 < 0 || num2 >= 60)
		return false;

	num3 = func_71(iParam0);

	if (num3 < 0 || num3 > 23)
		return false;

	num4 = func_68(iParam0);

	if (num4 <= 0 || num4 > 1930 || num4 < 1866)
		return false;

	num5 = func_69(iParam0);

	if (num5 < 0 || num5 > 11)
		return false;

	num6 = func_70(iParam0);

	if (num6 < 1 || num6 > func_74(num5, num4))
		return false;

	return true;
}

char* func_100(int iParam0, int iParam1, BOOL bParam2, BOOL bParam3) // Position - 0x1F23 (7971)
{
	switch (iParam0)
	{
		case 0:
			switch (iParam1)
			{
				case 1:
					if (bParam2)
						return "PMPLAYER_CONDITION_TEMPERATURE_FAIR";
					else
						return bParam3 ? "PMPLAYER_CONDITION_TEMPERATURE_COLD" : "PMPLAYER_CONDITION_TEMPERATURE_HOT";
					break;
			
				case 2:
					return bParam2 ? "PMPLAYER_CONDITION_HONOR_GOOD" : "PMPLAYER_CONDITION_HONOR_BAD";
			}
			break;
	
		case 1:
		case 2:
		case 3:
			switch (iParam1)
			{
				case 0:
					return "PMPLAYER_CORE_PC_VALUE";
			
				case 1:
					return "PMPLAYER_TIME_VALUE_MINUTES";
			
				case 2:
					return "PMPLAYER_CORE_PC_VALUE";
			
				default:
					break;
			}
			break;
	}

	return "";
}

var func_101(BOOL bParam0, var uParam1, var uParam2) // Position - 0x1FC8 (8136)
{
	if (bParam0)
		return uParam1;

	return uParam2;
}

void func_102(var uParam0, int iParam1) // Position - 0x1FDF (8159)
{
	if (iParam1 < 0)
		return;

	if (iParam1 > 1930 || iParam1 < 1866)
		return;

	*uParam0 = *uParam0 - *uParam0 & 2080374784;

	if (iParam1 < 1898)
	{
		*uParam0 = *uParam0 || BUILTIN::SHIFT_LEFT(1898 - iParam1, 26);
		*uParam0 = *uParam0 | -2147483648;
	}
	else
	{
		*uParam0 = *uParam0 || BUILTIN::SHIFT_LEFT(iParam1 - 1898, 26);
		*uParam0 = *uParam0 - *uParam0 & -2147483648;
	}

	return;
}

void func_103(var uParam0, int iParam1) // Position - 0x2065 (8293)
{
	if (iParam1 < 0 || iParam1 > 11)
		return;

	*uParam0 = *uParam0 - *uParam0 & 62914560;
	*uParam0 = *uParam0 || BUILTIN::SHIFT_LEFT(iParam1, 22);
	return;
}

void func_104(var uParam0, int iParam1) // Position - 0x20A1 (8353)
{
	int num;
	int num2;

	num = func_69(*uParam0);
	num2 = func_68(*uParam0);

	if (iParam1 < 1 || iParam1 > func_74(num, num2))
		return;

	*uParam0 = *uParam0 - *uParam0 & 4063232;
	*uParam0 = *uParam0 || BUILTIN::SHIFT_LEFT(iParam1, 17);
	return;
}

void func_105(var uParam0, int iParam1) // Position - 0x20F4 (8436)
{
	if (iParam1 < 0 || iParam1 > 23)
		return;

	*uParam0 = *uParam0 - *uParam0 & 126976;
	*uParam0 = *uParam0 || BUILTIN::SHIFT_LEFT(iParam1, 12);
	return;
}

void func_106(var uParam0, int iParam1) // Position - 0x212F (8495)
{
	if (iParam1 < 0 || iParam1 >= 60)
		return;

	*uParam0 = *uParam0 - *uParam0 & 4032;
	*uParam0 = *uParam0 || BUILTIN::SHIFT_LEFT(iParam1, 6);
	return;
}

void func_107(var uParam0, int iParam1) // Position - 0x2168 (8552)
{
	if (iParam1 < 0 || iParam1 >= 60)
		return;

	*uParam0 = *uParam0 - *uParam0 & 63;
	*uParam0 = *uParam0 || BUILTIN::SHIFT_LEFT(iParam1, 0);
	return;
}

float func_108() // Position - 0x21A0 (8608)
{
	float num;
	float num2;
	float num3;
	float num4;
	float num5;
	float num6;
	float num7;
	float num8;
	int value;
	float num9;
	float num10;

	if (func_131())
		return 0f;

	if (ATTRIBUTE::_IS_ATTRIBUTE_CORE_OVERPOWERED(Global_35, 2) || Global_40.f_11095.f_46 == 0)
		return func_20(2);

	if (Global_1347477.f_119)
		return func_20(2);

	num = (float)Global_40.f_11095.f_46 * 60f;
	num = num / BUILTIN::TO_FLOAT(7);
	num2 = func_132();
	num3 = func_133();
	num4 = func_134();
	num5 = func_135();
	num6 = 1f / (1f - (num2 + num3 + num4 + num5 + Global_40.f_11095.f_50));
	num = num * num6;
	num7 = 200f / num;
	num7 = num7 * (30f / func_136());
	num8 = func_20(2) - num7;
	value = BUILTIN::ROUND((num / 60f) * BUILTIN::TO_FLOAT(7));
	num9 = 100f * (BUILTIN::TO_FLOAT(90) / BUILTIN::TO_FLOAT(value));
	num10 = (num8 + 100f) / 200f;
	func_137(3, BUILTIN::ROUND(BUILTIN::TO_FLOAT(value) * num10), false);
	func_138(3, num9, num9 > 100f);
	return func_24(num8, -100f, 100f);
}

float func_109() // Position - 0x22C9 (8905)
{
	float num;
	float num2;
	float num3;
	float num4;
	float num5;
	float num6;
	float num7;
	float num8;
	int value;
	float num9;
	float num10;

	if (func_131())
		return 0f;

	if (ATTRIBUTE::_IS_ATTRIBUTE_CORE_OVERPOWERED(Global_35, 1) || Global_40.f_11095.f_47 == 0)
		return func_20(1);

	if (Global_1347477.f_119)
		return func_20(1);

	num = (float)Global_40.f_11095.f_47 * 60f;
	num = num / BUILTIN::TO_FLOAT(7);
	num2 = func_132();
	num3 = func_133();
	num4 = func_134();
	num5 = func_135();
	num6 = 1f / (1f - (num2 + num3 + num4 + num5 + Global_40.f_11095.f_51));
	num = num * num6;
	num7 = 200f / num;
	num7 = num7 * (30f / func_136());
	num8 = func_20(1) - num7;
	value = BUILTIN::ROUND((num / 60f) * BUILTIN::TO_FLOAT(7));
	num9 = 100f * (BUILTIN::TO_FLOAT(90) / BUILTIN::TO_FLOAT(value));
	num10 = (num8 + 100f) / 200f;
	func_137(2, BUILTIN::ROUND(BUILTIN::TO_FLOAT(value) * num10), false);
	func_138(2, num9, num9 > 100f);
	return func_24(num8, -100f, 100f);
}

float func_110() // Position - 0x23F2 (9202)
{
	float num;
	float num2;
	float num3;
	float num4;
	float num5;
	float num6;
	float num7;
	float num8;
	int value;
	float num9;
	float num10;

	if (func_131())
		return 0f;

	if (ATTRIBUTE::_IS_ATTRIBUTE_CORE_OVERPOWERED(Global_35, 0) || Global_40.f_11095.f_48 == 0)
		return func_20(0);

	num = (float)Global_40.f_11095.f_48 * 60f;

	if (func_139())
		num = 10f * 60f * (Global_40.f_11095.f_54 + 1f);
	else if (func_140())
		num = 10f * 60f * (Global_40.f_11095.f_53 + 1f);
	else if (Global_1347477.f_119)
		return func_20(0);

	if (Global_40.f_11095.f_43)
		num = 10f * 60f;

	num = num / BUILTIN::TO_FLOAT(7);
	num2 = func_132();
	num3 = func_133();
	num4 = func_134();
	num5 = func_135();
	num6 = 1f / (1f - (num2 + num3 + num4 + num5 + Global_40.f_11095.f_49));
	num = num * num6;
	num7 = 200f / num;
	num7 = num7 * (30f / func_136());
	num8 = func_20(0) - num7;
	value = BUILTIN::ROUND((num / 60f) * BUILTIN::TO_FLOAT(7));
	num9 = 100f * (BUILTIN::TO_FLOAT(90) / BUILTIN::TO_FLOAT(value));
	num10 = (num8 + 100f) / 200f;
	func_137(1, BUILTIN::ROUND(BUILTIN::TO_FLOAT(value) * num10), false);
	func_138(1, num9, num9 > 100f);

	if (num8 <= -100f && PLAYER::_GET_PLAYER_HEALTH(PLAYER::PLAYER_ID()) < 1f)
		return func_20(0);

	return func_24(num8, -100f, 100f);
}

BOOL func_111(int iParam0, int iParam1) // Position - 0x2599 (9625)
{
	if (func_18() != -1)
		return MISC::IS_BIT_SET(Global_36638.f_1444[iParam0], iParam1);

	return MISC::IS_BIT_SET(Global_40.f_7832[iParam0], iParam1);
}

BOOL func_112(int iParam0) // Position - 0x25CC (9676)
{
	if (func_18() != -1)
		if (func_114(iParam0, 4))
			return false;
	else if (func_114(iParam0, 2))
		return false;

	return true;
}

BOOL func_113(int iParam0) // Position - 0x25FC (9724)
{
	int i;
	int cloudTimeAsInt;
	int num;
	int num2;

	cloudTimeAsInt = NETWORK::GET_CLOUD_TIME_AS_INT();

	if (!func_114(iParam0, 65536) && !func_114(iParam0, 32768))
		return false;

	for (i = 0; i < Global_40.f_7756; i = i + 1)
	{
		if (Global_40.f_7756[i /*3*/].f_2 == iParam0)
		{
			num2 = 3;
		
			if (func_114(iParam0, 131072))
				num2 = 2;
		
			num = cloudTimeAsInt - Global_40.f_7756[i /*3*/];
		
			if (Global_40.f_7756[i /*3*/].f_1 >= num2)
				return true;
		
			if (num < 1800 && func_114(iParam0, 32768))
				return true;
		}
	}

	return false;
}

BOOL func_114(int iParam0, int iParam1) // Position - 0x26A8 (9896)
{
	return Global_1905944.f_22[iParam0 /*9*/].f_2 && iParam1 != false;
}

BOOL func_115(int iParam0) // Position - 0x26C1 (9921)
{
	return Global_1572864.f_3 && iParam0 != false;
}

BOOL func_116() // Position - 0x26D4 (9940)
{
	return Global_1905944.f_5694;
}

BOOL func_117() // Position - 0x26E3 (9955)
{
	if (func_18() != -1)
		return false;

	if (Global_40.f_39 == joaat("player_three"))
		return true;

	return false;
}

BOOL func_118(int iParam0, BOOL bParam1) // Position - 0x2708 (9992)
{
	switch (func_141(iParam0))
	{
		case 5:
			return 1;
	
		case 6:
			if (bParam1)
				return 1;
			break;
	}

	return 0;
}

BOOL func_119(Ped pedParam0, Any* panParam1) // Position - 0x2739 (10041)
{
	return AUDIO::PLAY_PED_AMBIENT_SPEECH_NATIVE(pedParam0, panParam1);
}

int func_120(int iParam0) // Position - 0x2749 (10057)
{
	if (iParam0 == 2)
		iParam0 = func_95();

	switch (iParam0)
	{
		case 0:
			return Global_1954819.f_850;
	
		case 1:
			return Global_1954819.f_866.f_115;
	
		default:
		
	}

	return -1;
}

void func_121(float fParam0, Ped pedParam1) // Position - 0x2788 (10120)
{
	if (fParam0 == 0f)
		return;

	if (pedParam1 == 0)
		pedParam1 = PLAYER::PLAYER_PED_ID();

	if (!ENTITY::DOES_ENTITY_EXIST(pedParam1))
		return;

	if (ENTITY::IS_ENTITY_DEAD(pedParam1))
		return;

	ENTITY::_CHANGE_ENTITY_HEALTH(pedParam1, fParam0, 0, 0);
	return;
}

void func_122(int iParam0, BOOL bParam1, BOOL bParam2) // Position - 0x27CA (10186)
{
	DATABINDING::_DATABINDING_WRITE_DATA_BOOL(Global_1954819.f_5.f_2[iParam0 /*36*/].f_6, bParam1);
	DATABINDING::_DATABINDING_WRITE_DATA_BOOL(Global_1954819.f_5.f_2[iParam0 /*36*/].f_5, bParam2);
	return;
}

int func_123(int iParam0) // Position - 0x27FA (10234)
{
	if (iParam0 == 2)
		iParam0 = func_95();

	switch (iParam0)
	{
		case 0:
			return Global_1954819.f_850.f_2;
	
		case 1:
			return Global_1954819.f_866.f_115.f_2;
	
		default:
		
	}

	return -1;
}

void func_124(float fParam0) // Position - 0x283D (10301)
{
	Ped ped;

	if (fParam0 == 0f)
		return;

	ped = PLAYER::PLAYER_PED_ID();

	if (!ENTITY::DOES_ENTITY_EXIST(ped))
		return;

	if (ENTITY::IS_ENTITY_DEAD(ped))
		return;

	PED::_CHANGE_PED_STAMINA(ped, fParam0);
	return;
}

int func_125(int iParam0) // Position - 0x2877 (10359)
{
	if (iParam0 == 2)
		iParam0 = func_95();

	switch (iParam0)
	{
		case 0:
			return Global_1954819.f_850.f_1;
	
		case 1:
			return Global_1954819.f_866.f_115.f_1;
	
		default:
		
	}

	return -1;
}

void func_126(float fParam0, BOOL bParam1) // Position - 0x28BA (10426)
{
	Player player;
	Ped ped;
	float playerSpecialAbilityMultiplier;

	player = PLAYER::PLAYER_ID();
	ped = PLAYER::PLAYER_PED_ID();

	if (!ENTITY::DOES_ENTITY_EXIST(ped))
		return;

	if (PLAYER::_IS_SPECIAL_ABILITY_ACTIVE(player) && fParam0 > 0f)
		return;

	if (fParam0 == 0f)
		return;

	playerSpecialAbilityMultiplier = PLAYER::_GET_PLAYER_SPECIAL_ABILITY_MULTIPLIER(player);

	if (fParam0 < 0f && bParam1 == true)
		bParam1 = false;

	if (!bParam1)
		PLAYER::_SET_SPECIAL_ABILITY_MULTIPLIER(player, 1f);

	if (fParam0 > 0f)
		PLAYER::_SPECIAL_ABILITY_RESTORE_BY_AMOUNT(player, fParam0, 0, 0, 0);
	else
		PLAYER::_SPECIAL_ABILITY_DRAIN_BY_AMOUNT(player, fParam0, 0);

	if (!bParam1)
		PLAYER::_SET_SPECIAL_ABILITY_MULTIPLIER(player, playerSpecialAbilityMultiplier);

	return;
}

BOOL func_127() // Position - 0x294E (10574)
{
	return Global_1954819.f_866;
}

char* func_128(int iParam0) // Position - 0x295D (10589)
{
	switch (iParam0)
	{
		case 0:
			return "isLowHealthCoreActive";
	
		case 1:
			return "isLowStaminaCoreActive";
	
		case 2:
			return "isLowDeadEyeCoreActive";
	
		default:
		
	}

	return "";
}

void func_129(int iParam0, float fParam1, int iParam2) // Position - 0x2997 (10647)
{
	if (iParam2 == 2)
		iParam2 = func_95();

	switch (iParam2)
	{
		case 0:
			Global_1954819.f_753.f_5[iParam0 /*3*/] = fParam1;
			break;
	
		case 1:
			Global_1954819.f_866.f_2.f_5[iParam0 /*3*/] = fParam1;
			break;
	
		default:
			break;
	}

	return;
}

void func_130(int iParam0, int iParam1, int iParam2) // Position - 0x29E8 (10728)
{
	if (iParam2 == 2)
		iParam2 = func_95();

	switch (iParam2)
	{
		case 0:
			Global_1954819.f_753.f_15[iParam0 /*3*/].f_2 = iParam1;
			break;
	
		case 1:
			Global_1954819.f_866.f_2.f_15[iParam0 /*3*/].f_2 = iParam1;
			break;
	
		default:
			break;
	}

	return;
}

BOOL func_131() // Position - 0x2A3D (10813)
{
	if (Global_1572887.f_12 != -1)
		return false;

	return Global_1347477.f_203;
}

float func_132() // Position - 0x2A59 (10841)
{
	float num;
	int num2;

	num = func_26(13);
	num2 = func_29(num);

	if (num2 == 0)
		return 0.15f;

	if (num2 == 10 || num2 == -10)
		return -0.25f;

	return 0f;
}

float func_133() // Position - 0x2A9C (10908)
{
	if (PED::IS_PED_ON_MOUNT(Global_35))
		return 0.25f;

	return 0f;
}

float func_134() // Position - 0x2AB7 (10935)
{
	if (func_142())
		if (DLC::_GET_SPECIAL_EDITION_CORE_STATS_BONUS_ENABLED())
			return 0.2f;

	return 0f;
}

float func_135() // Position - 0x2AD6 (10966)
{
	if (Global_40.f_39 == joaat("player_three"))
		return 0f;

	if (Global_40.f_11095.f_67 >= 9)
		return -0.2f;

	if (Global_40.f_11095.f_67 >= 7)
		return -0.05f;

	return 0f;
}

var func_136() // Position - 0x2B18 (11032)
{
	return Global_1954815.f_3;
}

void func_137(int iParam0, int iParam1, BOOL bParam2) // Position - 0x2B26 (11046)
{
	char* str;

	str = func_100(iParam0, 1, false, false);
	str = MISC::VAR_STRING(2, str, iParam1);
	DATABINDING::_DATABINDING_WRITE_DATA_STRING(Global_1954819.f_5.f_2[iParam0 /*36*/].f_12[1], str);
	DATABINDING::_DATABINDING_WRITE_DATA_BOOL(Global_1954819.f_5.f_2[iParam0 /*36*/].f_16[1], bParam2);
	return;
}

void func_138(int iParam0, float fParam1, BOOL bParam2) // Position - 0x2B72 (11122)
{
	char* str;

	str = func_100(iParam0, 2, false, false);
	str = MISC::VAR_STRING(2, str, BUILTIN::ROUND(fParam1));
	DATABINDING::_DATABINDING_WRITE_DATA_STRING(Global_1954819.f_5.f_2[iParam0 /*36*/].f_12[2], str);
	DATABINDING::_DATABINDING_WRITE_DATA_BOOL(Global_1954819.f_5.f_2[iParam0 /*36*/].f_16[2], bParam2);

	if (fParam1 > 100f)
	{
		DATABINDING::_DATABINDING_WRITE_DATA_STRING(Global_1954819.f_5.f_2[iParam0 /*36*/].f_20[2], "RPG_ARROW_DOWN");
		DATABINDING::_DATABINDING_WRITE_DATA_STRING(Global_1954819.f_5.f_2[iParam0 /*36*/].f_24[2], "pausemenu_player_update");
		DATABINDING::_DATABINDING_WRITE_DATA_HASH_STRING(Global_1954819.f_5.f_2[iParam0 /*36*/].f_28[2], joaat("COLOR_RED"));
		DATABINDING::_DATABINDING_WRITE_DATA_BOOL(Global_1954819.f_5.f_2[iParam0 /*36*/].f_32[2], true);
	}
	else if (fParam1 < 100f)
	{
		DATABINDING::_DATABINDING_WRITE_DATA_STRING(Global_1954819.f_5.f_2[iParam0 /*36*/].f_20[2], "RPG_ARROW_UP");
		DATABINDING::_DATABINDING_WRITE_DATA_STRING(Global_1954819.f_5.f_2[iParam0 /*36*/].f_24[2], "pausemenu_player_update");
		DATABINDING::_DATABINDING_WRITE_DATA_HASH_STRING(Global_1954819.f_5.f_2[iParam0 /*36*/].f_28[2], joaat("COLOR_WHITE"));
		DATABINDING::_DATABINDING_WRITE_DATA_BOOL(Global_1954819.f_5.f_2[iParam0 /*36*/].f_32[2], true);
	}
	else
	{
		DATABINDING::_DATABINDING_WRITE_DATA_BOOL(Global_1954819.f_5.f_2[iParam0 /*36*/].f_32[2], false);
	}

	return;
}

BOOL func_139() // Position - 0x2CB8 (11448)
{
	return func_26(12) <= -99f;
}

BOOL func_140() // Position - 0x2CCC (11468)
{
	return func_26(12) >= 99f;
}

int func_141(int iParam0) // Position - 0x2CE0 (11488)
{
	if (!func_143(iParam0))
		return -1;

	return func_144(iParam0);
}

BOOL func_142() // Position - 0x2CFC (11516)
{
	return UNLOCK::UNLOCK_IS_UNLOCKED(joaat("SP_GAME_CONTENT_EDITION_SPECIAL"));
}

BOOL func_143(int iParam0) // Position - 0x2D0D (11533)
{
	if (Global_1572887.f_12 == -1)
		return iParam0 > 0 && iParam0 < 771;

	return iParam0 > 0 && iParam0 < 20001;
}

int func_144(int iParam0) // Position - 0x2D40 (11584)
{
	int num;

	if (Global_1572887.f_12 == -1)
		return Global_12106[iParam0 /*7*/].f_1;

	num = func_145(iParam0);

	if (num < 0)
		return 0;

	return Global_1058888.f_40431.f_1[num /*2*/].f_1;
}

int func_145(int iParam0) // Position - 0x2D81 (11649)
{
	int num;
	int num2;
	int num3;

	if (*Global_1058888.f_40431 <= 0)
		return -1;

	num = 0;
	num2 = *Global_1058888.f_40431 - 1;

	while (num <= num2)
	{
		num3 = num + ((num2 - num) / 2);
	
		if (Global_1058888.f_40431.f_1[num3 /*2*/] > iParam0)
			num2 = num3 - 1;
		else if (Global_1058888.f_40431.f_1[num3 /*2*/] < iParam0)
			num = num3 + 1;
		else
			return num3;
	}

	return -1;
}

