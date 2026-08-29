#region Local Var
	var uLocal_0 = 0;
	var uLocal_1 = 0;
	var uLocal_2 = 0;
	var uLocal_3 = 0;
	var uLocal_4 = 0;
	var uLocal_5 = 0;
	var uLocal_6 = 0;
	float fLocal_7 = 0f;
	float fLocal_8 = 0f;
	var uLocal_9 = 0;
	var uLocal_10 = 0;
	var uLocal_11 = 0;
	var uLocal_12 = 0;
	var uLocal_13 = 0;
	int iLocal_14 = 0;
	var uLocal_15 = 0;
	Any anLocal_16 = 0;
	Any anScriptParam_0 = 0;
	var uScriptParam_1 = 0;
	var uScriptParam_2 = 0;
#endregion

void main() // Position - 0x0 (0)
{
	var unk;
	int num;
	BOOL flag;
	BOOL flag2;
	int num2;
	int num3;
	var unk22;

	fLocal_7 = 1f;
	fLocal_8 = 1f;
	iLocal_14 = -1;
	anLocal_16 = anScriptParam_0;

	if (func_1() != -1)
		func_2(0, false);

	if (!TASK::DOES_SCENARIO_POINT_EXIST(anScriptParam_0.f_1))
		func_2(0, false);

	if (PLAYER::HAS_FORCE_CLEANUP_OCCURRED(523))
		func_2(0, false);

	num = -1;
	num.f_1 = { TASK::_GET_SCENARIO_POINT_COORDS(anScriptParam_0.f_1, true) };
	num.f_4 = TASK::_GET_SCENARIO_POINT_HEADING(anScriptParam_0.f_1, true);

	while (func_3(&num))
	{
		BUILTIN::WAIT(0);
	}

	func_4();
	num2 = func_6(num.f_1, &flag, func_5() == 0);
	func_7();

	if (!func_8(num.f_1))
		if (func_9() && flag)
			func_2(0, false);

	TEXT_LABEL_ASSIGN_STRING(&unk, func_10(&num, &flag2), 64);

	if (func_11(num.f_1))
		func_2(num2, !flag && !flag2);

	if (MISC::IS_STRING_NULL_OR_EMPTY(&unk))
		func_2(num2, !flag && !flag2);

	if (func_8(num.f_1))
	{
		if (!func_12(num))
			if (func_5() != 0)
				num = 0;
			else
				num = 3;
	
		TEXT_LABEL_ASSIGN_STRING(&unk, func_13(func_5()), 64);
	
		if (!func_14(num, 32768))
		{
			func_15(num);
			flag = true;
		}
	}
	else if (func_5() == 1)
	{
		if (func_16())
			func_2(num2, !flag2);
	
		if (func_17())
			func_2(num2, true);
	}

	if (MISC::IS_STRING_NULL_OR_EMPTY(&unk))
		func_2(num2, !flag && !flag2);

	func_18(num.f_1, num);
	num3 = num;
	num3.f_1 = anScriptParam_0.f_1;
	num3.f_6 = { num.f_1 };
	num3.f_6.f_3 = num.f_4;
	num3.f_4 = !flag;
	unk22 = { num3 };
	TEXT_LABEL_COPY(&(unk22.f_10), { unk }, 4);
	unk22.f_15 = 1;

	if (func_5() == 0)
		unk22.f_14 = 1200;
	else
		unk22.f_14 = 1024;

	func_19(unk22, 2);

	if (TASK::DOES_SCENARIO_GROUP_EXIST("PROPSET_GANG_CAMP_PLAYER_CRAFTING"))
		TASK::SET_SCENARIO_GROUP_ENABLED("PROPSET_GANG_CAMP_PLAYER_CRAFTING", false);

	func_2(0, false);
	return;
}

BOOL func_1() // Position - 0x213 (531)
{
	return Global_1572887.f_12;
}

void func_2(int iParam0, BOOL bParam1) // Position - 0x221 (545)
{
	int num;

	SCRIPTS::_0xE7282390542F570D(anLocal_16);

	if (func_1() != -1)
	{
		SCRIPTS::TERMINATE_THIS_THREAD();
		return;
	}

	num = func_5();

	if (num != 0)
	{
		Global_1393237.f_9 = Global_1393237.f_9 - 1;
	
		if (Global_1393237.f_9 < 0)
			Global_1393237.f_9 = 0;
	}
	else if (num == 0)
	{
		Global_1393237.f_10 = Global_1393237.f_10 - 1;
	
		if (Global_1393237.f_10 < 0)
			Global_1393237.f_10 = 0;
	}

	if (bParam1)
		func_15(iParam0);

	SCRIPTS::TERMINATE_THIS_THREAD();
	return;
}

BOOL func_3(var uParam0) // Position - 0x2A1 (673)
{
	if (Global_1879534)
		return true;

	return false;
}

void func_4() // Position - 0x2B5 (693)
{
	if (CLOCK::GET_CLOCK_HOURS() >= 18 || CLOCK::GET_CLOCK_HOURS() <= 6)
		Global_1393237.f_6 = 3;
	else
		Global_1393237.f_6 = 2;

	return;
}

int func_5() // Position - 0x2E4 (740)
{
	return 1;
}

int func_6(Vector3 vParam0, var uParam1, var uParam2, var uParam3, BOOL bParam4) // Position - 0x2ED (749)
{
	int num;
	int i;
	int num2;
	int num3;

	num = -1;

	if (bParam4)
	{
		num2 = 3;
		num3 = 5;
	}
	else
	{
		num2 = 0;
		num3 = 2;
	}

	for (i = num2; i <= num3; i = i + 1)
	{
		if (BUILTIN::VDIST(Global_1393237.f_11[i /*30*/].f_3, vParam0) < 10f)
		{
			*uParam3 = 0;
			return i;
		}
	
		if (num == -1 && !func_20(i) && func_21(i) || !bParam4 && func_22(Global_1393237.f_11[i /*30*/].f_3, Global_36) > 2000f)
		{
			*uParam3 = 1;
			num = i;
		}
	}

	if (!func_14(num, 32768))
		func_15(num);

	return num;
}

void func_7() // Position - 0x3AF (943)
{
	int i;
	int num;

	if (func_1() != -1)
		return;

	num = -1;

	for (i = 0; i < Global_1393237.f_11; i = i + 1)
	{
		if (func_21(i))
		{
			if (!func_23(Global_1393237.f_11[i /*30*/].f_3) && !func_14(i, 1))
				func_24(Global_1393237.f_11[i /*30*/].f_3, 0);
		}
		else if (func_14(i, 8192))
		{
			if (func_25(i))
			{
				num = func_26(Global_1393237.f_11[i /*30*/].f_3, 0);
			
				if (num >= 0)
				{
					if (VOLUME::_IS_VOLUME_LOCK_REQUEST_VALID_2(Global_1911670[num]))
					{
						if (VOLUME::_0xF6CE6F9C3897804E(Global_1911670[num]) > 45f)
						{
							func_24(Global_1393237.f_11[i /*30*/].f_3, 0);
							func_27(Global_1393237.f_11[i /*30*/].f_3, 45f, "sCampfireAllDead", false, 0, 1, false, -1082130432);
							func_28(i, 4194304, false);
						}
					}
				}
			}
		}
	}

	return;
}

BOOL func_8(var uParam0, var uParam1, var uParam2) // Position - 0x4B4 (1204)
{
	if (func_29(uParam0))
		return false;

	if (func_30(uParam0))
		return true;

	return false;
}

BOOL func_9() // Position - 0x4DE (1246)
{
	int num;
	int i;
	int num2;

	num = func_5();

	if (num != 0)
	{
		Global_1393237.f_9 = Global_1393237.f_9 + 1;
	
		if (Global_1393237.f_9 > 1)
			return true;
	}

	if (num == 0)
	{
		Global_1393237.f_10 = Global_1393237.f_10 + 1;
	
		if (Global_1393237.f_10 > 1)
			return true;
	
		for (i = 3; i <= 5; i = i + 1)
		{
			if (func_20(i))
				num2 = num2 + 1;
		}
	
		if (num2 > 0)
			return true;
	}

	return false;
}

char* func_10(var uParam0, var uParam1) // Position - 0x55C (1372)
{
	int num;
	BOOL flag;

	num = func_5();
	*uParam0 = func_6(uParam0->f_1, &flag, num == 0);

	if (!func_12(*uParam0))
		return "";

	if (Global_1393237.f_199)
		return "";

	if (func_29(uParam0->f_1))
	{
		*uParam1 = 1;
		return "";
	}

	if (func_8(uParam0->f_1) || func_14(*uParam0, 524288))
		return func_13(num);

	if (flag)
	{
		if (func_31(true) > 1 && num != 0)
			return "";
	
		if (!func_32(uParam0->f_1, *uParam0))
			return "";
	
		if (func_33(uParam0->f_1))
			return "";
	
		if (func_34(*uParam0, num == 0))
			return "";
	
		if (func_35(uParam0->f_1, 1, 0, 0))
			return "";
	
		if (func_36(*uParam0))
			return "";
	
		if (func_37(uParam0->f_1, *uParam0))
			return "";
	
		if (!func_38(uParam0->f_1, *uParam0, num == 0))
			return "";
	}
	else if (func_21(*uParam0))
	{
		func_15(*uParam0);
		*uParam0 = -1;
		return "";
	}
	else if (func_20(*uParam0))
	{
		*uParam1 = 1;
		*uParam0 = -1;
		return "";
	}
	else
	{
		num = Global_1393237.f_11[*uParam0 /*30*/].f_2;
	}

	return func_13(num);
}

BOOL func_11(Vector3 vParam0, var uParam1, var uParam2) // Position - 0x6DF (1759)
{
	int num;

	if (func_23(Global_1393237.f_200))
		return false;

	if (func_30(vParam0))
		return false;

	if (iLocal_14 == -1)
		iLocal_14 = func_39(vParam0);

	num = func_40(iLocal_14);
	return BUILTIN::VDIST(Global_1393237.f_200, vParam0) < func_41(func_5(), num, false) + 20f;
}

BOOL func_12(int iParam0) // Position - 0x743 (1859)
{
	if (iParam0 < 0 || iParam0 >= Global_1393237.f_11)
		return false;

	return true;
}

char* func_13(int iParam0) // Position - 0x766 (1894)
{
	switch (iParam0)
	{
		case 0:
			return "campfire_gang";
	
		case 1:
			return "campfire_always";
	
		default:
		
	}

	return "";
}

BOOL func_14(int iParam0, int iParam1) // Position - 0x794 (1940)
{
	if (iParam0 < 0 || iParam0 > Global_1393237.f_11)
		return false;

	return func_42(Global_1393237.f_11[iParam0 /*30*/].f_10, iParam1);
}

void func_15(int iParam0) // Position - 0x7C8 (1992)
{
	int i;

	if (iParam0 < 0)
		return;

	if (!func_23(Global_1393237.f_11[iParam0 /*30*/].f_3))
	{
		func_24(Global_1393237.f_11[iParam0 /*30*/].f_3, 0);
		PED::_0x9851DE7AEC10B4E1(Global_1393237.f_11[iParam0 /*30*/].f_3, 20f, 1, 0);
	}

	Global_1393237.f_11[iParam0 /*30*/] = -15;
	Global_1393237.f_11[iParam0 /*30*/].f_2 = -1;
	Global_1393237.f_11[iParam0 /*30*/].f_3 = { 0f, 0f, 0f };
	Global_1393237.f_11[iParam0 /*30*/].f_6 = { 0f, 0f, 0f };
	Global_1393237.f_11[iParam0 /*30*/].f_9 = 0f;

	if (func_14(iParam0, 8388608))
	{
		Global_1393237.f_11[iParam0 /*30*/].f_10 = 8388608;
	}
	else
	{
		Global_1393237.f_11[iParam0 /*30*/].f_10 = 0;
		Global_1393237.f_11[iParam0 /*30*/].f_17 != func_43();
		Global_1393237.f_11[iParam0 /*30*/].f_17 = func_43();
	}

	Global_1393237.f_11[iParam0 /*30*/].f_11 = -1;
	Global_1393237.f_11[iParam0 /*30*/].f_12 = 0;
	Global_1393237.f_11[iParam0 /*30*/].f_13 = 0;

	for (i = 0; i < 2; i = i + 1)
	{
		Global_1393237.f_11[iParam0 /*30*/].f_14[i] = 0;
	}

	func_44(iParam0, 1);
	Global_1393237.f_11[iParam0 /*30*/].f_29 = 0;

	if (iParam0 > 2)
	{
		MISC::SET_THIS_SCRIPT_CAN_REMOVE_BLIPS_CREATED_BY_ANY_SCRIPT(true);
	
		if (MAP::DOES_BLIP_EXIST(Global_1393237.f_11[iParam0 /*30*/].f_18[0]))
			MAP::REMOVE_BLIP(&Global_1393237.f_11[iParam0 /*30*/].f_18[0]);
	
		if (MAP::DOES_BLIP_EXIST(Global_1393237.f_11[iParam0 /*30*/].f_18[1]))
			MAP::REMOVE_BLIP(&Global_1393237.f_11[iParam0 /*30*/].f_18[1]);
	
		MISC::SET_THIS_SCRIPT_CAN_REMOVE_BLIPS_CREATED_BY_ANY_SCRIPT(false);
	}

	if (VOLUME::_IS_VOLUME_LOCK_REQUEST_VALID_2(Global_1393237.f_11[iParam0 /*30*/].f_21))
		func_24(Global_1393237.f_11[iParam0 /*30*/].f_3, 1);

	return;
}

BOOL func_16() // Position - 0x99A (2458)
{
	var weatherType1;
	var weatherType2;
	float percentWeather2;
	int num;

	MISC::GET_CURR_WEATHER_STATE(&weatherType1, &weatherType2, &percentWeather2);

	if (percentWeather2 < 0.75f)
		num = weatherType1;
	else
		num = weatherType2;

	switch (num)
	{
		case joaat("sandstorm"):
		case joaat("THUNDER"):
		case joaat("snow"):
		case joaat("sleet"):
		case joaat("BLIZZARD"):
		case joaat("whiteout"):
		case joaat("hurricane"):
		case joaat("rain"):
		case joaat("snowclearing"):
		case joaat("hail"):
		case joaat("Thunderstorm"):
		case joaat("groundblizzard"):
			return true;
	}

	return false;
}

BOOL func_17() // Position - 0xA1A (2586)
{
	return Global_1894899 & true != 0 && func_45() != -1;
}

void func_18(var uParam0, var uParam1, var uParam2, int iParam3) // Position - 0xA35 (2613)
{
	Global_1393237.f_11[iParam3 /*30*/].f_3 = { uParam0 };
	func_28(iParam3, 512, false);
	return;
}

void func_19(var uParam0, var uParam1, var uParam2, var uParam3, var uParam4, var uParam5, var uParam6, var uParam7, var uParam8, var uParam9, var uParam10, var uParam11, var uParam12, var uParam13, var uParam14, var uParam15, int iParam16) // Position - 0xA59 (2649)
{
	int i;

	if (MISC::IS_STRING_NULL_OR_EMPTY(&(uParam0.f_10)))
		return;

	if (Global_1934603.f_161 >= 10)
		return;

	if (!func_46(iParam16, 2))
		if (SCRIPTS::GET_NUMBER_OF_THREADS_RUNNING_THE_SCRIPT_WITH_THIS_HASH(MISC::GET_HASH_KEY(&(uParam0.f_10))) > 0 || func_47(&(uParam0.f_10)))
			return;

	for (i = 0; i <= 9; i = i + 1)
	{
		if (MISC::IS_STRING_NULL_OR_EMPTY(&(Global_1934603[i /*16*/].f_10)))
		{
			Global_1934603[i /*16*/] = { uParam0 };
			Global_1934603.f_161 = Global_1934603.f_161 + 1;
			func_48(iParam16);
			return;
		}
	}

	return;
}

BOOL func_20(int iParam0) // Position - 0xAF5 (2805)
{
	if (iParam0 < 0 || iParam0 > Global_1393237.f_11)
		return false;

	return func_14(iParam0, 512);
}

BOOL func_21(int iParam0) // Position - 0xB20 (2848)
{
	if (Global_1393237.f_11[iParam0 /*30*/] == -15)
		if (!func_14(iParam0, 512))
			return true;
		else
			return false;

	return func_50(func_49(iParam0));
}

float func_22(Vector3 vParam0, var uParam1, var uParam2, Vector3 vParam3, var uParam4, var uParam5) // Position - 0xB5A (2906)
{
	vParam0.f_2 = 0f;
	vParam3.f_2 = 0f;
	return BUILTIN::VDIST(vParam0, vParam3);
}

BOOL func_23(float fParam0, var uParam1, var uParam2) // Position - 0xB78 (2936)
{
	if (fParam0 == 0f && fParam0.f_1 == 0f && fParam0.f_2 == 0f)
		return true;

	return false;
}

void func_24(var uParam0, var uParam1, var uParam2, int iParam3) // Position - 0xBA2 (2978)
{
	int i;
	Volume volLockRequestId;
	Vector3 vector;

	if (func_23(uParam0))
		return;

	for (i = 0; i < Global_1911670; i = i + 1)
	{
		volLockRequestId = Global_1911670[i];
	
		if (VOLUME::_IS_VOLUME_LOCK_REQUEST_VALID_2(volLockRequestId))
		{
			vector = { VOLUME::_0xC4019CF9AE8E931A(volLockRequestId) };
		
			if (func_51(vector, uParam0, 2f, true))
			{
				if (iParam3 == 0 || VOLUME::_IS_POINT_NEAR_VOLUME_LOCK_CENTER(vector, 2f, 0, iParam3, 16384))
				{
					VOLUME::_RELEASE_LOCK_VOLUME(volLockRequestId);
					Global_1911670[i] = 0;
				}
			}
		}
	}

	return;
}

BOOL func_25(int iParam0) // Position - 0xC26 (3110)
{
	if (func_14(iParam0, 4194304))
		return false;

	if (func_14(iParam0, 1))
		return false;

	if (func_23(Global_1393237.f_11[iParam0 /*30*/].f_3))
		return false;

	return true;
}

int func_26(var uParam0, var uParam1, var uParam2, int iParam3) // Position - 0xC67 (3175)
{
	int i;
	Volume volLockRequestId;
	Vector3 vector;

	if (func_23(uParam0))
		return -1;

	for (i = 0; i < Global_1911670; i = i + 1)
	{
		volLockRequestId = Global_1911670[i];
	
		if (VOLUME::_IS_VOLUME_LOCK_REQUEST_VALID_2(volLockRequestId))
		{
			vector = { VOLUME::_0xC4019CF9AE8E931A(volLockRequestId) };
		
			if (func_51(vector, uParam0, 2f, true))
				if (iParam3 == 0 || VOLUME::_IS_POINT_NEAR_VOLUME_LOCK_CENTER(vector, 2f, 0, iParam3, 16384))
					return i;
		}
	}

	return -1;
}

Volume func_27(Vector3 vParam0, var uParam1, var uParam2, float fParam3, char* sParam4, BOOL bParam5, Entity eParam6, int iParam7, BOOL bParam8, int iParam9) // Position - 0xCE3 (3299)
{
	Volume volume;
	int num;
	var entityCoords;

	if (!bParam8 && NETWORK::NETWORK_IS_GAME_IN_PROGRESS())
		return 0;

	if (fParam3 <= 0.1f)
		return 0;

	if (func_23(vParam0))
		return 0;

	num = 0;

	if (!bParam5)
		num = num | 2;

	num = num | 1;

	if (!ENTITY::DOES_ENTITY_EXIST(eParam6))
	{
		if (func_52(vParam0))
			return 0;
	
		volume = VOLUME::_CREATE_VOLUME_LOCK(vParam0, fParam3, num, 0);
	}
	else
	{
		entityCoords = { ENTITY::GET_ENTITY_COORDS(eParam6, false, false) };
		volume = VOLUME::_CREATE_VOLUME_LOCK_ATTACHED_TO_ENTITY(eParam6, fParam3, num, 0);
	}

	if (iParam7 != 0)
		VOLUME::_0xB440F4E35393FC39(volume, iParam7);

	if (iParam9 >= 0f)
		VOLUME::_0xD460135C98940274(volume, iParam9);

	func_53(volume, bParam8);
	return volume;
}

void func_28(int iParam0, int iParam1, BOOL bParam2) // Position - 0xD9D (3485)
{
	if (iParam0 < 0 || iParam0 > Global_1393237.f_11)
		return;

	if (bParam2)
	{
	}

	Global_1393237.f_11[iParam0 /*30*/].f_10 = Global_1393237.f_11[iParam0 /*30*/].f_10 || iParam1;
	return;
}

BOOL func_29(var uParam0, var uParam1, var uParam2) // Position - 0xDE1 (3553)
{
	int num;

	num = func_54(uParam0);

	if (num < 0)
		return false;

	return func_14(num, 1);
}

BOOL func_30(Vector3 vParam0, var uParam1, var uParam2) // Position - 0xE04 (3588)
{
	if (!func_23(Global_1393237.f_200))
		return BUILTIN::VDIST(Global_1393237.f_200, vParam0) < 5f;

	return false;
}

int func_31(BOOL bParam0) // Position - 0xE32 (3634)
{
	int num;

	num = func_55(true);

	if (bParam0)
		return num + 1;

	return num;
}

BOOL func_32(var uParam0, var uParam1, var uParam2, var uParam3) // Position - 0xE4F (3663)
{
	int num;

	if (!func_56(false, uParam0, -1, -1))
		return false;

	if (Global_1327479.f_5 > MISC::GET_GAME_TIMER())
		return false;

	if (!func_57(4))
		return false;

	if (!func_58(func_5(), uParam0))
		return false;

	if (func_59() && func_60(uParam0, iLocal_14))
		if (func_61())
			num = 0;
		else
			num = 75;
	else
		num = 100;

	if (MISC::GET_RANDOM_INT_IN_RANGE(0, 65536) % 100 >= num)
		return false;

	return true;
}

BOOL func_33(var uParam0, var uParam1, var uParam2) // Position - 0xEE0 (3808)
{
	int i;

	for (i = 0; i < Global_40.f_10991.f_4; i = i + 1)
	{
		if (func_51(Global_40.f_10991.f_4[i /*3*/], uParam0, 10f, true))
			return true;
	}

	return false;
}

BOOL func_34(int iParam0, BOOL bParam1) // Position - 0xF25 (3877)
{
	if (func_62(PLAYER::PLAYER_ID(), false, true, true))
		return true;

	if (func_17())
		return true;

	if (func_14(iParam0, 4096) || func_14(iParam0, 131072))
		return true;

	return false;
}

BOOL func_35(var uParam0, var uParam1, var uParam2, int iParam3, int iParam4, int iParam5) // Position - 0xF6B (3947)
{
	var unk;
	var unk6;

	if (func_23(uParam0))
		return false;

	unk = 4;
	unk[0] = iParam4;
	unk6 = 4;
	unk6[0] = 16384;
	unk6[1] = iParam5;

	if (VOLUME::_0x870E9981ED27C815(uParam0, &unk, &unk6, iParam3))
		return true;

	return false;
}

BOOL func_36(int iParam0) // Position - 0xFB8 (4024)
{
	float distanceBetweenCoords;
	BOOL flag;
	float num;

	distanceBetweenCoords = MISC::GET_DISTANCE_BETWEEN_COORDS(Global_36, Global_1393237.f_11[iParam0 /*30*/].f_3, true);
	flag = func_63(iParam0, distanceBetweenCoords, true);

	if (flag)
		num = 130f;
	else
		num = 100f;

	if (distanceBetweenCoords < num)
		return true;

	return false;
}

BOOL func_37(Vector3 vParam0, var uParam1, var uParam2, int iParam3) // Position - 0x1008 (4104)
{
	int i;
	float distanceBetweenCoords;
	int num;

	if (iLocal_14 == -1)
		iLocal_14 = func_39(vParam0);

	num = func_40(iLocal_14);

	for (i = 0; i < Global_1393237.f_11; i = i + 1)
	{
		if (i != iParam3)
		{
			if (!func_23(Global_1393237.f_11[i /*30*/].f_3))
			{
				distanceBetweenCoords = MISC::GET_DISTANCE_BETWEEN_COORDS(vParam0, Global_1393237.f_11[i /*30*/].f_3, true);
			
				if (distanceBetweenCoords < func_41(func_5(), num, false))
					return true;
			}
		}
	}

	return false;
}

BOOL func_38(var uParam0, var uParam1, var uParam2, int iParam3, BOOL bParam4) // Position - 0x108B (4235)
{
	if (func_30(uParam0) || func_14(iParam3, 524288))
		return true;

	if (func_64(iParam3))
		return true;

	if (bParam4)
		if (Global_1393237.f_8 + 1 > Global_1393237.f_6)
			return false;
	else if (Global_1393237.f_7 + 1 > Global_1393237.f_6)
		return false;

	if (func_65(50, false, true))
		return false;

	if (bParam4)
		if (func_16())
			return false;

	return true;
}

int func_39(Vector3 vParam0, var uParam1, var uParam2) // Position - 0x1111 (4369)
{
	return func_66(ZONE::_GET_MAP_ZONE_AT_COORDS(vParam0, 10));
}

int func_40(int iParam0) // Position - 0x1127 (4391)
{
	int num;

	num = func_68(iParam0, func_67(), false, 0);
	return func_69(num);
}

float func_41(int iParam0, int iParam1, BOOL bParam2) // Position - 0x1143 (4419)
{
	if (bParam2)
		return 200f;

	switch (iParam0)
	{
		case 0:
			switch (iParam1)
			{
				case 0:
					return 220f;
			
				case 3:
					return 200f;
			
				default:
					return 300f;
			}
			break;
	}

	return 400f;
}

BOOL func_42(int iParam0, int iParam1) // Position - 0x11A3 (4515)
{
	return iParam0 && iParam1 != false;
}

Hash func_43() // Position - 0x11B2 (4530)
{
	return 0;
}

void func_44(int iParam0, int iParam1) // Position - 0x11BB (4539)
{
	if (iParam0 >= 0 && iParam0 < 6)
		Global_1393237.f_11[iParam0 /*30*/].f_24 = iParam1;

	return;
}

int func_45() // Position - 0x11E1 (4577)
{
	return Global_1894899.f_2;
}

BOOL func_46(int iParam0, int iParam1) // Position - 0x11EF (4591)
{
	return iParam0 && iParam1 != false;
}

BOOL func_47(const char* sParam0) // Position - 0x11FE (4606)
{
	int i;

	i = 0;

	for (i = 0; i < Global_1934603.f_161; i = i + 1)
	{
		if (MISC::ARE_STRINGS_EQUAL(&(Global_1934603[i /*16*/].f_10), sParam0))
			return true;
	}

	return false;
}

void func_48(int iParam0) // Position - 0x1238 (4664)
{
	if (func_46(iParam0, 1))
		func_70(1);

	return;
}

int func_49(int iParam0) // Position - 0x124F (4687)
{
	int num;

	num = Global_1393237.f_11[iParam0 /*30*/];
	func_71(&num, 0, 0, 0, 1, 0, 0, false);
	return num;
}

BOOL func_50(int iParam0) // Position - 0x1272 (4722)
{
	return Global_1899515 > iParam0;
}

BOOL func_51(float fParam0, var uParam1, var uParam2, var uParam3, var uParam4, var uParam5, float fParam6, BOOL bParam7) // Position - 0x1281 (4737)
{
	if (fParam6 < 0f)
		fParam6 = 0f;

	if (MISC::ABSF(fParam0 - uParam3) <= fParam6)
		if (MISC::ABSF(fParam0.f_1 - uParam3.f_1) <= fParam6)
			if (!bParam7 || MISC::ABSF(fParam0.f_2 - uParam3.f_2) <= fParam6)
				return true;

	return false;
}

BOOL func_52(Vector3 vParam0, var uParam1, var uParam2) // Position - 0x12D6 (4822)
{
	return VOLUME::_IS_POINT_NEAR_VOLUME_LOCK_CENTER(vParam0, 0.5f, 0, 0, 16384);
}

int func_53(Volume volParam0, BOOL bParam1) // Position - 0x12F0 (4848)
{
	Volume volLockRequestId;
	int i;

	if (!bParam1 && NETWORK::NETWORK_IS_GAME_IN_PROGRESS())
		return 0;

	!VOLUME::_IS_VOLUME_LOCK_REQUEST_VALID_2(volParam0);

	for (i = 0; i < Global_1911670; i = i + 1)
	{
		volLockRequestId = Global_1911670[i];
	
		if (!VOLUME::_IS_VOLUME_LOCK_REQUEST_VALID_2(volLockRequestId) || volLockRequestId == volParam0)
		{
			Global_1911670[i] = volParam0;
			return 1;
		}
	}

	return 0;
}

int func_54(var uParam0, var uParam1, var uParam2) // Position - 0x1358 (4952)
{
	int i;

	i = -1;

	for (i = 0; i < 6; i = i + 1)
	{
		if (func_64(i))
			if (func_51(uParam0, Global_1393237.f_11[i /*30*/].f_3, 10f, false))
				return i;
	}

	return -1;
}

int func_55(BOOL bParam0) // Position - 0x13A3 (5027)
{
	int num;
	int numberOfFollowers;
	var hasLeader;
	int i;
	Ped pedAsGroupMember;

	if (bParam0)
		return func_72(Global_1359489.f_4);

	PED::GET_GROUP_SIZE(func_73(), &hasLeader, &numberOfFollowers);

	if (numberOfFollowers == 0)
		return 0;

	for (i = 0; i < numberOfFollowers; i = i + 1)
	{
		pedAsGroupMember = PED::GET_PED_AS_GROUP_MEMBER(func_73(), i);
	
		if (func_74(pedAsGroupMember))
			num = num + 1;
	}

	return num;
}

BOOL func_56(BOOL bParam0, var uParam1, var uParam2, var uParam3, int iParam4, int iParam5) // Position - 0x1403 (5123)
{
	BOOL flag;

	if (bParam0)
	{
		if (iParam4 == -1)
			iParam4 = func_39(uParam1);
	
		flag = iParam4 == 10;
	
		if (!flag)
			if (Global_1393237.f_1 != 0 && MISC::GET_GAME_TIMER() - Global_1393237.f_1 < func_75(iParam5))
				return false;
		else if (Global_1393237.f_1 != 0 && MISC::GET_GAME_TIMER() - Global_1393237.f_1 < 961920)
			return false;
	
		if (Global_1393237.f_2 != 0)
			if (MISC::GET_GAME_TIMER() - Global_1393237.f_2 < func_76())
				return false;
	}
	else
	{
		if (Global_1393237 != 0 && MISC::GET_GAME_TIMER() - Global_1393237 < func_77())
			return false;
	
		if (Global_1393237.f_2 != 0)
			if (MISC::GET_GAME_TIMER() - Global_1393237.f_2 < func_76())
				return false;
	}

	if (MISC::GET_GAME_TIMER() < Global_1393237.f_4)
		return false;

	return true;
}

BOOL func_57(int iParam0) // Position - 0x14EF (5359)
{
	if (!(iParam0 > -1 && iParam0 <= 80))
		return false;

	if (Global_1572887.f_12 == -1)
		return func_78(Global_1835011[iParam0 /*74*/].f_1, true);

	return UNLOCK::UNLOCK_IS_UNLOCKED(Global_1835011[iParam0 /*74*/].f_2) && !UNLOCK::UNLOCK_IS_VISIBLE(Global_1835011[iParam0 /*74*/].f_2);
}

BOOL func_58(int iParam0, var uParam1, var uParam2, var uParam3) // Position - 0x154E (5454)
{
	float num;
	BOOL flag;

	num = uParam1.f_2;
	flag = Global_36.f_2;

	if (flag < num - 45f)
		return false;

	return true;
}

BOOL func_59() // Position - 0x1576 (5494)
{
	if (Global_1392135.f_3 != -1)
		return true;

	return Global_1392135.f_3 != -1;
}

BOOL func_60(var uParam0, var uParam1, var uParam2, int iParam3) // Position - 0x1594 (5524)
{
	int num;

	if (iParam3 == -1)
		iParam3 = func_39(uParam0);

	num = func_68(iParam3, false, false, 0);

	if (func_79(num, uParam0, false))
		return 1;

	return 0;
}

BOOL func_61() // Position - 0x15CA (5578)
{
	if (func_80(64) || func_80(256) || func_80(1024) || func_80(4096) || func_80(16384) || func_80(65536))
		return true;

	return false;
}

BOOL func_62(Player plParam0, BOOL bParam1, BOOL bParam2, BOOL bParam3) // Position - 0x1622 (5666)
{
	var data;
	int i;
	Hash crimeType;

	if (plParam0 == PLAYER::PLAYER_ID())
		return func_81(bParam1, bParam2, bParam3);

	if (Global_1572887.f_12 != -1)
		if (plParam0 == Global_1224589.f_5)
			if (!Global_1224589.f_6)
				return false;
		else if (!ENTITY::DOES_ENTITY_EXIST(PLAYER::GET_PLAYER_PED(plParam0)))
			return false;
	else if (!ENTITY::DOES_ENTITY_EXIST(PLAYER::GET_PLAYER_PED(plParam0)))
		return false;

	if (LAW::IS_LAW_INCIDENT_ACTIVE(plParam0))
	{
		LAW::_0xCBFB4951F2E3934C(plParam0, &data);
	
		if (bParam3 || data.f_10 > 0 || PLAYER::GET_PLAYER_WANTED_LEVEL(plParam0) > 0)
			return true;
	}
	else if (bParam2 && !(LAW::_0x148E7AC8141C9E64(plParam0) == 1370593166))
	{
		return false;
	}

	for (i = 0; i < 24; i = i + 1)
	{
		if (LAW::GET_PLAYER_REGISTERED_CRIME(plParam0, i, &crimeType))
			if (crimeType.f_10 && bParam3 || LAW::_0xDAEFDFDB2AEECE37(crimeType, crimeType.f_7) > 0)
				return true;
	}

	if (bParam1)
		if (LAW::ARE_WITNESSES_ACTIVE(plParam0) || LAW::_ARE_INVESTIGATORS_ACTIVE(plParam0, false, 0))
			if (bParam3 || LAW::_0xE083BEDA81709891(plParam0) > 0)
				return true;

	return false;
}

BOOL func_63(int iParam0, float fParam1, BOOL bParam2) // Position - 0x1757 (5975)
{
	if (fParam1 < 180f)
	{
		if (CAM::IS_SCREEN_FADED_IN() || CAM::IS_SCREEN_FADING_IN())
		{
			if (CAM::IS_SPHERE_VISIBLE(Global_1393237.f_11[iParam0 /*30*/].f_3 + { 1f, 0f, 0f }, 3f))
				return 1;
		
			if (bParam2)
				if (CAM::IS_SPHERE_VISIBLE(Global_1393237.f_11[iParam0 /*30*/].f_3 + { 5.5f, 0f, 0f }, 3f))
					return 1;
		}
	}

	return 0;
}

BOOL func_64(int iParam0) // Position - 0x17C1 (6081)
{
	if (iParam0 < 0 || iParam0 > Global_1393237.f_11)
		return false;

	return Global_1393237.f_11[iParam0 /*30*/].f_2 != -1;
}

BOOL func_65(int iParam0, BOOL bParam1, BOOL bParam2) // Position - 0x17F1 (6129)
{
	int num;

	if (Global_1572887.f_12 != -1)
	{
		if (bParam2 && iParam0 == 0 && bParam1 == false)
			return Global_1898164.f_163;
	
		if (bParam2 && iParam0 == 0 && bParam1 == true)
			return Global_1898164.f_164;
	
		if (func_82())
			return true;
	
		if (Global_1058888.f_3 && !Global_1572887.f_8)
			if (Global_1055058[PLAYER::NETWORK_PLAYER_ID_TO_INT() /*116*/].f_114 && NETWORK::NETWORK_IS_IN_TUTORIAL_SESSION())
				return true;
	}
	else if (bParam2 && iParam0 == 0)
	{
		if (!bParam1)
			return Global_1898164.f_163;
		else
			return Global_1898164.f_164;
	}

	if (Global_1898164.f_1[0 /*5*/].f_2 == 8)
	{
		num = func_83(Global_1898164.f_1[0 /*5*/]);
	
		if (func_84(num) && func_85(Global_1347702[num /*49*/].f_12, 131072))
			return false;
	}

	if (iParam0 == 0 && func_86(Global_1898164.f_1[0 /*5*/]))
		return true;

	if (Global_1935630 && 40959 & -1 - iParam0 != false)
		return true;

	if (!bParam1)
		if (MISC::GET_GAME_TIMER() - 5000 < Global_1898438)
			return true;

	switch (Global_1898164.f_1[0 /*5*/].f_2)
	{
		case 0:
			return false;
	
		case 1:
			return iParam0 & 1 == 0;
	
		case 2:
			return iParam0 & 16 == 0;
	
		case 3:
			return iParam0 & 128 == 0;
	
		case 4:
			return iParam0 & 2 == 0;
	
		case 5:
			return iParam0 & 32 == 0;
	
		case 6:
			return iParam0 & 4 == 0;
	
		case 8:
			return iParam0 & 8 == 0;
	
		case 9:
			return iParam0 & 64 == 0;
	
		case 10:
			return iParam0 & 512 == 0;
	
		case 11:
			return iParam0 & 256 == 0;
	
		default:
		
	}

	return false;
}

int func_66(Hash hParam0) // Position - 0x19F5 (6645)
{
	switch (hParam0)
	{
		case joaat("riobravo"):
			return 14;
	
		case joaat("GaptoothRidge"):
			return 13;
	
		case joaat("scarlettmeadows"):
			return 11;
	
		case joaat("GuarmaD"):
			return 8;
	
		case joaat("GrizzliesEast"):
			return 6;
	
		case joaat("ChollaSprings"):
			return 15;
	
		case joaat("heartlands"):
			return 9;
	
		case joaat("roanoke"):
			return 10;
	
		case joaat("greatplains"):
			return 4;
	
		case joaat("bigvalley"):
			return 1;
	
		case joaat("HennigansStead"):
			return 16;
	
		case joaat("BluewaterMarsh"):
			return 2;
	
		case joaat("GrizzliesWest"):
			return 7;
	
		case joaat("talltrees"):
			return 12;
	
		case joaat("Cumberland"):
			return 3;
	
		case joaat("bayounwa"):
			return 0;
	
		default:
		
	}

	return -1;
}

BOOL func_67() // Position - 0x1AAF (6831)
{
	if (func_1() != -1)
		return false;

	if (Global_40.f_39 == joaat("player_three"))
		return true;

	return false;
}

int func_68(int iParam0, BOOL bParam1, BOOL bParam2, int iParam3) // Position - 0x1AD4 (6868)
{
	BOOL flag;

	flag = func_67() && !bParam2;

	switch (iParam0)
	{
		case 0:
		case 11:
			return 2;
	
		case 1:
			if (!flag && !bParam1)
				return 0;
			else
				return 4;
			break;
	
		case 3:
		case 9:
			return 0;
	
		case 4:
		case 12:
			if (flag || bParam1)
				return 3;
			break;
	
		case 5:
			if (flag || bParam1)
				return 3;
			break;
	
		case 10:
			return 1;
	
		case 15:
		case 16:
			return 5;
	}

	return -1;
}

int func_69(int iParam0) // Position - 0x1B8C (7052)
{
	switch (iParam0)
	{
		case 0:
			return 2;
	
		case 1:
			return 3;
	
		case 2:
			return 0;
	
		case 3:
			return 1;
	
		default:
		
	}

	return -1;
}

void func_70(int iParam0) // Position - 0x1BC5 (7109)
{
	if (ENTITY::DOES_ENTITY_EXIST(PLAYER::PLAYER_PED_ID()))
		if (iParam0 == 1)
			DECORATOR::DECOR_SET_BOOL(PLAYER::PLAYER_PED_ID(), "Inspecting_Item", true);
		else if (DECORATOR::DECOR_EXIST_ON(PLAYER::PLAYER_PED_ID(), "Inspecting_Item"))
			DECORATOR::DECOR_REMOVE(PLAYER::PLAYER_PED_ID(), "Inspecting_Item");

	return;
}

void func_71(var uParam0, int iParam1, int iParam2, int iParam3, int iParam4, int iParam5, int iParam6, BOOL bParam7) // Position - 0x1C08 (7176)
{
	int num;
	int i;
	int num2;
	int j;
	int k;
	int l;
	int m;

	num = func_87(*uParam0);
	i = func_88(*uParam0);
	num2 = func_89(*uParam0);
	j = func_90(*uParam0);
	k = func_91(*uParam0);
	l = func_92(*uParam0);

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

	for (m = func_93(i, num); num2 > m; m = func_93(i, num))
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

	func_94(uParam0, l, k, j, num2, i, num);
	return;
}

int func_72(BOOL bParam0) // Position - 0x1D90 (7568)
{
	int num;
	BOOL flag;

	flag = bParam0;

	if (flag < false)
	{
		num = 1;
		func_95(&flag, -2147483648);
	}
	else
	{
		num = 0;
	}

	while (flag > false)
	{
		flag = flag && flag - 1;
		num = num + 1;
	}

	return num;
}

int func_73() // Position - 0x1DD0 (7632)
{
	return PLAYER::GET_PLAYER_GROUP(PLAYER::GET_PLAYER_INDEX());
}

BOOL func_74(Ped pedParam0) // Position - 0x1DE0 (7648)
{
	int i;
	Ped ped;

	if (!ENTITY::DOES_ENTITY_EXIST(pedParam0))
		return false;

	if (func_1() != -1)
		return false;

	for (i = 0; i < 27; i = i + 1)
	{
		ped = Global_1360165[i /*1157*/];
	
		if (!ENTITY::IS_ENTITY_DEAD(ped) && pedParam0 == ped)
			return true;
	}

	return false;
}

int func_75(int iParam0) // Position - 0x1E39 (7737)
{
	int i;
	int num;
	int num2;
	int num3;
	int num4;

	func_96(&num2, &num3, &num4);

	for (i = 0; i < 6; i = i + 1)
	{
		if (Global_1393237.f_11[i /*30*/].f_2 == 0)
			if (func_14(i, num2) || func_14(i, num3))
				if (num < 1083240)
					num = 1083240;
			else if (func_14(i, num4))
				if (num < 720720)
					num = 720720;
	}

	if (num <= 0)
		num = 360360;

	if (iParam0 != -1)
		if (iParam0 == Global_1393237.f_209)
			num = BUILTIN::FLOOR(2f * (float)num);

	return num;
}

int func_76() // Position - 0x1EDC (7900)
{
	return 240000;
}

int func_77() // Position - 0x1EE8 (7912)
{
	int i;
	int num;
	int num2;
	int num3;
	int num4;

	func_96(&num2, &num3, &num4);

	for (i = 0; i < 6; i = i + 1)
	{
		if (Global_1393237.f_11[i /*30*/].f_2 != 0)
			if (func_14(i, num2))
				num = 2885760;
			else if (func_14(i, num3))
				if (num < 2882880)
					num = 2882880;
			else if (func_14(i, num4))
				if (num < 2880000)
					num = 2880000;
	}

	if (num <= 0)
		num = 1440000;

	return num;
}

BOOL func_78(int iParam0, BOOL bParam1) // Position - 0x1F75 (8053)
{
	switch (func_97(iParam0))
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

BOOL func_79(int iParam0, Vector3 vParam1, var uParam2, var uParam3, BOOL bParam4) // Position - 0x1FA6 (8102)
{
	if (!func_98(iParam0, false))
		return false;

	if (!VOLUME::DOES_VOLUME_EXIST(Global_1392050[iParam0 /*14*/].f_13))
		func_99(iParam0);

	if (VOLUME::DOES_VOLUME_EXIST(Global_1392050[iParam0 /*14*/].f_13))
	{
		if (bParam4 || !func_67() && func_100(iParam0) || func_67() && func_101(iParam0))
			return VOLUME::IS_POINT_IN_VOLUME(Global_1392050[iParam0 /*14*/].f_13, vParam1);
	}
	else
	{
		switch (func_102())
		{
			case 13:
			case 14:
			case 15:
			case 16:
				if (iParam0 == 5)
					return true;
				break;
		}
	}

	return false;
}

BOOL func_80(int iParam0) // Position - 0x205E (8286)
{
	return Global_1392135.f_1 && iParam0 != false;
}

BOOL func_81(BOOL bParam0, BOOL bParam1, BOOL bParam2) // Position - 0x2071 (8305)
{
	if (Global_1935630.f_18)
		if (bParam2 || Global_1935630.f_19 > 0 || Global_1935630.f_17 > 0)
			return 1;
	else if (bParam1 && !(Global_1935630.f_15 == 1370593166))
		return 0;

	if (Global_1935630.f_20 > 0 || bParam2 && Global_1935630.f_20 > -1)
		return 1;

	if (bParam0)
		if (Global_1935630.f_13)
			if (bParam2 || Global_1935630.f_21 > 0)
				return 1;

	return 0;
}

BOOL func_82() // Position - 0x210F (8463)
{
	if (Global_1048576)
		return true;

	if (Global_1572887.f_4)
		return true;

	if (Global_524298)
		return true;

	if (Global_1048577)
		return true;

	if (Global_1051043 == -1 && Global_1572887.f_6 & true != 0)
		return true;

	return false;
}

int func_83(int iParam0) // Position - 0x2162 (8546)
{
	if (!func_86(iParam0))
		return -1;

	return func_104(func_103(iParam0));
}

BOOL func_84(int iParam0) // Position - 0x2182 (8578)
{
	return iParam0 > -1 && iParam0 < 200;
}

BOOL func_85(int iParam0, int iParam1) // Position - 0x2198 (8600)
{
	return iParam0 && iParam1 != false;
}

BOOL func_86(int iParam0) // Position - 0x21A7 (8615)
{
	if (Global_1572887.f_12 == -1)
		return iParam0 > 0 && iParam0 < 771;

	return iParam0 > 0 && iParam0 < 20001;
}

int func_87(int iParam0) // Position - 0x21DA (8666)
{
	return (BUILTIN::SHIFT_RIGHT(iParam0, 26) & 31 * MISC::IS_BIT_SET(iParam0, 31) ? -1 : 1) + 1898;
}

int func_88(int iParam0) // Position - 0x21FF (8703)
{
	return BUILTIN::SHIFT_RIGHT(iParam0, 22) & 15;
}

int func_89(int iParam0) // Position - 0x2212 (8722)
{
	return BUILTIN::SHIFT_RIGHT(iParam0, 17) & 31;
}

int func_90(int iParam0) // Position - 0x2225 (8741)
{
	return BUILTIN::SHIFT_RIGHT(iParam0, 12) & 31;
}

int func_91(int iParam0) // Position - 0x2238 (8760)
{
	return BUILTIN::SHIFT_RIGHT(iParam0, 6) & 63;
}

int func_92(int iParam0) // Position - 0x224A (8778)
{
	return BUILTIN::SHIFT_RIGHT(iParam0, 0) & 63;
}

int func_93(int iParam0, int iParam1) // Position - 0x225C (8796)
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

void func_94(var uParam0, int iParam1, int iParam2, int iParam3, int iParam4, int iParam5, int iParam6) // Position - 0x22F6 (8950)
{
	func_106(uParam0, iParam6);
	func_107(uParam0, iParam5);
	func_108(uParam0, iParam4);
	func_109(uParam0, iParam3);
	func_110(uParam0, iParam2);
	func_111(uParam0, iParam1);
	return;
}

void func_95(var uParam0, int iParam1) // Position - 0x232E (9006)
{
	*uParam0 = *uParam0 - *uParam0 && iParam1;
	return;
}

void func_96(var uParam0, var uParam1, var uParam2) // Position - 0x2343 (9027)
{
	*uParam0 = 9484;
	*uParam1 = 66;
	*uParam2 = 128;
	return;
}

int func_97(int iParam0) // Position - 0x235B (9051)
{
	if (!func_86(iParam0))
		return -1;

	return func_112(iParam0);
}

BOOL func_98(int iParam0, BOOL bParam1) // Position - 0x2377 (9079)
{
	if (iParam0 < 0)
		return false;

	if (iParam0 >= 6 && !bParam1 || iParam0 > 10 && bParam1)
		return false;

	return true;
}

void func_99(int iParam0) // Position - 0x23AF (9135)
{
	switch (iParam0)
	{
		case 0:
			Global_1392050[iParam0 /*14*/].f_13 = VOLUME::_CREATE_VOLUME_AGGREGATE_WITH_CUSTOM_NAME("GangTerritoryODR");
			VOLUME::_ADD_CYLINDER_VOLUME_TO_VOLUME_AGGREGATE(Global_1392050[iParam0 /*14*/].f_13, -2130.477f, 650.93f, 134f, 0f, 0f, -9.000001f, 550f, 290f, 400f);
			VOLUME::_ADD_BOX_VOLUME_TO_VOLUME_AGGREGATE(Global_1392050[iParam0 /*14*/].f_13, -1515.893f, 438.8593f, 123.8794f, 0f, 0f, -22.99999f, 998f, 473f, 800f);
			VOLUME::_ADD_CYLINDER_VOLUME_TO_VOLUME_AGGREGATE(Global_1392050[iParam0 /*14*/].f_13, -793.1203f, 320.4612f, 67.59668f, 0f, 0f, 22f, 725f, 604f, 400f);
			VOLUME::_ADD_CYLINDER_VOLUME_TO_VOLUME_AGGREGATE(Global_1392050[iParam0 /*14*/].f_13, -337.4048f, 658.247f, 151f, 0f, 0f, -5f, 421f, 576f, 400f);
			VOLUME::_ADD_CYLINDER_VOLUME_TO_VOLUME_AGGREGATE(Global_1392050[iParam0 /*14*/].f_13, 256.0334f, 1317.352f, 189.7937f, 0f, 0f, 17.999998f, 693f, 492f, 400f);
			VOLUME::_ADD_CYLINDER_VOLUME_TO_VOLUME_AGGREGATE(Global_1392050[iParam0 /*14*/].f_13, 335.598f, 633.835f, 151f, 0f, 0f, 11.68f, 421f, 576f, 400f);
			break;
	
		case 1:
			Global_1392050[iParam0 /*14*/].f_13 = VOLUME::_CREATE_VOLUME_AGGREGATE_WITH_CUSTOM_NAME("GangTerritoryINB");
			VOLUME::_ADD_CYLINDER_VOLUME_TO_VOLUME_AGGREGATE(Global_1392050[iParam0 /*14*/].f_13, 2309.554f, 1094.065f, 122.2573f, 0f, 0f, -7f, 311f, 357f, 400f);
			VOLUME::_ADD_CYLINDER_VOLUME_TO_VOLUME_AGGREGATE(Global_1392050[iParam0 /*14*/].f_13, 2448.154f, 1722.388f, 106.8464f, 0f, 0f, -14.999998f, 329f, 503f, 400f);
			VOLUME::_ADD_CYLINDER_VOLUME_TO_VOLUME_AGGREGATE(Global_1392050[iParam0 /*14*/].f_13, 2373f, 1410.837f, 88f, 0f, 0f, -7.999999f, 323f, 274f, 399f);
			VOLUME::_ADD_CYLINDER_VOLUME_TO_VOLUME_AGGREGATE(Global_1392050[iParam0 /*14*/].f_13, 2913.5208f, 1417.0388f, 51.85259f, 0f, 0f, -7.999999f, 1000f, 1000f, 399f);
			break;
	
		case 2:
			Global_1392050[iParam0 /*14*/].f_13 = VOLUME::_CREATE_VOLUME_BOX_WITH_CUSTOM_NAME(1444.1239f, -1663.9724f, 103f, 0f, 0f, 24.999998f, 785f, 1402.4618f, 800f, "GangTerritoryEXC");
			break;
	
		case 3:
			Global_1392050[iParam0 /*14*/].f_13 = VOLUME::_CREATE_VOLUME_AGGREGATE_WITH_CUSTOM_NAME("GangTerritorySAV");
			VOLUME::_ADD_BOX_VOLUME_TO_VOLUME_AGGREGATE(Global_1392050[iParam0 /*14*/].f_13, -2316.8262f, -1167.4058f, 153.71268f, 0f, 0f, 30f, 676.5008f, 927.01086f, 163.30977f);
			VOLUME::_ADD_BOX_VOLUME_TO_VOLUME_AGGREGATE(Global_1392050[iParam0 /*14*/].f_13, -2192.601f, -1729.9479f, 153.71265f, 0f, 0f, 28.40238f, 346.89224f, 176.33441f, 163.30977f);
			VOLUME::_ADD_BOX_VOLUME_TO_VOLUME_AGGREGATE(Global_1392050[iParam0 /*14*/].f_13, -2054.5518f, -1804.5233f, 153.71265f, 0f, 0f, -37.77114f, 316.7911f, 176.33441f, 163.30977f);
			VOLUME::_ADD_BOX_VOLUME_TO_VOLUME_AGGREGATE(Global_1392050[iParam0 /*14*/].f_13, -1966.2711f, -1572.0857f, 153.71265f, 0f, 0f, 98.67613f, 548.4231f, 322.82635f, 163.30977f);
			break;
	
		case 4:
			Global_1392050[iParam0 /*14*/].f_13 = VOLUME::_CREATE_VOLUME_AGGREGATE_WITH_CUSTOM_NAME("GangTerritoryRAN");
			VOLUME::_ADD_BOX_VOLUME_TO_VOLUME_AGGREGATE(Global_1392050[iParam0 /*14*/].f_13, -1746.9244f, 208.30455f, 220.68335f, 0f, 0f, 0f, 956.0742f, 1526.9171f, 400f);
			VOLUME::_ADD_BOX_VOLUME_TO_VOLUME_AGGREGATE(Global_1392050[iParam0 /*14*/].f_13, -2682.7866f, 256.49728f, 220.68335f, 0f, 0f, 0f, 956.0742f, 1427.5986f, 400f);
			break;
	
		case 5:
			Global_1392050[iParam0 /*14*/].f_13 = VOLUME::_CREATE_VOLUME_AGGREGATE_WITH_CUSTOM_NAME("GangTerritoryBND");
			VOLUME::_ADD_BOX_VOLUME_TO_VOLUME_AGGREGATE(Global_1392050[iParam0 /*14*/].f_13, -1425.6335f, -2201.1902f, 53.50934f, 0f, 0f, 0f, 296.60144f, 304.13895f, 89.12419f);
			VOLUME::_ADD_BOX_VOLUME_TO_VOLUME_AGGREGATE(Global_1392050[iParam0 /*14*/].f_13, -4672.8555f, -3822.9607f, 53.509335f, 0f, 0f, 91.017204f, 3000f, 6900f, 250.124f);
			VOLUME::_ADD_BOX_VOLUME_TO_VOLUME_AGGREGATE(Global_1392050[iParam0 /*14*/].f_13, -4136.813f, -2096.9556f, 53.50934f, 0f, 0f, 0f, 3500.01f, 600f, 300f);
			break;
	
		default:
			return;
	}

	return;
}

BOOL func_100(int iParam0) // Position - 0x283F (10303)
{
	switch (iParam0)
	{
		case 0:
		case 1:
		case 2:
		case 5:
			return true;
	
		case 3:
		case 4:
			return false;
	}

	return false;
}

BOOL func_101(int iParam0) // Position - 0x2882 (10370)
{
	switch (iParam0)
	{
		case 0:
		case 1:
		case 2:
			return 0;
	
		case 3:
		case 4:
		case 5:
			return 1;
	}

	return 0;
}

int func_102() // Position - 0x28C5 (10437)
{
	return Global_1897952.f_41;
}

BOOL func_103(int iParam0) // Position - 0x28D3 (10451)
{
	if (Global_1572887.f_12 == -1)
		return Global_12106[iParam0 /*7*/];

	if (iParam0 < 0 || iParam0 >= 20001)
		return false;

	return Global_1058888.f_428[iParam0 /*2*/];
}

int func_104(BOOL bParam0) // Position - 0x2911 (10513)
{
	return BUILTIN::SHIFT_RIGHT(bParam0, 5) & 1023;
}

var func_105(BOOL bParam0, var uParam1, var uParam2) // Position - 0x2924 (10532)
{
	if (bParam0)
		return uParam1;

	return uParam2;
}

void func_106(var uParam0, int iParam1) // Position - 0x293B (10555)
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

void func_107(var uParam0, int iParam1) // Position - 0x29C1 (10689)
{
	if (iParam1 < 0 || iParam1 > 11)
		return;

	*uParam0 = *uParam0 - *uParam0 & 62914560;
	*uParam0 = *uParam0 || BUILTIN::SHIFT_LEFT(iParam1, 22);
	return;
}

void func_108(var uParam0, int iParam1) // Position - 0x29FD (10749)
{
	int num;
	int num2;

	num = func_88(*uParam0);
	num2 = func_87(*uParam0);

	if (iParam1 < 1 || iParam1 > func_93(num, num2))
		return;

	*uParam0 = *uParam0 - *uParam0 & 4063232;
	*uParam0 = *uParam0 || BUILTIN::SHIFT_LEFT(iParam1, 17);
	return;
}

void func_109(var uParam0, int iParam1) // Position - 0x2A50 (10832)
{
	if (iParam1 < 0 || iParam1 > 23)
		return;

	*uParam0 = *uParam0 - *uParam0 & 126976;
	*uParam0 = *uParam0 || BUILTIN::SHIFT_LEFT(iParam1, 12);
	return;
}

void func_110(var uParam0, int iParam1) // Position - 0x2A8B (10891)
{
	if (iParam1 < 0 || iParam1 >= 60)
		return;

	*uParam0 = *uParam0 - *uParam0 & 4032;
	*uParam0 = *uParam0 || BUILTIN::SHIFT_LEFT(iParam1, 6);
	return;
}

void func_111(var uParam0, int iParam1) // Position - 0x2AC4 (10948)
{
	if (iParam1 < 0 || iParam1 >= 60)
		return;

	*uParam0 = *uParam0 - *uParam0 & 63;
	*uParam0 = *uParam0 || BUILTIN::SHIFT_LEFT(iParam1, 0);
	return;
}

int func_112(int iParam0) // Position - 0x2AFC (11004)
{
	int num;

	if (Global_1572887.f_12 == -1)
		return Global_12106[iParam0 /*7*/].f_1;

	num = func_113(iParam0);

	if (num < 0)
		return 0;

	return Global_1058888.f_40431.f_1[num /*2*/].f_1;
}

int func_113(int iParam0) // Position - 0x2B3D (11069)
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

