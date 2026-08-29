#region Local Var
	var uLocal_0 = 0;
	var uLocal_1 = 0;
	var uLocal_2 = 0;
	var uLocal_3 = 0;
	var uLocal_4 = 0;
	var uLocal_5 = 0;
	var uLocal_6 = 0;
	var uLocal_7 = 0;
	var uLocal_8 = 0;
	var uLocal_9 = 0;
	var uLocal_10 = 0;
	var uLocal_11 = 0;
	var uLocal_12 = 0;
	var uLocal_13 = 0;
	var uLocal_14 = 867074004;
	var uLocal_15 = -1167561544;
	var uLocal_16 = 0;
	var uLocal_17 = 0;
	var uLocal_18 = 0;
	var uLocal_19 = 0;
	var uLocal_20 = 0;
	var uLocal_21 = 0;
	var uLocal_22 = 0;
	Any anLocal_23 = 0;
	int iLocal_24 = 0;
	var uLocal_25 = 1;
	var uLocal_26 = 0;
	Hash hLocal_27 = 0;
	var uLocal_28 = 1;
	var uLocal_29 = 0;
	int iLocal_30 = 0;
	int iLocal_31 = 0;
	BOOL bLocal_32 = 0;
	BOOL bLocal_33 = 0;
	float fLocal_34 = 0f;
	Any anScriptParam_0 = 0;
	var uScriptParam_1 = 0;
	var uScriptParam_2 = 0;
#endregion

void main() // Position - 0x0 (0)
{
	anLocal_23 = anScriptParam_0;

	if (PLAYER::HAS_FORCE_CLEANUP_OCCURRED(514))
		func_1(&uLocal_3);

	if (!TASK::DOES_SCENARIO_POINT_EXIST(anScriptParam_0.f_1))
		func_1(&uLocal_3);

	iLocal_24 = anScriptParam_0.f_1;
	uLocal_17 = { TASK::_GET_SCENARIO_POINT_COORDS(anScriptParam_0.f_1, true) };
	hLocal_27 = func_2();

	if (func_3(hLocal_27))
		func_1(&uLocal_3);

	if (func_4() && !func_5(49) && func_6() >= 9)
		func_1(&uLocal_3);

	while (func_7())
	{
		if (func_8(4096, false, true))
			func_1(&uLocal_3);
		else if (func_9(&uLocal_3))
			func_1(&uLocal_3);
	
		BUILTIN::WAIT(0);
	}

	func_1(&uLocal_3);
	return;
}

void func_1(var uParam0) // Position - 0xB4 (180)
{
	func_10(&(uParam0->f_8));

	if (ENTITY::DOES_ENTITY_EXIST(uParam0->f_8))
	{
		if (!ENTITY::IS_ENTITY_A_MISSION_ENTITY(uParam0->f_8))
			ENTITY::SET_ENTITY_AS_MISSION_ENTITY(uParam0->f_8, true, false);
	
		ENTITY::SET_OBJECT_AS_NO_LONGER_NEEDED(&(uParam0->f_8));
	}

	SCRIPTS::_0xE7282390542F570D(anLocal_23);
	SCRIPTS::TERMINATE_THIS_THREAD();
	return;
}

Hash func_2() // Position - 0xF8 (248)
{
	int num;

	if (TASK::DOES_SCENARIO_POINT_EXIST(iLocal_24))
		num = BUILTIN::ROUND(TASK::_GET_SCENARIO_POINT_RADIUS(iLocal_24));

	return COLLECTION::_COLLECTABLE_GET_COLLECTABLE_ITEM_HASH(num, joaat("rock_carvings"), 0);
}

BOOL func_3(Hash hParam0) // Position - 0x121 (289)
{
	return COLLECTION::_COLLECTABLE_GET_NUM_TURNED_IN(hParam0) > 0;
}

BOOL func_4() // Position - 0x131 (305)
{
	return true;
}

BOOL func_5(int iParam0) // Position - 0x150 (336)
{
	if (func_11() != -1)
		return false;

	if (!func_12(iParam0))
		return false;

	return func_13(Global_1347702[iParam0 /*49*/].f_15, true);
}

int func_6() // Position - 0x181 (385)
{
	return COLLECTION::_COLLECTABLE_CATEGORY_GET_NUM_FOUND(joaat("rock_carvings"), 0);
}

BOOL func_7() // Position - 0x193 (403)
{
	if (SCRIPTS::IS_THREAD_EXIT_REQUESTED())
	{
		func_1(&uLocal_3);
		return false;
	}

	return true;
}

BOOL func_8(int iParam0, BOOL bParam1, BOOL bParam2) // Position - 0x1AD (429)
{
	int num;

	if (Global_1572887.f_12 != -1)
	{
		if (bParam2 && iParam0 == 0 && bParam1 == false)
			return Global_1898164.f_163;
	
		if (bParam2 && iParam0 == 0 && bParam1 == true)
			return Global_1898164.f_164;
	
		if (func_14())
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
		num = func_15(Global_1898164.f_1[0 /*5*/]);
	
		if (func_12(num) && func_16(Global_1347702[num /*49*/].f_12, 131072))
			return false;
	}

	if (iParam0 == 0 && func_17(Global_1898164.f_1[0 /*5*/]))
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

BOOL func_9(var uParam0) // Position - 0x3B1 (945)
{
	switch (func_18(uParam0))
	{
		case 0:
			if (func_19(hLocal_27))
				func_1(uParam0);
		
			func_20(uParam0, 1);
			break;
	
		case 1:
			func_21();
		
			if (func_22(&uLocal_25, &uLocal_28, 1, uLocal_17, 5f) > 0)
			{
				if (ENTITY::DOES_ENTITY_EXIST(uLocal_25[0]))
				{
					PLAYER::_REGISTER_EAGLE_EYE_FOR_ENTITY(PLAYER::PLAYER_ID(), uLocal_25[0], false);
					PLAYER::_EAGLE_EYE_SET_PARTICLE_FX_TO_ENTITY(uLocal_25[0], uLocal_25[0], 0, 0);
				}
			
				func_20(uParam0, 2);
			}
			break;
	
		case 2:
			func_23(hLocal_27, &uLocal_20);
		
			if (hLocal_27 == joaat("rock_01_grz"))
				fLocal_34 = 4.5f;
			else if (hLocal_27 == joaat("rock_02_cml"))
				fLocal_34 = 3f;
			else if (hLocal_27 == joaat("rock_04_bgv"))
				fLocal_34 = 3f;
			else
				fLocal_34 = 4.5f;
		
			if (PED::_IS_PED_CLIMBING_LADDER(Global_35) || PED::IS_PED_ON_MOUNT(Global_35) || func_24())
			{
				func_25(&(uLocal_3.f_1), true, true);
			}
			else
			{
				if (func_26(Global_35, uLocal_20, true) < fLocal_34)
				{
					func_27(&uLocal_3);
					func_28(&uLocal_3, "COLLECTIBLE_ROCK_CARVING_CONTEXT");
				}
			
				if (func_29(&(uLocal_3.f_1), "DISCO_EXAMINE", uLocal_20, 0, joaat("INPUT_CONTEXT_Y"), fLocal_34, 0, 1, 0, 0, false, 0, false, 0, true, false, joaat("SHORT_TIMED_EVENT"), false))
				{
					if (PED::GET_PED_CROUCH_MOVEMENT(Global_35))
						PED::_SET_PED_CROUCH_MOVEMENT(Global_35, false, 0, false);
				
					func_30(hLocal_27);
					func_31(48);
					WEAPON::_HOLSTER_PED_WEAPONS(Global_35, false, false, true, false);
					TASK::TASK_SWAP_WEAPON(Global_35, 1, 0, 0, 0);
					PLAYER::SET_PLAYER_CONTROL(PLAYER::PLAYER_ID(), false, SPC_LEAVE_CAMERA_CONTROL_ON, false);
					HUD::_ENABLE_HUD_CONTEXT(joaat("HUD_CTX_HACK_RADAR_FORCE_HIDE"));
					GRAPHICS::_0x1C6306E5BC25C29C();
					Global_16 = true;
					func_20(uParam0, 4);
				}
			}
			break;
	
		case 3:
			WEAPON::GET_CURRENT_PED_WEAPON(Global_35, &iLocal_30, true, 0, false);
			WEAPON::GET_CURRENT_PED_WEAPON(Global_35, &iLocal_31, true, 1, false);
			GRAPHICS::_0x1C6306E5BC25C29C();
		
			if (iLocal_30 == joaat("WEAPON_UNARMED") && iLocal_31 == joaat("WEAPON_UNARMED"))
				func_20(uParam0, 4);
			break;
	
		case 4:
			func_32(uParam0);
			GRAPHICS::_0x1C6306E5BC25C29C();
			func_20(uParam0, 5);
			break;
	
		case 5:
			GRAPHICS::_0x1C6306E5BC25C29C();
		
			if (func_33(uParam0))
				func_20(uParam0, 6);
			break;
	
		case 6:
			GRAPHICS::_0x1C6306E5BC25C29C();
			func_20(uParam0, 7);
			break;
	
		case 7:
			GRAPHICS::_0x1C6306E5BC25C29C();
			func_20(uParam0, 8);
			break;
	
		case 8:
			GRAPHICS::_0x1C6306E5BC25C29C();
		
			if (func_34(uParam0))
			{
				HUD::_DISABLE_HUD_CONTEXT(joaat("HUD_CTX_HACK_RADAR_FORCE_HIDE"));
				PLAYER::SET_PLAYER_CONTROL(PLAYER::PLAYER_ID(), true, 0, false);
			
				if (!func_36(func_35(hLocal_27, 5), 1, false))
					func_37(func_35(hLocal_27, 5), 1, false, 0, 0, 752097756, 0, 0, 0, 0);
			
				MAP::_MAP_DISCOVER_REGION(func_38(hLocal_27));
			
				if (func_6() >= 10)
				{
					func_39(49, 0, 0, 0, 0, false, -1, false);
					func_40(49, 0, 0, 0, 0, -1, 0);
				}
			
				func_41(uParam0);
				Global_16 = false;
				func_42(false, 10);
				func_20(uParam0, 9);
			}
			break;
	
		case 9:
			if (func_36(func_35(hLocal_27, 5), 1, false))
			{
				func_20(uParam0, 0);
				return true;
			}
			break;
	}

	return false;
}

void func_10(Object* pobParam0) // Position - 0x6B7 (1719)
{
	if (!ENTITY::DOES_ENTITY_EXIST(*pobParam0))
		return;

	if (!ENTITY::IS_ENTITY_A_MISSION_ENTITY(*pobParam0))
		ENTITY::SET_ENTITY_AS_MISSION_ENTITY(*pobParam0, true, false);

	if (!ENTITY::DOES_ENTITY_BELONG_TO_THIS_SCRIPT(*pobParam0, false))
		return;

	if (ENTITY::IS_ENTITY_ATTACHED_TO_ANY_PED(*pobParam0))
		ENTITY::DETACH_ENTITY(*pobParam0, true, true);

	OBJECT::DELETE_OBJECT(pobParam0);
	return;
}

BOOL func_11() // Position - 0x709 (1801)
{
	return Global_1572887.f_12;
}

BOOL func_12(int iParam0) // Position - 0x717 (1815)
{
	return iParam0 > -1 && iParam0 < 200;
}

BOOL func_13(int iParam0, BOOL bParam1) // Position - 0x72D (1837)
{
	switch (func_43(iParam0))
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

BOOL func_14() // Position - 0x75E (1886)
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

int func_15(int iParam0) // Position - 0x7B1 (1969)
{
	if (!func_17(iParam0))
		return -1;

	return func_45(func_44(iParam0));
}

BOOL func_16(int iParam0, int iParam1) // Position - 0x7D1 (2001)
{
	return iParam0 && iParam1 != false;
}

BOOL func_17(int iParam0) // Position - 0x7E0 (2016)
{
	if (Global_1572887.f_12 == -1)
		return iParam0 > 0 && iParam0 < 771;

	return iParam0 > 0 && iParam0 < 20001;
}

int func_18(var uParam0) // Position - 0x813 (2067)
{
	return *uParam0;
}

BOOL func_19(Hash hParam0) // Position - 0x81E (2078)
{
	return COLLECTION::_COLLECTABLE_GET_NUM_FOUND(hParam0) > 0;
}

void func_20(var uParam0, int iParam1) // Position - 0x82E (2094)
{
	*uParam0 = iParam1;
	return;
}

void func_21() // Position - 0x83B (2107)
{
	int i;

	for (i = 0; i < 1; i = i + 1)
	{
		uLocal_28[i] = func_46(hLocal_27, 0);
	}

	return;
}

int func_22(var uParam0, var uParam1, int iParam2, Vector3 vParam3, var uParam4, var uParam5, float fParam6) // Position - 0x862 (2146)
{
	Volume volume;
	int num;

	volume = VOLUME::CREATE_VOLUME_SPHERE(vParam3, 0f, 0f, 0f, fParam6, fParam6, fParam6);
	num = func_47(uParam0, uParam1, volume, iParam2);
	func_48(volume);
	return num;
}

void func_23(Hash hParam0, var uParam1) // Position - 0x893 (2195)
{
	*uParam1 = { COLLECTION::_COLLECTABLE_GET_PLACEMENT_LOCATION(hParam0) };
	return;
}

BOOL func_24() // Position - 0x8A5 (2213)
{
	if (ENTITY::DOES_ENTITY_EXIST(PLAYER::PLAYER_PED_ID()) && TASK::IS_PED_RUNNING_INSPECTION_TASK(Global_35))
		return true;

	return false;
}

void func_25(var uParam0, BOOL bParam1, BOOL bParam2) // Position - 0x8C9 (2249)
{
	int num;

	if (bParam1 && !func_49(*uParam0))
	{
		*uParam0 = 0;
		return;
	}

	num = func_50(*uParam0);

	if (Global_1945188[num /*18*/].f_16 != SCRIPTS::GET_ID_OF_THIS_THREAD() && bParam2)
	{
		*uParam0 = 0;
		return;
	}

	func_51(num);
	*uParam0 = 0;
	return;
}

float func_26(Ped pedParam0, Vector3 vParam1, var uParam2, var uParam3, BOOL bParam4) // Position - 0x91D (2333)
{
	if (!ENTITY::DOES_ENTITY_EXIST(pedParam0))
		return 0f;

	return MISC::GET_DISTANCE_BETWEEN_COORDS(ENTITY::GET_ENTITY_COORDS(pedParam0, false, false), vParam1, bParam4);
}

void func_27(var uParam0) // Position - 0x945 (2373)
{
	int num;

	if (func_49(uParam0->f_1))
	{
		num = func_50(uParam0->f_1);
	
		if (HUD::_UI_PROMPT_IS_VALID(Global_1945188[num /*18*/].f_3))
			HUD::_UI_PROMPT_SET_GROUP(Global_1945188[num /*18*/].f_3, joaat("disco_rock"), 0);
	}

	return;
}

void func_28(var uParam0, char* sParam1) // Position - 0x987 (2439)
{
	int num;

	if (func_49(uParam0->f_1))
	{
		num = func_50(uParam0->f_1);
	
		if (HUD::_UI_PROMPT_IS_VALID(Global_1945188[num /*18*/].f_3))
			HUD::_UI_PROMPT_SET_AMBIENT_GROUP_THIS_FRAME(Global_35, 1f, 1, 1, joaat("disco_rock"), sParam1, 0);
	}

	return;
}

BOOL func_29(var uParam0, char* sParam1, var uParam2, var uParam3, var uParam4, Ped pedParam5, Hash hParam6, float fParam7, int iParam8, int iParam9, int iParam10, const char* sParam11, BOOL bParam12, Volume volParam13, BOOL bParam14, int iParam15, BOOL bParam16, BOOL bParam17, Hash hParam18, BOOL bParam19) // Position - 0x9C8 (2504)
{
	int num;

	if (!func_49(*uParam0))
	{
		num = 0;
	
		if (bParam17)
			num = 5;
	
		if (!ENTITY::IS_ENTITY_DEAD(pedParam5))
		{
			*uParam0 = func_52(sParam1, hParam6, pedParam5, iParam10, iParam9, false, iParam15, num, 1070386381, 570, 4000, 10, 1073741824, 0, hParam18, false, false);
			func_53(*uParam0, fParam7, true);
		}
		else if (volParam13 != 0)
		{
			*uParam0 = func_54(sParam1, hParam6, volParam13, iParam10, iParam9, iParam15, num, 570, 4000, 10, 1073741824, 0, hParam18, false);
		}
		else
		{
			if (func_55(uParam2))
				return false;
		
			*uParam0 = func_56(sParam1, hParam6, uParam2, fParam7, iParam10, iParam9, iParam15, num, 570, 4000, 10, 1073741824, 0, hParam18, false);
		}
	
		if (iParam8 != 0f)
		{
			func_57(*uParam0, sParam1, BUILTIN::CEIL(MISC::ABSF(iParam8)), true);
		
			if (BUILTIN::CEIL(MISC::ABSF(iParam8)) > func_58(1))
				func_59(*uParam0, false, true);
		}
	
		!MISC::IS_STRING_NULL_OR_EMPTY(sParam11);
	
		if (bParam19)
			func_60(*uParam0, false, true);
	
		return false;
	}

	if (!bParam16)
		if (func_61(*uParam0, false))
			if (PED::IS_PED_CARRYING_SOMETHING(Global_35))
				func_59(*uParam0, false, true);
		else if (!PED::IS_PED_CARRYING_SOMETHING(Global_35))
			func_59(*uParam0, true, true);

	if (iParam8 != 0f)
		if (BUILTIN::CEIL(MISC::ABSF(iParam8)) > func_58(1))
			func_59(*uParam0, false, true);

	if (bParam12)
	{
		if (ENTITY::DOES_ENTITY_EXIST(pedParam5) && ENTITY::IS_ENTITY_DEAD(pedParam5))
		{
			if (func_49(*uParam0))
			{
				func_25(uParam0, true, true);
				return false;
			}
		}
	}

	if (!bParam17 && func_62(*uParam0, true) || bParam17 && func_63(*uParam0, true))
	{
		if (!bParam14)
			if (iParam8 < 0f)
				func_64(BUILTIN::CEIL(MISC::ABSF(iParam8)), 0, 0, true, 1);
			else if (iParam8 > 0f)
				func_65(BUILTIN::CEIL(MISC::ABSF(iParam8)), false, 1065353216, 1, 0, 0, 1, 752097756);
	
		func_25(uParam0, true, true);
		return true;
	}

	return false;
}

void func_30(Hash hParam0) // Position - 0xBEB (3051)
{
	COLLECTION::_COLLECTABLE_INCREMENT_NUM_FOUND(hParam0, 1);
	return;
}

void func_31(int iParam0) // Position - 0xBFA (3066)
{
	int num;
	float value;

	if (func_11() != -1)
		return;

	num = func_66(iParam0);
	value = func_67(iParam0);

	if (Global_1347477.f_117 || !func_68(31) || !func_69(num))
		return;

	if (value <= 0f)
		return;

	if (func_70(num) >= 7)
		return;

	if (num == 1)
		value = value * (1f + Global_40.f_11095.f_57);
	else if (num == 0)
		value = value * (1f + Global_40.f_11095.f_55);
	else if (num == 2)
		value = value * (1f + Global_40.f_11095.f_56);

	value = value * (float)Global_1347477.f_182;
	value = BUILTIN::TO_FLOAT(BUILTIN::ROUND(value));
	func_71(num, Global_40.f_11095.f_11[num] + value, false);
	func_74(MISC::VAR_STRING(6, func_72(iParam0), value), "itemtype_textures", func_73(num), 0, joaat("COLOR_PURE_WHITE"), "Transaction_Feed_Sounds", "Transaction_Positive", 0, true);
	return;
}

void func_32(var uParam0) // Position - 0xCF6 (3318)
{
	STREAMING::REQUEST_MODEL(uParam0->f_11, false);
	STREAMING::REQUEST_MODEL(uParam0->f_12, false);
	STREAMING::REQUEST_ANIM_DICT(func_75(0));
	STREAMING::REQUEST_ANIM_DICT(func_75(1));

	if (TXD::DOES_STREAMED_TXD_EXIST(func_76()))
		TXD::REQUEST_STREAMED_TXD(func_76(), false);

	return;
}

BOOL func_33(var uParam0) // Position - 0xD36 (3382)
{
	if (!STREAMING::HAS_MODEL_LOADED(uParam0->f_11) && !STREAMING::HAS_MODEL_LOADED(uParam0->f_12))
		return false;

	if (TXD::DOES_STREAMED_TXD_EXIST(func_76()) && !TXD::HAS_STREAMED_TXD_LOADED(func_76()))
		return false;

	if (STREAMING::HAS_ANIM_DICT_LOADED(func_75(0)) && STREAMING::HAS_ANIM_DICT_LOADED(func_75(1)))
		return true;

	return false;
}

BOOL func_34(var uParam0) // Position - 0xD98 (3480)
{
	char* animDict;
	char* animName;

	animDict = func_75(0);
	animName = func_77(0);
	func_78(uParam0, 0);
	func_79(uParam0, 0);

	if (!bLocal_32)
	{
		if (!ENTITY::IS_ENTITY_PLAYING_ANIM(Global_35, animDict, animName, 1))
		{
			func_80(uParam0);
		
			if (ENTITY::DOES_ENTITY_EXIST(uParam0->f_9) && TXD::DOES_STREAMED_TXD_EXIST(func_76()))
				OBJECT::SET_CUSTOM_TEXTURES_ON_OBJECT(uParam0->f_9, func_76(), 0, 0);
		
			func_81(uParam0);
			func_82(uParam0);
			func_83(uParam0);
			ENTITY::PLAY_ENTITY_ANIM(uParam0->f_9, func_84(1), func_75(1), 8f, false, true, false, 0, 0);
			TASK::TASK_PLAY_ANIM(Global_35, animDict, animName, 16f, -4f, -1, 67108880, 0f, false, 4096, false, "Satchel_and_ik_hand_helpers_filter", false);
			bLocal_32 = true;
		}
	}
	else if (func_85(0))
	{
		return true;
	}

	return false;
}

Hash func_35(Hash hParam0, int iParam1) // Position - 0xE65 (3685)
{
	var unk;
	Hash num;

	if (!func_86(17, &unk))
		return 0;

	unk.f_2 = iParam1;
	unk.f_3 = hParam0;
	DATAFILE::PARSEDDATA_RQ_FILLOUT_HASH(&num, &unk);
	return num;
}

BOOL func_36(Hash hParam0, int iParam1, BOOL bParam2) // Position - 0xE94 (3732)
{
	int num;

	if (!func_87(hParam0, 0))
		return false;

	num = func_88(hParam0);

	if (num == joaat("WEAPON"))
		if (WEAPON::HAS_PED_GOT_WEAPON(Global_35, hParam0, 0, false))
			return true;
		else
			return false;
	else if (num == joaat("AMMO"))
		if (!func_89(hParam0, 1))
			return false;

	return func_90(hParam0, false, bParam2) >= iParam1;
}

int func_37(Hash hParam0, int iParam1, BOOL bParam2, BOOL bParam3, BOOL bParam4, Hash hParam5, int iParam6, int iParam7, Entity eParam8, BOOL bParam9) // Position - 0xEFE (3838)
{
	int value;
	Hash ammoTypeForWeapon;
	Hash lootTableKey;
	BOOL flag;
	BOOL flag2;
	Hash hash;
	Hash collectableSubcategory;
	int num;
	Hash hash2;
	Hash hash3;
	Hash hash4;
	int num2;
	int i;
	var statId;
	BOOL flag3;

	if (!func_87(hParam0, 0))
		return 0;

	if (!func_91(hParam0, iParam1, bParam2, hParam5))
		return 0;

	if (!func_92(hParam0, &value, iParam1))
		return 0;

	func_93(hParam0, bParam2);
	lootTableKey = 0;

	if (func_90(hParam0, false, false) == 0)
	{
		if (func_94(hParam0))
		{
			hash = func_95(hParam0);
			collectableSubcategory = func_96(hash);
			num = func_97(collectableSubcategory) + 1;
			func_98(hash);
		
			if (func_99(38))
				func_100(483, false);
			else
				func_100(482, false);
		
			if (num == func_101(collectableSubcategory))
			{
				func_37(func_102(collectableSubcategory), 1, false, false, false, 752097756, 0, 0, 0, false);
			
				if (func_4() && func_103(4))
				{
					if (func_4() && func_104(38) || func_99(38))
					{
						func_39(38, func_102(collectableSubcategory), 0, 0, func_105(), false, -1, false);
						func_106(2);
					}
					else
					{
						func_39(38, func_102(collectableSubcategory), 0, 0, func_105(), false, -1, false);
						func_106(1);
					}
				}
			}
			else if (func_4() && func_103(4))
			{
				if (func_4() && func_104(38) || func_99(38))
				{
					func_39(38, 0, 0, 0, func_105(), false, -1, false);
					func_106(2);
				}
				else
				{
					func_39(38, 0, 0, 0, func_105(), false, -1, false);
					func_106(1);
				}
			}
		
			if (func_4() && func_103(4))
				if (!Global_1914319.f_17376)
					if (func_4() && func_104(38) || func_99(38))
						func_40(38, COLLECTION::_COLLECTABLE_CATEGORY_GET_TOAST_TEXTURE_DICTIONARY(joaat("CIGARETTE_CARDS"), collectableSubcategory), COLLECTION::_COLLECTABLE_CATEGORY_GET_TOAST_TEXTURE_NAME(joaat("CIGARETTE_CARDS"), collectableSubcategory), num, 12, 0, collectableSubcategory);
					else
						func_40(38, MISC::GET_HASH_KEY("toast_log_blips"), MISC::GET_HASH_KEY("BLIP_RC_COLLECTABLE_CIGCARD"), num, 12, 0, collectableSubcategory);
		}
	}

	if (func_88(hParam0) == joaat("CLOTHING"))
		if (!func_107(hParam0, 866047851) && !func_107(hParam0, -1979000645) && !func_107(hParam0, 1248798204))
			flag = true;

	if (func_108(hParam0, 8388608) && !func_68(28))
		func_109(28);

	if (!flag)
	{
		if (func_107(hParam0, -1588156645))
		{
			bParam2 = true;
			flag2 = true;
		
			if (func_110(hParam0) == -1447088266)
			{
				ammoTypeForWeapon = func_112(func_111(hParam0, true), false);
			
				if (WEAPON::IS_WEAPON_VALID(ammoTypeForWeapon))
				{
					if (func_11() == -1)
						func_113(ammoTypeForWeapon);
				
					if (func_114(false) && func_115(ammoTypeForWeapon, 0, false, true, 0, false, hParam5, false))
					{
						func_116(hParam0, value, hParam5);
					
						if (!bParam9)
							bParam2 = false;
					}
				}
			}
			else
			{
				ammoTypeForWeapon = WEAPON::_GET_AMMO_TYPE_FOR_WEAPON(hParam0);
			
				if (WEAPON::_IS_AMMO_VALID(ammoTypeForWeapon))
				{
					if (func_11() == -1)
						func_113(hParam0);
				
					if (func_114(false) && func_115(hParam0, 0, false, true, 0, false, hParam5, false))
					{
						func_116(ammoTypeForWeapon, value, hParam5);
					
						if (!bParam9)
							bParam2 = false;
					}
				}
			}
		}
		else if (func_88(hParam0) == joaat("WEAPON"))
		{
			if (!func_117(hParam0, hParam5, &bParam2, bParam3, bParam4))
				bParam2 = true;
		
			flag2 = true;
		}
		else if (func_88(hParam0) == joaat("AMMO") && func_118(hParam0))
		{
			if (!func_119(hParam0, &value, hParam5))
				bParam2 = true;
		
			flag2 = true;
		}
		else if (func_107(hParam0, 866047851))
		{
			func_120(hParam0);
		}
		else if (func_107(hParam0, 2000026003))
		{
			func_121(hParam0);
		}
		else if (func_107(hParam0, -103750053))
		{
			func_123(func_122(joaat("claws_collected")), value);
		}
		else if (hParam0 == joaat("provision_alligator_tooth"))
		{
			func_123(func_124(joaat("COLLECTED"), joaat("alligator_tooth")), value);
		}
		else if (func_107(hParam0, -121341956) && !func_107(hParam0, 606799272))
		{
			if (hParam0 != joaat("weapon_kit_detector") && hParam0 != 1993672959)
				if (func_13(Global_1835011[4 /*74*/].f_1, true))
					func_100(498, false);
		
			if (func_107(hParam0, -2017733358) || func_107(hParam0, -1369131378))
				func_125(hParam0);
		}
		else if (func_107(hParam0, -136654233))
		{
			if (func_107(hParam0, -1021472396))
			{
			}
		}
		else if (func_107(hParam0, -1466706512) && func_107(hParam0, 1147021565))
		{
			func_100(484, false);
		}
		else if (func_107(hParam0, 1147021565) && func_107(hParam0, -524514947))
		{
		}
		else if (func_107(hParam0, 554195525))
		{
		}
		else if (func_107(hParam0, 589988438))
		{
			if (func_126())
			{
				func_127(joaat("reward_small"), false, 1065353216, 1, 0, 0, false, -1);
				bParam2 = true;
				flag2 = true;
			}
		}
		else if (func_107(hParam0, 787083290) && func_107(hParam0, 949916894))
		{
			func_128(hParam0);
		}
		else if (func_107(hParam0, -1718133314))
		{
			func_129(hParam0);
		}
		else if (func_107(hParam0, -1738650224))
		{
			func_130(hParam0);
		}
		else if (func_107(hParam0, -1112814642) && func_107(hParam0, 949916894))
		{
			func_131(hParam0);
		}
		else if (hParam0 == joaat("document_player_journal"))
		{
			Global_1935496.f_20 = 0;
		}
		else if (func_107(hParam0, 1841149704))
		{
			func_132();
		}
		else if (func_107(hParam0, 606799272))
		{
			func_133(hParam0, iParam1);
			func_134(hParam0);
		}
		else if (func_107(hParam0, -1112814642) && func_107(hParam0, -1697809989))
		{
			func_135(hParam0, 0, false, false);
		}
		else if (func_107(hParam0, -2017733358) || func_107(hParam0, -1369131378))
		{
			func_125(hParam0);
		}
		else if (func_107(hParam0, -1921346699))
		{
			if (func_11() != -1)
				return 0;
		
			func_136(hParam0, hParam5, eParam8);
			bParam2 = true;
			flag2 = true;
		}
		else if (func_107(hParam0, 1192444843))
		{
			switch (hParam0)
			{
				case joaat("upgrade_fsh_bait_lure_swamp"):
					if (!func_36(471514780, 1, false))
						func_37(471514780, 1, false, false, false, 752097756, 0, 0, 0, false);
					break;
			
				case joaat("upgrade_fsh_bait_lure_lake"):
					if (!func_36(526074061, 1, false))
						func_37(526074061, 1, false, false, false, 752097756, 0, 0, 0, false);
					break;
			
				case joaat("upgrade_fsh_bait_leg_lure_swamp"):
					if (!func_36(-967317137, 1, false))
						func_37(-967317137, 1, false, false, false, 752097756, 0, 0, 0, false);
					break;
			
				case joaat("upgrade_fsh_bait_leg_lure_river"):
					if (!func_36(670273567, 1, false))
						func_37(670273567, 1, false, false, false, 752097756, 0, 0, 0, false);
					break;
			
				case joaat("upgrade_fsh_bait_leg_lure_lake"):
					if (!func_36(215778062, 1, false))
						func_37(215778062, 1, false, false, false, 752097756, 0, 0, 0, false);
					break;
			
				case joaat("upgrade_fsh_bait_lure_river"):
					if (!func_36(-1045488665, 1, false))
						func_37(-1045488665, 1, false, false, false, 752097756, 0, 0, 0, false);
					break;
			}
		}
		else if (func_107(hParam0, -839724752) && func_108(hParam0, 4))
		{
			if (!func_99(42))
				func_137(hParam0);
		}
		else if (func_107(hParam0, 1399091007))
		{
			func_138(hParam0, &lootTableKey);
			bParam2 = true;
			flag2 = true;
		}
		else if (func_107(hParam0, 1248798204))
		{
			hash2 = 0;
		
			switch (hParam0)
			{
				case joaat("clothing_hl_player_satchel_005_1"):
					hash2 = joaat("kit_pouch_provisions");
					break;
			
				case joaat("clothing_hl_player_satchel_002_1"):
					hash2 = joaat("kit_pouch_remedies");
					break;
			
				case joaat("clothing_hl_player_satchel_003_1"):
					hash2 = joaat("kit_pouch_ingredients");
					break;
			
				case joaat("clothing_hl_player_satchel_008_1"):
					hash2 = joaat("kit_pouch_legendary");
					break;
			
				case joaat("clothing_hl_player_satchel_004_1"):
					hash2 = joaat("kit_pouch_kit");
					break;
			
				case joaat("clothing_hl_player_satchel_006_1"):
					hash2 = joaat("kit_pouch_materials");
					break;
			
				case joaat("clothing_hl_player_satchel_007_1"):
					hash2 = joaat("kit_pouch_valuables");
					break;
			}
		
			if (hash2 != 0)
				func_37(hash2, 1, true, false, false, 752097756, 0, 0, 0, false);
		}
	
		switch (hParam0)
		{
			case joaat("upgrade_upg_mortar_pestle"):
				if (func_11() == -1)
					hParam0 = -1448210800;
				break;
		
			case -2034071102:
			case -1939600995:
			case -1760041550:
			case -1708424762:
			case -1598782722:
			case -1505924449:
			case -1403873319:
			case -1335566375:
			case -1192685521:
			case 144810727:
			case 567164682:
			case 1174625611:
			case 1955751248:
				if (MISC::GET_GAME_TIMER() >= Global_1935689.f_9447 + 60000)
				{
					func_156(595, -103579, true, true);
					Global_1935689.f_9447 = MISC::GET_GAME_TIMER();
				}
				break;
		
			case -1977068039:
			case -399865011:
				if (MISC::GET_GAME_TIMER() >= Global_1935689.f_9447 + 60000)
				{
					func_156(595, -1531530025, true, true);
					Global_1935689.f_9447 = MISC::GET_GAME_TIMER();
				}
				break;
		
			case joaat("CONSUMABLE_SPECIAL_TONIC_CRAFTED"):
			case joaat("consumable_tonic"):
			case joaat("consumable_potent_tonic"):
				if (MISC::GET_GAME_TIMER() >= Global_1935689.f_9447 + 60000)
				{
					func_156(594, -1228016946, true, true);
					Global_1935689.f_9447 = MISC::GET_GAME_TIMER();
				}
				break;
		
			case joaat("DOCUMENT_TREASURE_MAP_01"):
				func_146(499813453, joaat("treasure_hunt_loot_01"), false);
				func_147(499813453, false);
				func_148(1);
				break;
		
			case joaat("DOCUMENT_TREASURE_MAP_14"):
				func_146(390004462, joaat("treasure_hunt_loot_17"), false);
				func_147(390004462, false);
				func_152(2);
				break;
		
			case joaat("PROVISION_JEWELRY_BOX_LRG_FNCY_02"):
				bParam2 = true;
				flag2 = true;
				lootTableKey = joaat("jbox_lrg_fancy");
				break;
		
			case joaat("DOCUMENT_TREASURE_MAP_19"):
				func_146(6410548, joaat("treasure_hunt_loot_23"), false);
				func_147(6410548, false);
				func_153(8);
				break;
		
			case joaat("PROVISION_JEWELRY_BOX_SML_POOR_02"):
				bParam2 = true;
				flag2 = true;
				lootTableKey = joaat("jbox_sml_poor");
				break;
		
			case joaat("PROVISION_JEWELRY_BOX_SML_PLN_01"):
				bParam2 = true;
				flag2 = true;
				lootTableKey = joaat("jbox_sml_plain");
				break;
		
			case joaat("DOCUMENT_TREASURE_MAP_18"):
				func_146(6410548, joaat("treasure_hunt_loot_22"), false);
				func_147(6410548, false);
				func_153(4);
				break;
		
			case joaat("upgrade_offhand_holster"):
				func_109(24);
			
				if (Global_1946054.f_1497.f_1[27 /*3*/] == Global_1946054.f_57[27 /*11*/])
					func_139(PLAYER::PLAYER_PED_ID(), joaat("upgrade_offhand_holster"), 0, joaat("MP_COMPONENT_TYPE_LOADOUT_3"), true, true, true, false, true, false);
			
				if (func_140(&hash3, false))
					func_115(hash3, 0, false, bParam4, 3, false, 752097756, false);
				break;
		
			case joaat("PROVISION_JEWELRY_BOX_LRG_PLN_02"):
				bParam2 = true;
				flag2 = true;
				lootTableKey = joaat("jbox_lrg_plain");
				break;
		
			case joaat("PROVISION_JEWELRY_BOX_SML_PLN_02"):
				bParam2 = true;
				flag2 = true;
				lootTableKey = joaat("jbox_sml_plain");
				break;
		
			case -1080874779:
			case joaat("consumable_potent_medicine"):
			case joaat("consumable_medicine"):
			case joaat("consumable_moonshine"):
				if (MISC::GET_GAME_TIMER() >= Global_1935689.f_9447 + 60000)
				{
					func_156(594, 1934060482, true, true);
					Global_1935689.f_9447 = MISC::GET_GAME_TIMER();
				}
				break;
		
			case joaat("upgrade_fsh_bait_cricket_tin"):
				bParam2 = true;
				flag2 = true;
				lootTableKey = joaat("bait_crickets");
				break;
		
			case joaat("consumable_potent_restorative"):
			case joaat("consumable_cocaine_chewing_gum_used"):
			case joaat("consumable_cocaine_chewing_gum"):
			case joaat("CONSUMABLE_SPECIAL_RESTORATIVE_CRAFTED"):
			case joaat("consumable_restorative"):
				if (MISC::GET_GAME_TIMER() >= Global_1935689.f_9447 + 60000)
				{
					func_156(594, 1110018439, true, true);
					Global_1935689.f_9447 = MISC::GET_GAME_TIMER();
				}
				break;
		
			case joaat("kit_gun_oil"):
				func_100(486, false);
				break;
		
			case joaat("DOCUMENT_TREASURE_MAP_17"):
				func_146(6410548, joaat("treasure_hunt_loot_21"), false);
				func_147(6410548, false);
				func_153(2);
				break;
		
			case joaat("consumable_cigarette_box"):
				func_100(485, false);
			
				if (MISC::GET_RANDOM_INT_IN_RANGE(0, 65536) % 3 == 0)
					func_37(func_157(), 1, false, false, false, 752097756, 0, 0, 0, false);
				else
					func_37(func_158(), 1, false, false, false, 752097756, 0, 0, 0, false);
				break;
		
			case joaat("PROVISION_JEWELRY_BOX_LRG_POOR_01"):
				bParam2 = true;
				flag2 = true;
				lootTableKey = joaat("jbox_lrg_poor");
				break;
		
			case joaat("consumable_snake_oil"):
			case joaat("consumable_potent_snake_oil"):
			case joaat("consumable_chewing_tobacco"):
			case joaat("CONSUMABLE_SPECIAL_SNAKE_OIL_CRAFTED"):
			case joaat("consumable_chewing_tobacco_used"):
				if (MISC::GET_GAME_TIMER() >= Global_1935689.f_9447 + 60000)
				{
					func_156(594, 1408511260, true, true);
					Global_1935689.f_9447 = MISC::GET_GAME_TIMER();
				}
				break;
		
			case joaat("DOCUMENT_TREASURE_MAP_07"):
				func_146(-220219788, joaat("treasure_hunt_loot_09"), false);
				func_147(-220219788, false);
				func_150(1);
				break;
		
			case joaat("consumable_coffee_gnds_reg"):
				if (func_68(1))
					func_100(487, false);
				break;
		
			case joaat("DOCUMENT_TREASURE_MAP_06"):
				func_146(666607663, joaat("treasure_hunt_loot_07"), false);
				func_147(666607663, false);
				func_149(4);
				break;
		
			case joaat("consumable_valerian_root"):
				func_155(241, func_154(joaat("consumable_valerian_root")), false);
				break;
		
			case joaat("weapon_kit_binoculars"):
				break;
		
			case joaat("DOCUMENT_GENERIC_MAP_ROLLED"):
				bParam2 = true;
				flag2 = true;
				break;
		
			case joaat("DOCUMENT_TREASURE_MAP_09"):
				func_146(-220219788, joaat("treasure_hunt_loot_11"), false);
				func_147(-220219788, false);
				func_150(4);
				break;
		
			case joaat("consumable_aged_pirate_rum"):
				func_155(242, func_154(joaat("consumable_aged_pirate_rum")), false);
				break;
		
			case joaat("PROVISION_JEWELRY_BOX_SML_FNCY_02"):
				bParam2 = true;
				flag2 = true;
				lootTableKey = joaat("jbox_sml_fancy");
				break;
		
			case joaat("consumable_hair_tonic"):
				func_100(488, false);
				break;
		
			case joaat("consumable_ginseng_elixier"):
				func_155(240, func_154(joaat("consumable_ginseng_elixier")), false);
				break;
		
			case joaat("DOCUMENT_TREASURE_MAP_08"):
				func_146(-220219788, joaat("treasure_hunt_loot_10"), false);
				func_147(-220219788, false);
				func_150(2);
				break;
		
			case joaat("PROVISION_JEWELRY_BOX_SML_FNCY_01"):
				bParam2 = true;
				flag2 = true;
				lootTableKey = joaat("jbox_sml_fancy");
				break;
		
			case joaat("DOCUMENT_TREASURE_MAP_13"):
				func_146(390004462, joaat("treasure_hunt_loot_16"), false);
				func_147(390004462, false);
				func_152(1);
				break;
		
			case joaat("PROVISION_JEWELRY_BOX_LRG_PLN_01"):
				bParam2 = true;
				flag2 = true;
				lootTableKey = joaat("jbox_lrg_plain");
				break;
		
			case joaat("PROVISION_JEWELRY_BOX_SML_POOR_01"):
				bParam2 = true;
				flag2 = true;
				lootTableKey = joaat("jbox_sml_poor");
				break;
		
			case joaat("DOCUMENT_TREASURE_MAP_03"):
				func_146(499813453, joaat("treasure_hunt_loot_03"), false);
				func_147(499813453, false);
				func_148(4);
				break;
		
			case joaat("DOCUMENT_TREASURE_MAP_05"):
				func_146(666607663, joaat("treasure_hunt_loot_06"), false);
				func_147(666607663, false);
				func_149(2);
				break;
		
			case joaat("AMMO_ARROW_BUNDLE"):
				bParam2 = true;
				flag2 = true;
				lootTableKey = joaat("ARROW_BUNDLE");
				break;
		
			case joaat("DOCUMENT_TREASURE_MAP_11"):
				func_146(218622660, joaat("treasure_hunt_loot_14"), false);
				func_147(218622660, false);
				func_151(2);
				break;
		
			case joaat("DOCUMENT_TREASURE_MAP_04"):
				func_146(666607663, joaat("treasure_hunt_loot_05"), false);
				func_147(666607663, false);
				func_149(1);
				break;
		
			case joaat("AMMO_THROWING_KNIVES_POISON_BUNDLE"):
				bParam2 = true;
				flag2 = true;
				lootTableKey = joaat("THROWING_KNIVES_POISON_BUNDLE");
				break;
		
			case joaat("upgrade_bandolier"):
				if (func_11() == -1 && Global_1946054.f_1497.f_1[25 /*3*/] == Global_1946054.f_57[25 /*11*/])
					func_139(PLAYER::PLAYER_PED_ID(), joaat("upgrade_bandolier"), 0, joaat("MP_COMPONENT_TYPE_LOADOUT_1"), true, true, true, false, true, false);
				break;
		
			case joaat("DOCUMENT_TREASURE_MAP_10"):
				func_146(218622660, joaat("treasure_hunt_loot_13"), false);
				func_147(218622660, false);
				func_151(1);
				break;
		
			case joaat("PROVISION_JEWELRY_BOX_LRG_POOR_02"):
				bParam2 = true;
				flag2 = true;
				lootTableKey = joaat("jbox_lrg_poor");
				break;
		
			case joaat("DOCUMENT_TREASURE_MAP_16"):
				func_146(6410548, joaat("treasure_hunt_loot_20"), false);
				func_147(6410548, false);
				func_153(1);
				break;
		
			case joaat("upgrade_upg_coffee_kit"):
				func_100(496, false);
				break;
		
			case joaat("consumable_hair_grease"):
				func_100(491, false);
				break;
		
			case joaat("PROVISION_JEWELRY_BOX_LRG_FNCY_01"):
				bParam2 = true;
				flag2 = true;
				lootTableKey = joaat("jbox_lrg_fancy");
				break;
		
			case joaat("upgrade_fsh_bait_worm_can"):
				bParam2 = true;
				flag2 = true;
				lootTableKey = joaat("bait_worms");
				break;
		
			case joaat("DOCUMENT_TREASURE_MAP_02"):
				func_146(499813453, joaat("treasure_hunt_loot_02"), false);
				func_147(499813453, false);
				func_148(2);
				break;
		
			case joaat("clothing_legendary_east_outfit"):
				func_100(415, false);
				Global_40.f_11095.f_60 = Global_40.f_11095.f_60 + 0.1f;
				func_141();
				Global_40.f_11095.f_61 = Global_40.f_11095.f_61 + 0.1f;
				func_142();
				Global_40.f_11095.f_55 = Global_40.f_11095.f_55 + 0.1f;
				Global_40.f_11095.f_57 = Global_40.f_11095.f_57 + 0.1f;
				Global_40.f_11095.f_56 = Global_40.f_11095.f_56 + 0.1f;
				Global_40.f_11095.f_58 = Global_40.f_11095.f_58 + 0.5f;
				func_143();
				Global_40.f_11095.f_63 = Global_40.f_11095.f_63 + 0.1f;
				func_144();
				Global_40.f_11095.f_49 = Global_40.f_11095.f_49 + 0.1f;
				Global_40.f_11095.f_50 = Global_40.f_11095.f_50 + 0.1f;
				Global_40.f_11095.f_51 = Global_40.f_11095.f_51 + 0.1f;
				func_145();
				break;
		
			case joaat("DOCUMENT_TREASURE_MAP_15"):
				func_146(390004462, joaat("treasure_hunt_loot_18"), false);
				func_147(390004462, false);
				func_152(4);
				break;
		
			default:
				break;
		}
	}

	if (!flag2)
	{
		if (value <= 0)
			return 0;
	
		hash4 = hParam0;
		func_159(&hash4);
	
		if (!func_160(hash4, value, hParam5))
			return 0;
		else if (!func_114(false))
			return 1;
	
		if (func_88(hParam0) == joaat("CLOTHING"))
			func_161(hParam0);
	
		if (func_107(hParam0, -1979000645))
			func_162(hParam0);
	}
	else if (lootTableKey != 0)
	{
		if (func_114(false))
		{
			num2.f_1 = 10;
			num2.f_12 = 10;
			MISC::_LOOT_TABLES_GET_INFO(Global_35, false, false, lootTableKey, &num2, 0);
		
			for (i = 0; i < num2; i = i + 1)
			{
				func_37(num2.f_1[i], num2.f_12[i], false, false, false, -897553835, 0, 0, 0, false);
			}
		}
		else
		{
			func_163(lootTableKey, 0);
		}
	}

	statId = { func_164(hParam0) };

	if (STATS::STAT_ID_IS_VALID(&statId))
		STATS::_STAT_ID_INCREMENT_INT(&statId, value);

	func_165(hParam0);

	if (iParam6 > 0f)
	{
		if (func_107(hParam0, -839724752))
			func_166(hParam0, iParam6);
	}
	else if (!bParam2)
	{
		flag3 = hParam5 == 1248274121;
		func_167(hParam0, value, false, flag3, 0);
	}

	return 1;
}

Hash func_38(Hash hParam0) // Position - 0x2193 (8595)
{
	switch (hParam0)
	{
		case joaat("rock_04_bgv"):
			return 435910278;
	
		case joaat("rock_01_grz"):
			return -1615724059;
	
		case joaat("rock_07_hrt"):
			return 274064175;
	
		case joaat("rock_03_cml"):
			return -868361476;
	
		case joaat("rock_09_roa"):
			return 818095113;
	
		case joaat("rock_08_roa"):
			return 729946503;
	
		case joaat("rock_06_hrt"):
			return 43468722;
	
		case joaat("rock_00_grz"):
			return -790109104;
	
		case joaat("rock_05_bgv"):
			return -391015437;
	
		case joaat("rock_02_cml"):
			return -41632359;
	
		default:
		
	}

	return 0;
}

void func_39(int iParam0, Hash hParam1, int iParam2, Hash hParam3, int iParam4, BOOL bParam5, int iParam6, BOOL bParam7) // Position - 0x2230 (8752)
{
	char* str;
	char* str2;
	char* str3;
	char* str4;
	char* str5;
	char* str6;
	var unk;
	int num;
	int num2;
	Hash hashKey;
	Hash hashKey2;
	Hash hash;
	Hash hash2;

	switch (iParam0)
	{
		case 38:
			str = "MISSION_RCCIG";
			str2 = "SP_MISSIONS_13";
		
			if (func_4() && func_104(38) || func_99(38))
			{
				str4 = "RCM_BRIEF_DESC_CIG_CARDS_02";
				str6 = "COL_CC_INTRO";
				hashKey = MISC::GET_HASH_KEY("BLIP_RC_PHINEAS");
				hash = joaat("col_cc_intro");
			}
			else
			{
				str4 = "RCM_BRIEF_DESC_CIG_CARDS_01";
				str6 = "COL_CC_INTRO_PRE";
				hashKey = MISC::GET_HASH_KEY("BLIP_RC_COLLECTABLE_CIGCARD");
				hash = joaat("col_cc_intro_pre");
			}
		
			str5 = "COL_CC_TITLE";
			unk = { -1678.8323f, -335.5439f, 172.9001f };
			num = 12;
			hash2 = joaat("CIGARETTE_CARDS");
			break;
	
		case 39:
			if (func_4() && func_104(39) || func_99(39))
			{
				str = "MISSION_RCDIN2";
				str4 = "RCM_BRIEF_DESC_DINO_BONES_02";
				str6 = "COL_DB_INTRO";
				num = 3;
				hashKey = joaat("blip_rc_deborah");
				hash = joaat("col_db_intro");
			}
			else
			{
				str = "MISSION_RCDIN2";
				str4 = "RCM_BRIEF_DESC_DINO_BONES_01";
				str6 = "COL_DB_INTRO_PRE";
				num = 1;
				hashKey = MISC::GET_HASH_KEY("BLIP_RC_COLLECTABLE_DINOBONES");
				hash = joaat("col_db_intro_pre");
			}
		
			str2 = "SP_MISSIONS_14";
			str5 = "COL_DB_TITLE";
			unk = { 122.7758f, -185.4978f, 116.4383f };
			num2 = 30;
			hash2 = joaat("dino_bones");
			break;
	
		case 41:
			if (func_4() && func_104(41) || func_99(41))
				str = "MISSION_RCFSH2";
			else
				str = "MISSION_RCFSH1";
		
			str2 = "SP_MISSIONS_14";
			str4 = "RCM_BRIEF_DESC_RARE_FISH_01";
			str5 = "COL_LF_TITLE";
			str6 = "COL_LF_INTRO";
			unk = { 337.3075f, -684.5404f, 41.8362f };
			num = 13;
			hash2 = 1995362678;
			hashKey = joaat("blip_rc_jeremy_gill");
			hash = joaat("col_lf_intro");
			break;
	
		case 43:
			if (hParam3 == joaat("exotic_stage_01"))
			{
				str = "MISSION_RCEXO1";
				str4 = "RCEXO1_DESC";
				num2 = 30;
			}
			else if (hParam3 == joaat("exotic_stage_02"))
			{
				str = "MISSION_RCEXO2";
				str4 = "RCEXO2_DESC";
				num2 = 37;
			}
			else if (hParam3 == joaat("exotic_stage_03"))
			{
				str = "MISSION_RCEXO3";
				str4 = "RCEXO3_DESC";
				num2 = 40;
			}
			else if (hParam3 == joaat("exotic_stage_04"))
			{
				str = "MISSION_RCEXO4";
				str4 = "RCEXO4_DESC";
				num2 = 50;
			}
			else if (hParam3 == joaat("exotic_stage_05"))
			{
				str = "MISSION_RCEXO5";
				str4 = "RCEXO5_DESC";
				num2 = 25;
			}
		
			str2 = "SP_MISSIONS_14";
			str5 = "COL_EX_TITLE";
			str6 = "COL_EX_INTRO";
			unk = { 2585.6682f, -1009.6161f, 44.979717f };
			num = func_168(hParam3, 19);
			hash2 = -1531394072;
			hashKey = MISC::GET_HASH_KEY("BLIP_RC_COLLECTABLE_EXOTICS");
			hash = joaat("col_ex_intro");
			break;
	
		case 49:
			if (func_4() && func_104(49) || func_99(49))
			{
				str = "MISSION_RCRKF2";
				str4 = "RCM_BRIEF_DESC_ROCK_CARVINGS_02";
				str6 = "COL_RC_INTRO";
				num = 3;
				hashKey = joaat("blip_scm_frances");
				hash = joaat("col_rc_intro");
			}
			else
			{
				str = "MISSION_RCRKF1";
				str4 = "RCM_BRIEF_DESC_ROCK_CARVINGS_01";
				str6 = "COL_RC_INTRO_PRE";
				num = 1;
				hashKey = MISC::GET_HASH_KEY("BLIP_RC_COLLECTABLE_ROCKFACES");
				hash = joaat("col_rc_intro_pre");
			}
		
			str2 = "SP_MISSIONS_14";
			str5 = "COL_RC_TITLE";
			unk = { -2178.646f, -245.6886f, 191.1569f };
			num2 = 10;
			hash2 = joaat("rock_carvings");
			break;
	
		case 51:
			str = "MISSION_RCTAX1";
			str2 = "SP_MISSIONS_14";
			str4 = "RCM_BRIEF_DESC_TAXIDERMY_01";
			str5 = "COL_TX_TITLE";
			str6 = "COL_TX_INTRO";
			unk = { -1678.8323f, -335.5439f, 172.9001f };
			num = func_168(hParam3, 20);
			hash2 = joaat("taxidermy");
			hashKey = joaat("blip_rc_hobbs");
			hash = joaat("col_tx_intro");
			break;
	}

	str3 = func_169(iParam0, hash2, iParam6, str3, iParam4, num2, hParam3);

	if (iParam6 == 8)
	{
		hashKey = MISC::GET_HASH_KEY("TOAST_MEDAL_COLLECTABLE");
		hashKey2 = MISC::GET_HASH_KEY("hud_toasts");
	}
	else
	{
		hashKey2 = MISC::GET_HASH_KEY("toast_log_blips");
	}

	func_170(iParam0, hash, hash2);
	func_171(iParam0, hash, unk, str5, str4);
	func_172(iParam0, hash, str3, str6, str, str2, hashKey, hashKey2);
	func_173(iParam0, hash, hash2, hParam3, hParam1, iParam6, num, iParam2, num2, bParam5);
	func_174(iParam0, hash, hash2, iParam6);
	func_175(iParam0, hash, hash2, iParam6, bParam7);
	return;
}

void func_40(int iParam0, Hash hParam1, Hash hParam2, int iParam3, int iParam4, int iParam5, Hash hParam6) // Position - 0x2667 (9831)
{
	char* str;
	char* str2;
	char* str3;
	char* str4;
	Hash hashKey;
	Hash hashKey2;
	Hash hash;
	int num;

	switch (iParam0)
	{
		case 38:
			str = "COL_CC_TITLE";
			str4 = "COL_CC_CARD_FOUND";
			num = joaat("CIGARETTE_CARDS");
		
			if (func_4() && func_104(38) || func_99(38))
			{
				str2 = "COL_CC_INTRO";
				hashKey = MISC::GET_HASH_KEY("BLIP_RC_PHINEAS");
			}
			else
			{
				str2 = "COL_CC_INTRO_PRE";
				hashKey = MISC::GET_HASH_KEY("BLIP_RC_COLLECTABLE_CIGCARD");
			}
		
			hash = joaat("col_cc_intro");
			break;
	
		case 39:
			str = "COL_DB_TITLE";
			str4 = "COL_DB_FOUND";
			num = joaat("dino_bones");
		
			if (func_4() && func_104(39) || func_99(39))
			{
				str2 = "COL_DB_INTRO";
				hashKey = joaat("blip_rc_deborah");
			}
			else
			{
				str2 = "COL_DB_INTRO_PRE";
				hashKey = MISC::GET_HASH_KEY("BLIP_RC_COLLECTABLE_DINOBONES");
			}
		
			hash = joaat("col_db_intro");
			break;
	
		case 41:
			str = "COL_LF_TITLE";
			str4 = "COL_LF_CAUGHT";
			str2 = "COL_LF_INTRO";
			num = 1995362678;
			hashKey = joaat("blip_rc_jeremy_gill");
			hash = joaat("col_lf_intro");
			break;
	
		case 43:
		case 44:
		case 45:
		case 46:
		case 47:
			str = "COL_EX_TITLE";
			str4 = "COL_EX_ITEMS_COLLECTED";
			str2 = "COL_EX_INTRO";
			num = -1531394072;
			hashKey = MISC::GET_HASH_KEY("BLIP_RC_COLLECTABLE_EXOTICS");
			hash = joaat("col_ex_intro");
			break;
	
		case 49:
			str = "COL_RC_TITLE";
			str4 = "COL_RC_FOUND";
			num = joaat("rock_carvings");
		
			if (func_4() && func_104(49) || func_99(49))
			{
				str2 = "COL_RC_INTRO";
				hashKey = joaat("blip_scm_frances");
			}
			else
			{
				str2 = "COL_RC_INTRO_PRE";
				hashKey = MISC::GET_HASH_KEY("BLIP_RC_COLLECTABLE_ROCKFACES");
			}
		
			hash = joaat("col_rc_intro");
			break;
	
		case 51:
			str = "COL_TX_TITLE";
			str4 = "COL_TX_CARCASS_COLLECTED";
			str2 = "COL_TX_INTRO";
			num = joaat("taxidermy");
			hashKey = joaat("blip_rc_hobbs");
			hash = joaat("col_tx_intro");
			break;
	}

	if (iParam5 == 2)
	{
		str = "MISSION_COMPLETE";
		hashKey = MISC::GET_HASH_KEY("TOAST_MEDAL_COLLECTABLE");
		hashKey2 = MISC::GET_HASH_KEY("hud_toasts");
	}
	else
	{
		hashKey2 = MISC::GET_HASH_KEY("toast_log_blips");
		str2 = "COL_ALL_LOG_UPDATED";
	}

	str3 = "COL_CTX_PLAYER_LOG";

	if (num == joaat("CIGARETTE_CARDS"))
	{
		if (func_4() && func_104(38) || func_99(38))
			hash = joaat("col_cc_intro");
		else
			hash = joaat("col_cc_intro_pre");
	
		UILOG::_UILOG_SET_PENDING_DETAILS_ID(1, hash);
	
		if (iParam5 == 0)
		{
			hashKey2 = hParam1;
			hashKey = hParam2;
		}
	
		if (iParam5 == 2)
		{
			str4 = "COL_CC_CARD_POSTED_OBJ";
			iParam3 = 12;
			iParam4 = 12;
			func_176(MISC::VAR_STRING(2, str), MISC::VAR_STRING(2, str2), hashKey2, hashKey, joaat("player_menu"), MISC::VAR_STRING(2, str3), joaat("sp_missions"), -2, "Mission_Complete_Sounds", "Mission_Complete_Enter", 0, 0, true, true);
		}
		else if (iParam5 == 1)
		{
			str4 = "COL_CC_CARD_POSTED_OBJ";
			func_176(MISC::VAR_STRING(2, str), MISC::VAR_STRING(2, str4, iParam3, iParam4), hashKey2, hashKey, joaat("player_menu"), MISC::VAR_STRING(2, str3), joaat("sp_missions"), -2, "Mission_Complete_Sounds", "Mission_Complete_Enter", 0, 0, true, true);
		}
		else if (iParam5 == 0)
		{
			func_178(MISC::VAR_STRING(2, str), MISC::VAR_STRING(2, func_177(func_102(hParam6))), hashKey2, hashKey, -2, 0, 0, 0, 0, true, true);
			func_176(MISC::VAR_STRING(2, str), MISC::VAR_STRING(2, str4, iParam3, iParam4), hashKey2, hashKey, joaat("player_menu"), MISC::VAR_STRING(2, str3), joaat("sp_missions"), -2, "Mission_Complete_Sounds", "Mission_Complete_Enter", 0, 0, true, true);
		}
		else
		{
			str2 = "COL_CC_INTRO";
			func_176(MISC::VAR_STRING(2, str), MISC::VAR_STRING(2, str2), hashKey2, hashKey, joaat("player_menu"), MISC::VAR_STRING(2, str3), joaat("sp_missions"), -2, "Mission_Complete_Sounds", "Mission_Complete_Enter", 0, 0, true, true);
		}
	}
	else if (num == joaat("dino_bones"))
	{
		if (func_4() && func_104(39) || func_99(39))
			hash = joaat("col_db_intro");
		else
			hash = joaat("col_db_intro_pre");
	
		UILOG::_UILOG_SET_PENDING_DETAILS_ID(1, hash);
	
		if (iParam5 == 1)
			func_176(MISC::VAR_STRING(2, str), MISC::VAR_STRING(2, str4, iParam3, iParam4), hashKey2, hashKey, joaat("player_menu"), MISC::VAR_STRING(2, str3), joaat("sp_missions"), -2, "Mission_Complete_Sounds", "Mission_Complete_Enter", 0, 0, true, true);
		else
			func_176(MISC::VAR_STRING(2, str), MISC::VAR_STRING(2, str2), hashKey2, hashKey, joaat("player_menu"), MISC::VAR_STRING(2, str3), joaat("sp_missions"), -2, "Mission_Complete_Sounds", "Mission_Complete_Enter", 0, 0, true, true);
	}
	else if (num == joaat("rock_carvings"))
	{
		if (func_4() && func_104(49) || func_99(49))
			hash = joaat("col_rc_intro");
		else
			hash = joaat("col_rc_intro_pre");
	
		UILOG::_UILOG_SET_PENDING_DETAILS_ID(1, hash);
	
		if (iParam5 == 1)
			func_176(MISC::VAR_STRING(2, str), MISC::VAR_STRING(2, str4, iParam3, iParam4), hashKey2, hashKey, joaat("player_menu"), MISC::VAR_STRING(2, str3), joaat("sp_missions"), -2, "Mission_Complete_Sounds", "Mission_Complete_Enter", 0, 0, true, true);
		else
			func_176(MISC::VAR_STRING(2, str), MISC::VAR_STRING(2, str2), hashKey2, hashKey, joaat("player_menu"), MISC::VAR_STRING(2, str3), joaat("sp_missions"), -2, "Mission_Complete_Sounds", "Mission_Complete_Enter", 0, 0, true, true);
	}
	else
	{
		UILOG::_UILOG_SET_PENDING_DETAILS_ID(1, hash);
	
		if (iParam5 == 1)
			func_176(MISC::VAR_STRING(2, str), MISC::VAR_STRING(2, str4, iParam3, iParam4), hashKey2, hashKey, joaat("player_menu"), MISC::VAR_STRING(2, str3), joaat("sp_missions"), -2, "Mission_Complete_Sounds", "Mission_Complete_Enter", 0, 0, true, true);
		else
			func_176(MISC::VAR_STRING(2, str), MISC::VAR_STRING(2, str2), hashKey2, hashKey, joaat("player_menu"), MISC::VAR_STRING(2, str3), joaat("sp_missions"), -2, "Mission_Complete_Sounds", "Mission_Complete_Enter", 0, 0, true, true);
	}

	return;
}

void func_41(var uParam0) // Position - 0x2C11 (11281)
{
	if (MAP::DOES_BLIP_EXIST(uParam0->f_13))
		MAP::REMOVE_BLIP(&(uParam0->f_13));

	if (func_22(&uLocal_25, &uLocal_28, 1, uLocal_17, 5f) > 0)
	{
		if (ENTITY::DOES_ENTITY_EXIST(uLocal_25[0]))
		{
			PLAYER::_UNREGISTER_EAGLE_EYE_FOR_ENTITY(PLAYER::PLAYER_ID(), uLocal_25[0]);
			PLAYER::_EAGLE_EYE_REMOVE_PARTICLE_FX_FROM_ENTITY(uLocal_25[0], uLocal_25[0], 0);
		}
	}

	return;
}

void func_42(BOOL bParam0, int iParam1) // Position - 0x2C66 (11366)
{
	if (MISC::IS_MAG_DEMO_1_ACTIVE())
		return;

	Global_0.f_1 = iParam1;

	if (bParam0)
		func_179(&Global_0, 8);

	if (!func_4() || func_11() != -1)
		return;

	func_179(&Global_0, 1);
	return;
}

int func_43(int iParam0) // Position - 0x2CAC (11436)
{
	if (!func_17(iParam0))
		return -1;

	return func_180(iParam0);
}

BOOL func_44(int iParam0) // Position - 0x2CC8 (11464)
{
	if (Global_1572887.f_12 == -1)
		return Global_12106[iParam0 /*7*/];

	if (iParam0 < 0 || iParam0 >= 20001)
		return false;

	return Global_1058888.f_428[iParam0 /*2*/];
}

int func_45(BOOL bParam0) // Position - 0x2D06 (11526)
{
	return BUILTIN::SHIFT_RIGHT(bParam0, 5) & 1023;
}

int func_46(Hash hParam0, int iParam1) // Position - 0x2D19 (11545)
{
	var unk;
	int num;

	if (!func_86(17, &unk))
		return 0;

	unk.f_2 = iParam1;
	unk.f_3 = hParam0;
	DATAFILE::PARSEDDATA_RQ_FILLOUT_HASH(&num, &unk);
	return num;
}

int func_47(var uParam0, var uParam1, Volume volParam2, int iParam3) // Position - 0x2D48 (11592)
{
	ItemSet itemSet;
	ScrHandle indexedItemInItemset;
	ScrHandle handle;
	int num;
	int i;
	int j;
	int entitiesInVolume;

	itemSet = ITEMSET::CREATE_ITEMSET(true);
	entitiesInVolume = ENTITY::_GET_ENTITIES_IN_VOLUME(volParam2, itemSet, 3);
	entitiesInVolume >= iParam3;

	for (i = 0; i < entitiesInVolume; i = i + 1)
	{
		indexedItemInItemset = ITEMSET::GET_INDEXED_ITEM_IN_ITEMSET(i, itemSet);
		handle = indexedItemInItemset;
	
		if (ENTITY::IS_ENTITY_AN_OBJECT(handle))
		{
			for (j = 0; j < *uParam1; j = j + 1)
			{
				if (uParam1->[j] == 0)
				{
					uParam0->[num] = indexedItemInItemset;
					num = num + 1;
					j = *uParam1;
				}
				else if (ENTITY::GET_ENTITY_MODEL(handle) == uParam1->[j])
				{
					uParam0->[num] = indexedItemInItemset;
					num = num + 1;
					j = *uParam1;
				}
			}
		}
	
		if (num >= iParam3)
		{
			ITEMSET::DESTROY_ITEMSET(itemSet);
			return iParam3;
		}
	}

	ITEMSET::DESTROY_ITEMSET(itemSet);
	return num;
}

void func_48(Volume volParam0) // Position - 0x2E03 (11779)
{
	if (VOLUME::DOES_VOLUME_EXIST(volParam0))
		VOLUME::DELETE_VOLUME(volParam0);

	return;
}

BOOL func_49(int iParam0) // Position - 0x2E1A (11802)
{
	if (iParam0 < 0)
		return false;

	if (iParam0 > 48)
		return false;

	if (Global_1945188[iParam0 /*18*/].f_1 & 2 == 0)
		return false;

	return HUD::_UI_PROMPT_IS_VALID(Global_1945188[iParam0 /*18*/].f_3);
}

int func_50(int iParam0) // Position - 0x2E59 (11865)
{
	return iParam0;
}

void func_51(int iParam0) // Position - 0x2E63 (11875)
{
	if (!func_181(iParam0))
		return;

	if (HUD::_UI_PROMPT_IS_VALID(Global_1945188[iParam0 /*18*/].f_3))
		HUD::_UI_PROMPT_DELETE(Global_1945188[iParam0 /*18*/].f_3);

	Global_1945188[iParam0 /*18*/].f_4 = 0;
	Global_1945188[iParam0 /*18*/] = 1;
	Global_1945188[iParam0 /*18*/].f_16 = 0;
	Global_1945188[iParam0 /*18*/].f_1 = 0;
	Global_1945188[iParam0 /*18*/].f_6 = { 0f, 0f, 0f };
	Global_1945188[iParam0 /*18*/].f_12 = { 0f, 0f, 0f };
	Global_1945188[iParam0 /*18*/].f_9 = 0f;
	Global_1945188[iParam0 /*18*/].f_10 = 0;
	Global_1945188[iParam0 /*18*/].f_11 = 0;
	Global_1945188[iParam0 /*18*/].f_2 = 1;
	Global_1945188[iParam0 /*18*/].f_15 = -1f;
	return;
}

// Unhandled jump detected. Output should be considered invalid
int func_52(char* sParam0, Hash hParam1, Ped pedParam2, int iParam3, int iParam4, BOOL bParam5, int iParam6, int iParam7, int iParam8, int iParam9, int iParam10, int iParam11, int iParam12, int iParam13, Hash hParam14, BOOL bParam15, BOOL bParam16) // Position - 0x2F16 (12054)
{
	int i;
	int num;

	if (MISC::IS_STRING_NULL_OR_EMPTY(sParam0))
		return 0;

	if (!PAD::_IS_CONTROL_ACTION_VALID(hParam1, 0))
		return 0;

	if (!ENTITY::DOES_ENTITY_EXIST(pedParam2))
		return 0;

	for (i = 0; i < 48; i = i + 1)
	{
		if (func_182(i, 2))
		{
			if (bParam15)
			{
			}
			else
			{
				if (pedParam2 == Global_1945188[i /*18*/].f_11 && hParam1 == Global_1945188[i /*18*/].f_4)
					if (iParam3 <= Global_1945188[i /*18*/])
						return i;
			
				goto 0x8C;
			}
		}
	
		if (num == 0)
			num = i;
	}

	if (num != 0)
	{
		func_183(num, hParam1, sParam0, 5, iParam3, iParam4, 0f, 0f, 0f, iParam8, 0, pedParam2, 3, iParam6, iParam7, iParam9, iParam10, iParam11, iParam12, iParam13, 1065353216, false, bParam5, 0, hParam14, bParam16);
		return num;
	}

	return 0;
}

void func_53(int iParam0, float fParam1, BOOL bParam2) // Position - 0x2FED (12269)
{
	int num;

	if (bParam2 && !func_49(iParam0))
		return;

	if (fParam1 <= 0f)
		return;

	num = func_50(iParam0);

	if (!HUD::_UI_PROMPT_IS_VALID(Global_1945188[num /*18*/].f_3))
		return;

	Global_1945188[num /*18*/].f_9 = fParam1;
	HUD::_UI_PROMPT_CONTEXT_SET_RADIUS(Global_1945188[num /*18*/].f_3, fParam1);
	return;
}

int func_54(char* sParam0, Hash hParam1, Volume volParam2, int iParam3, int iParam4, int iParam5, int iParam6, int iParam7, int iParam8, int iParam9, int iParam10, int iParam11, Hash hParam12, BOOL bParam13) // Position - 0x304C (12364)
{
	int i;
	int num;

	if (MISC::IS_STRING_NULL_OR_EMPTY(sParam0))
		return 0;

	if (!PAD::_IS_CONTROL_ACTION_VALID(hParam1, 0))
		return 0;

	if (!VOLUME::DOES_VOLUME_EXIST(volParam2))
		return 0;

	for (i = 0; i < 48; i = i + 1)
	{
		if (func_182(i, 2))
			if (volParam2 == Global_1945188[i /*18*/].f_10 && hParam1 == Global_1945188[i /*18*/].f_4)
				return i;
		else if (num == 0)
			num = i;
	}

	if (num != 0)
	{
		func_183(num, hParam1, sParam0, 2, iParam3, iParam4, 0f, 0f, 0f, 0f, volParam2, 0, 1, iParam5, iParam6, iParam7, iParam8, iParam9, iParam10, iParam11, 1065353216, false, false, 0, hParam12, bParam13);
		return num;
	}

	return 0;
}

BOOL func_55(float fParam0, var uParam1, var uParam2) // Position - 0x310C (12556)
{
	if (fParam0 == 0f && fParam0.f_1 == 0f && fParam0.f_2 == 0f)
		return true;

	return false;
}

int func_56(char* sParam0, Hash hParam1, var uParam2, var uParam3, var uParam4, float fParam5, int iParam6, int iParam7, int iParam8, int iParam9, int iParam10, int iParam11, int iParam12, int iParam13, int iParam14, Hash hParam15, BOOL bParam16) // Position - 0x3136 (12598)
{
	int i;
	int num;
	int num2;

	if (MISC::IS_STRING_NULL_OR_EMPTY(sParam0))
		return 0;

	if (!PAD::_IS_CONTROL_ACTION_VALID(hParam1, 0))
		return 0;

	if (func_55(uParam2))
		return 0;

	if (fParam5 <= 0f)
		return 0;

	for (i = 0; i < 48; i = i + 1)
	{
		if (func_182(i, 2))
		{
			if (func_184(uParam2, Global_1945188[i /*18*/].f_6, 0.01f, true) && hParam1 == Global_1945188[i /*18*/].f_4)
			{
				num2 = i;
				return num2;
			}
		}
		else if (num == 0)
		{
			num = i;
		}
	}

	if (num != 0)
	{
		func_183(num, hParam1, sParam0, 4, iParam6, iParam7, uParam2, fParam5, 0, 0, 2, iParam8, iParam9, iParam10, iParam11, iParam12, iParam13, iParam14, 1065353216, false, false, 0, hParam15, bParam16);
		return num;
	}

	return 0;
}

void func_57(int iParam0, char* sParam1, int iParam2, BOOL bParam3) // Position - 0x3214 (12820)
{
	int num;

	if (bParam3 && !func_49(iParam0))
		return;

	num = func_50(iParam0);

	if (!HUD::_UI_PROMPT_IS_VALID(Global_1945188[num /*18*/].f_3))
		return;

	HUD::_UI_PROMPT_SET_TEXT(Global_1945188[num /*18*/].f_3, MISC::VAR_STRING(2, sParam1, iParam2));
	return;
}

int func_58(int iParam0) // Position - 0x3264 (12900)
{
	return MONEY::_MONEY_GET_CASH_BALANCE();
}

void func_59(int iParam0, BOOL bParam1, BOOL bParam2) // Position - 0x3270 (12912)
{
	int num;

	if (bParam2 && !func_49(iParam0))
		return;

	num = func_50(iParam0);

	if (bParam1)
	{
		func_185(iParam0, 4);
		func_186(num, true);
		func_187(num, true);
	}
	else
	{
		func_188(iParam0, 4);
		func_187(num, false);
	}

	return;
}

void func_60(int iParam0, BOOL bParam1, BOOL bParam2) // Position - 0x32BF (12991)
{
	int num;

	if (bParam2 && !func_49(iParam0))
		return;

	num = func_50(iParam0);
	func_186(num, bParam1);
	return;
}

BOOL func_61(int iParam0, BOOL bParam1) // Position - 0x32EB (13035)
{
	if (bParam1 && !func_49(iParam0))
		return false;

	return !func_182(iParam0, 4);
}

BOOL func_62(int iParam0, BOOL bParam1) // Position - 0x3310 (13072)
{
	int num;

	if (bParam1 && !func_49(iParam0))
		return false;

	num = func_50(iParam0);
	return HUD::_UI_PROMPT_IS_JUST_PRESSED(Global_1945188[num /*18*/].f_3);
}

BOOL func_63(int iParam0, BOOL bParam1) // Position - 0x3343 (13123)
{
	int num;

	if (bParam1 && !func_49(iParam0))
		return false;

	num = func_50(iParam0);

	if (HUD::_UI_PROMPT_HAS_MASH_MODE(Global_1945188[num /*18*/].f_3))
		return HUD::_UI_PROMPT_HAS_MASH_MODE_COMPLETED(Global_1945188[num /*18*/].f_3);

	return HUD::_UI_PROMPT_HAS_HOLD_MODE_COMPLETED(Global_1945188[num /*18*/].f_3);
}

void func_64(int iParam0, const char* sParam1, int iParam2, BOOL bParam3, int iParam4) // Position - 0x339B (13211)
{
	func_189(iParam0);

	if (bParam3)
		func_190(iParam0, sParam1, iParam2);

	return;
}

void func_65(int iParam0, BOOL bParam1, int iParam2, int iParam3, const char* sParam4, int iParam5, int iParam6, Hash hParam7) // Position - 0x33B8 (13240)
{
	if (!bParam1)
		func_191(iParam0, sParam4, iParam5);

	func_192(iParam0, bParam1, iParam2, iParam3, hParam7);
	return;
}

int func_66(int iParam0) // Position - 0x33DE (13278)
{
	int num;

	num = iParam0;

	if (num >= 1 && num <= 23)
		return 0;
	else if (num >= 24 && num <= 34)
		return 1;
	else if (num >= 35 && num <= 55)
		return 2;

	return 0;
}

float func_67(int iParam0) // Position - 0x3432 (13362)
{
	switch (iParam0)
	{
		case 1:
			return 5f;
	
		case 2:
			return 20f;
	
		case 3:
			return 10f;
	
		case 4:
			return 10f;
	
		case 5:
			return 20f;
	
		case 6:
			return 10f;
	
		case 7:
			return 15f;
	
		case 8:
			return 15f;
	
		case 9:
			return 20f;
	
		case 10:
			return 5f;
	
		case 11:
			return 5f;
	
		case 12:
			return 10f;
	
		case 13:
			return 20f;
	
		case 14:
			return 30f;
	
		case 15:
			return 5f;
	
		case 16:
			return 5f;
	
		case 17:
			return 3f;
	
		case 18:
			return 20f;
	
		case 19:
			return func_193(iParam0);
	
		case 20:
			return 25f;
	
		case 21:
			return 50f;
	
		case 22:
			return 100f;
	
		case 23:
			return 150f;
	
		case 24:
			return 20f;
	
		case 25:
			return 10f;
	
		case 26:
			return 20f;
	
		case 27:
			return 20f;
	
		case 28:
			return 20f;
	
		case 29:
			return 20f;
	
		case 30:
			return func_193(iParam0);
	
		case 31:
			return 25f;
	
		case 32:
			return 50f;
	
		case 33:
			return 100f;
	
		case 34:
			return 150f;
	
		case 35:
			return 1f;
	
		case 36:
			return 5f;
	
		case 37:
			return 1f;
	
		case 38:
			return 3f;
	
		case 39:
			return 1f;
	
		case 40:
			return 1f;
	
		case 41:
			return 1f;
	
		case 42:
			return 5f;
	
		case 43:
			return 10f;
	
		case 44:
			return 5f;
	
		case 45:
			return 5f;
	
		case 46:
			return 10f;
	
		case 47:
			return 10f;
	
		case 48:
			return 5f;
	
		case 49:
			return 20f;
	
		case 50:
			return func_193(iParam0);
	
		case 51:
			return 25f;
	
		case 52:
			return 50f;
	
		case 53:
			return 100f;
	
		case 54:
			return 150f;
	
		case 55:
			return 5f;
	
		default:
		
	}

	return 0f;
}

BOOL func_68(int iParam0) // Position - 0x3700 (14080)
{
	if (!func_194(iParam0))
		return false;

	return func_195(iParam0);
}

BOOL func_69(int iParam0) // Position - 0x371C (14108)
{
	switch (iParam0)
	{
		case 0:
			return func_68(18);
	
		case 1:
			return func_68(19);
	
		case 2:
			return func_68(20);
	
		default:
		
	}

	return true;
}

int func_70(int iParam0) // Position - 0x375A (14170)
{
	return func_196(Global_40.f_11095.f_11[iParam0]);
}

void func_71(int iParam0, float fParam1, BOOL bParam2) // Position - 0x3772 (14194)
{
	int num;
	float num2;
	int num3;
	int num4;

	if (func_11() != -1)
		return;

	if (Global_1347477.f_117 || !func_68(31))
		return;

	num = func_70(iParam0);
	num2 = Global_40.f_11095.f_11[iParam0];

	if (num >= 7)
		return;

	ATTRIBUTE::SET_ATTRIBUTE_POINTS(Global_35, iParam0, BUILTIN::FLOOR(fParam1));
	Global_40.f_11095.f_11[iParam0] = fParam1;
	num3 = func_70(iParam0);

	if (func_197(iParam0) && func_198(iParam0))
	{
		if (!bParam2)
		{
			num4 = func_199(num2, fParam1);
		
			if (fParam1 > (float)func_200(iParam0) && num3 > num || num4 != 0)
			{
				if (!HUD::IS_RADAR_HIDDEN() && !Global_16)
				{
					if (num3 > num)
						func_100(func_201(iParam0), false);
				
					func_202(iParam0, num3, num4);
					func_203(iParam0, 7000);
				}
			
				Global_1347477.f_8 = 1;
			}
		}
	}

	Global_1347477.f_1 = iParam0;
	Global_1347477 = MISC::GET_GAME_TIMER();
	return;
}

char* func_72(int iParam0) // Position - 0x3874 (14452)
{
	return "PLAYER_RPG_XP_GAIN";
}

Hash func_73(int iParam0) // Position - 0x3880 (14464)
{
	switch (iParam0)
	{
		case 0:
			return joaat("itemtype_player_health");
	
		case 1:
			return joaat("itemtype_player_stamina");
	
		case 2:
			return joaat("itemtype_player_deadeye");
	
		default:
		
	}

	return 0;
}

int func_74(const char* sParam0, char* sParam1, Hash hParam2, int iParam3, int iParam4, char* sParam5, char* sParam6, int iParam7, BOOL bParam8) // Position - 0x38BB (14523)
{
	int num;
	var unk13;
	int num2;

	num = -2;
	num.f_1 = sParam5;
	num.f_2 = sParam6;
	num.f_3 = iParam7;
	num = 450;
	unk13.f_1 = sParam0;
	unk13.f_2 = sParam1;
	unk13.f_3 = hParam2;
	unk13.f_4 = iParam3;
	unk13.f_5 = iParam4;
	unk13.f_6 = 0;
	num2 = UIFEED::_UI_FEED_POST_SAMPLE_TOAST_RIGHT(&num, &unk13, bParam8);
	func_204(sParam0, sParam1, hParam2);
	return num2;
}

char* func_75(int iParam0) // Position - 0x391E (14622)
{
	switch (iParam0)
	{
		case 0:
			return "mech_inventory@item";
	
		case 1:
			return "mech_inventory@item";
	}

	return "";
}

Hash func_76() // Position - 0x3952 (14674)
{
	char* str;

	if (func_205())
		str = "UI_NOTE_ROCK_CARVING_JN";
	else
		str = "UI_NOTE_ROCK_CARVING_AR";

	return MISC::GET_HASH_KEY(str);
}

char* func_77(int iParam0) // Position - 0x3976 (14710)
{
	switch (iParam0)
	{
		case 0:
			return "dino_bones_note";
	}

	return "";
}

void func_78(var uParam0, int iParam1) // Position - 0x399A (14746)
{
	char* animDict;
	char* animName;

	animDict = func_75(iParam1);
	animName = func_77(iParam1);

	if (ENTITY::IS_ENTITY_PLAYING_ANIM(Global_35, animDict, animName, 1))
	{
		if (ENTITY::HAS_ANIM_EVENT_FIRED(Global_35, joaat("create")))
		{
			ENTITY::SET_ENTITY_VISIBLE(uParam0->f_9, true);
			ENTITY::SET_ENTITY_VISIBLE(uParam0->f_10, true);
		}
	}

	return;
}

void func_79(var uParam0, int iParam1) // Position - 0x39E2 (14818)
{
	char* animDict;
	char* animName;

	animDict = func_75(iParam1);
	animName = func_77(iParam1);

	if (ENTITY::IS_ENTITY_PLAYING_ANIM(Global_35, animDict, animName, 1))
	{
		if (ENTITY::HAS_ANIM_EVENT_FIRED(Global_35, joaat("objectexchange")))
		{
			OBJECT::DELETE_OBJECT(&(uParam0->f_9));
			OBJECT::DELETE_OBJECT(&(uParam0->f_10));
		}
	}

	return;
}

void func_80(var uParam0) // Position - 0x3A28 (14888)
{
	Vector3 offsetFromEntityInWorldCoords;

	if (!ENTITY::IS_ENTITY_DEAD(Global_35))
	{
		if (!ENTITY::DOES_ENTITY_EXIST(uParam0->f_9))
		{
			offsetFromEntityInWorldCoords = { ENTITY::GET_OFFSET_FROM_ENTITY_IN_WORLD_COORDS(Global_35, 0f, 0f, -10f) };
			uParam0->f_9 = OBJECT::CREATE_OBJECT(uParam0->f_11, offsetFromEntityInWorldCoords, true, true, false, false, true);
			ENTITY::SET_ENTITY_VISIBLE(uParam0->f_9, false);
		}
	}

	return;
}

void func_81(var uParam0) // Position - 0x3A77 (14967)
{
	Vector3 offsetFromEntityInWorldCoords;

	if (!ENTITY::IS_ENTITY_DEAD(Global_35))
	{
		if (!ENTITY::DOES_ENTITY_EXIST(uParam0->f_10))
		{
			offsetFromEntityInWorldCoords = { ENTITY::GET_OFFSET_FROM_ENTITY_IN_WORLD_COORDS(Global_35, 0f, 0f, -12f) };
			uParam0->f_10 = OBJECT::CREATE_OBJECT(uParam0->f_12, offsetFromEntityInWorldCoords, true, true, false, false, true);
			ENTITY::SET_ENTITY_VISIBLE(uParam0->f_10, false);
		}
	}

	return;
}

void func_82(var uParam0) // Position - 0x3AC6 (15046)
{
	if (!ENTITY::IS_ENTITY_DEAD(Global_35))
	{
		if (!uParam0->f_2)
		{
			ENTITY::ATTACH_ENTITY_TO_ENTITY(uParam0->f_9, Global_35, PED::GET_PED_BONE_INDEX(Global_35, 7966), 0f, 0f, 0f, 0f, 0f, 0f, false, false, false, false, 2, true, false, false);
			uParam0->f_2 = 1;
		}
	}

	return;
}

void func_83(var uParam0) // Position - 0x3B09 (15113)
{
	if (!ENTITY::IS_ENTITY_DEAD(Global_35))
	{
		if (!uParam0->f_3)
		{
			ENTITY::ATTACH_ENTITY_TO_ENTITY(uParam0->f_10, Global_35, PED::GET_PED_BONE_INDEX(Global_35, 9246), 0f, 0f, 0f, 0f, 0f, 0f, false, false, false, false, 2, true, false, false);
			uParam0->f_3 = 1;
		}
	}

	return;
}

char* func_84(int iParam0) // Position - 0x3B4C (15180)
{
	switch (iParam0)
	{
		case 1:
			return "dino_bones_note_letter";
	}

	return "";
}

BOOL func_85(int iParam0) // Position - 0x3B70 (15216)
{
	BOOL num;
	char* animDict;
	char* animName;

	animDict = func_75(iParam0);
	animName = func_77(iParam0);

	if (ENTITY::IS_ENTITY_PLAYING_ANIM(Global_35, animDict, animName, 1))
		if (!bLocal_33)
			bLocal_33 = true;
	else if (bLocal_33)
		num = 1;

	return num;
}

BOOL func_86(int iParam0, var uParam1) // Position - 0x3BAD (15277)
{
	if (!func_206(iParam0))
		return false;

	*uParam1 = Global_1914270[iParam0];

	if (*uParam1 == 0)
		return false;

	return true;
}

BOOL func_87(Hash hParam0, int iParam1) // Position - 0x3BDA (15322)
{
	if (hParam0 == 0)
		return false;

	return ITEMDATABASE::_ITEMDATABASE_IS_KEY_VALID(hParam0, iParam1);
}

int func_88(Hash hParam0) // Position - 0x3BF4 (15348)
{
	var outData;

	if (!func_87(hParam0, 0))
		return 0;

	if (!ITEMDATABASE::ITEMDATABASE_FILLOUT_ITEM_INFO(hParam0, &outData))
		return 0;

	return outData.f_2;
}

BOOL func_89(Hash hParam0, int iParam1) // Position - 0x3C1F (15391)
{
	Hash hash;
	int num;
	int num2;
	int i;
	var unk;

	if (!func_87(hParam0, 0))
		return false;

	if (Global_1935630.f_12)
		return false;

	hash = func_207(hParam0, iParam1);
	unk.f_9 = joaat("SLOTID_NONE");

	if (func_208("ALL WEAPONS", &num, &num2, joaat("SLOTID_NONE"), false))
	{
		for (i = 0; i < num2; i = i + 1)
		{
			if (!func_209(&unk, i, num, num2))
			{
			}
			else if (!func_210(unk.f_4))
			{
			}
			else if (WEAPON::_GET_AMMO_TYPE_FOR_WEAPON(unk.f_4) == hash)
			{
				func_211(num);
				return true;
			}
		}
	
		func_211(num);
	}

	return false;
}

int func_90(Hash hParam0, BOOL bParam1, BOOL bParam2) // Position - 0x3CC7 (15559)
{
	int num;
	Hash ammoType;
	int inventoryItemCountWithItemid;

	if (!func_87(hParam0, 0))
		return 0;

	num = func_88(hParam0);

	if (num == joaat("AMMO") || bParam1 && num == joaat("WEAPON"))
	{
		ammoType = func_207(hParam0, 1);
	
		if (ammoType != 0)
			return WEAPON::GET_PED_AMMO_BY_TYPE(Global_35, ammoType);
	}
	else if (num == joaat("WEAPON"))
	{
		return func_212(hParam0, false);
	}

	inventoryItemCountWithItemid = INVENTORY::_INVENTORY_GET_INVENTORY_ITEM_COUNT_WITH_ITEMID(func_213(bParam2), hParam0, false);
	return inventoryItemCountWithItemid;
}

BOOL func_91(Hash hParam0, int iParam1, BOOL bParam2, int iParam3) // Position - 0x3D49 (15689)
{
	if (func_11() == -1)
	{
		if (func_214(hParam0) && func_215(hParam0))
		{
			func_216(hParam0, iParam1, true, &bParam2, iParam3);
			return false;
		}
	}
	else if (hParam0 == 1259508039)
	{
		bParam2 = true;
	}
	else if (hParam0 == joaat("WEAPON_UNARMED"))
	{
		return false;
	}

	return true;
}

BOOL func_92(Hash hParam0, var uParam1, int iParam2) // Position - 0x3DA0 (15776)
{
	var unk;
	int num;
	int num2;

	*uParam1 = iParam2;
	func_217(hParam0, uParam1);
	unk = { func_218(hParam0, false, true) };
	num = func_219(hParam0, &unk, false, false);
	num2 = func_220(hParam0, false);

	if (num > 1 && !func_221() && num2 + iParam2 >= num)
		if (func_107(hParam0, -2051813666))
			func_100(583, true);
		else
			func_100(582, false);

	if (func_222(hParam0, &unk, *uParam1, false, false))
		if (num2 < num)
			*uParam1 = num - num2;
		else
			return false;

	return true;
}

void func_93(Hash hParam0, BOOL bParam1) // Position - 0x3E3C (15932)
{
	if (bParam1)
		return;

	switch (func_223(hParam0, -949239683))
	{
		case -1565009253:
		case -1273369295:
		case -1239610997:
		case -1229959999:
		case -1050374492:
		case -873135685:
		case -164980960:
		case 10252101:
		case 24248412:
		case 82200319:
		case 632545869:
		case 733893097:
		case 871191033:
		case 1513351077:
		case 1712126263:
		case 1894156335:
			Global_1935496.f_59.f_6 = 1;
			Global_1935496.f_59.f_7 = 0;
			Global_1935496.f_59.f_1 = hParam0;
			Global_1935496.f_59.f_5 = MISC::GET_GAME_TIMER();
			break;
	}

	return;
}

BOOL func_94(Hash hParam0) // Position - 0x3EE8 (16104)
{
	if (func_11() != -1)
		return false;

	return func_95(hParam0) != 0;
}

Hash func_95(Hash hParam0) // Position - 0x3F04 (16132)
{
	Hash collectableItemHash;
	int i;

	for (i = 0; i < func_224(); i = i + 1)
	{
		collectableItemHash = COLLECTION::_COLLECTABLE_GET_COLLECTABLE_ITEM_HASH(i, joaat("CIGARETTE_CARDS"), 0);
	
		if (hParam0 == func_225(collectableItemHash))
			return collectableItemHash;
	}

	return 0;
}

Hash func_96(Hash hParam0) // Position - 0x3F40 (16192)
{
	return COLLECTION::_COLLECTABLE_GET_SUBCATEGORY(hParam0);
}

int func_97(Hash hParam0) // Position - 0x3F4E (16206)
{
	Hash collectableItemHash;
	int i;
	int num;

	for (i = 0; i < func_224(); i = i + 1)
	{
		collectableItemHash = COLLECTION::_COLLECTABLE_GET_COLLECTABLE_ITEM_HASH(i, joaat("CIGARETTE_CARDS"), 0);
	
		if (hParam0 == func_96(collectableItemHash))
			if (func_36(func_225(collectableItemHash), 1, false))
				num = num + 1;
	}

	return num;
}

void func_98(Hash hParam0) // Position - 0x3F9B (16283)
{
	COLLECTION::_COLLECTABLE_INCREMENT_NUM_FOUND(hParam0, 1);
	func_31(48);
	func_42(false, -1);
	return;
}

BOOL func_99(int iParam0) // Position - 0x3FB6 (16310)
{
	if (func_11() != -1)
		return false;

	return func_13(Global_1347702[iParam0 /*49*/].f_15, true);
}

void func_100(int iParam0, BOOL bParam1) // Position - 0x3FD9 (16345)
{
	int num;
	int num2;

	func_226(iParam0, &num, &num2);

	if (!func_227(iParam0, num, num2, bParam1))
		return;

	func_228(num, num2);
	return;
}

int func_101(Hash hParam0) // Position - 0x4007 (16391)
{
	return COLLECTION::_COLLECTABLE_CATEGORY_GET_NUM_COLLECTABLES(joaat("CIGARETTE_CARDS"), hParam0);
}

Hash func_102(Hash hParam0) // Position - 0x401A (16410)
{
	return COLLECTION::_0x93F2E7B5DB85657B(joaat("CIGARETTE_CARDS"), hParam0);
}

BOOL func_103(int iParam0) // Position - 0x402D (16429)
{
	if (func_11() != -1)
		return false;

	return func_13(Global_1835011[iParam0 /*74*/].f_1, true);
}

BOOL func_104(int iParam0) // Position - 0x4050 (16464)
{
	if (func_11() != -1)
		return false;

	if (!func_12(iParam0))
		return false;

	return func_229(Global_1347702[iParam0 /*49*/].f_15);
}

int func_105() // Position - 0x4080 (16512)
{
	int num;
	int i;

	num = 0;

	for (i = 0; i < 12; i = i + 1)
	{
		if (func_36(func_230(i), 1, false))
			num = num + 1;
	}

	return num;
}

void func_106(int iParam0) // Position - 0x40B5 (16565)
{
	Global_40.f_12004 = Global_40.f_12004 || iParam0;
	return;
}

BOOL func_107(Hash hParam0, Hash hParam1) // Position - 0x40CC (16588)
{
	if (hParam0 == 0)
		return false;

	if (hParam1 == 0)
		return false;

	if (ITEMDATABASE::_ITEMDATABASE_DOES_ITEM_HAVE_TAG(hParam0, hParam1, joaat("TAG_ITEM_PROPERTY")))
		return true;

	return false;
}

BOOL func_108(Hash hParam0, int iParam1) // Position - 0x40FD (16637)
{
	if (!func_87(hParam0, 0))
		return false;

	return INVENTORY::_INVENTORY_IS_INVENTORY_ITEM_FLAG_ENABLED(hParam0, iParam1);
}

void func_109(int iParam0) // Position - 0x411C (16668)
{
	if (!func_194(iParam0))
		return;

	func_231(iParam0);
	func_232(iParam0);
	return;
}

Hash func_110(Hash hParam0) // Position - 0x413D (16701)
{
	var outData;

	if (!func_87(hParam0, 0))
		return 0;

	if (!ITEMDATABASE::ITEMDATABASE_FILLOUT_ITEM_INFO(hParam0, &outData))
		return 0;

	return outData.f_1;
}

Hash func_111(Hash hParam0, BOOL bParam1) // Position - 0x4168 (16744)
{
	Hash hash;

	switch (hParam0)
	{
		case joaat("ammo_hatchet_hewing"):
			hash = joaat("weapon_melee_hatchet_hewing");
			break;
	
		case joaat("ammo_molotov_volatile"):
			hash = joaat("weapon_thrown_molotov");
			break;
	
		case joaat("ammo_throwing_knives"):
			hash = joaat("weapon_thrown_throwing_knives");
			break;
	
		case joaat("ammo_hatchet_ancient"):
			hash = joaat("weapon_melee_ancient_hatchet");
			break;
	
		case joaat("ammo_tomahawk_homing"):
			hash = joaat("weapon_thrown_tomahawk");
			break;
	
		case joaat("ammo_hatchet_cleaver"):
			hash = joaat("weapon_melee_cleaver");
			break;
	
		case joaat("ammo_hatchet_hunter_rusted"):
			hash = joaat("weapon_melee_hatchet_hunter_rusted");
			break;
	
		case joaat("ammo_hatchet_double_bit_rusted"):
			hash = joaat("weapon_melee_hatchet_double_bit_rusted");
			break;
	
		case joaat("ammo_tomahawk_improved"):
			hash = joaat("weapon_thrown_tomahawk");
			break;
	
		case joaat("ammo_hatchet_viking"):
			hash = joaat("weapon_melee_hatchet_viking");
			break;
	
		case joaat("ammo_tomahawk_ancient"):
			hash = joaat("weapon_thrown_tomahawk_ancient");
			break;
	
		case joaat("ammo_hatchet"):
			hash = joaat("weapon_melee_hatchet");
			break;
	
		case joaat("ammo_hatchet_hunter"):
			hash = joaat("weapon_melee_hatchet_hunter");
			break;
	
		case joaat("ammo_dynamite"):
			hash = joaat("weapon_thrown_dynamite");
			break;
	
		case joaat("ammo_dynamite_volatile"):
			hash = joaat("weapon_thrown_dynamite");
			break;
	
		case joaat("ammo_throwing_knives_improved"):
			hash = joaat("weapon_thrown_throwing_knives");
			break;
	
		case joaat("ammo_tomahawk"):
			hash = joaat("weapon_thrown_tomahawk");
			break;
	
		case joaat("AMMO_MOLOTOV"):
			hash = joaat("weapon_thrown_molotov");
			break;
	
		case joaat("ammo_hatchet_double_bit"):
			hash = joaat("weapon_melee_hatchet_double_bit");
			break;
	
		case joaat("ammo_throwing_knives_poison"):
			hash = joaat("weapon_thrown_throwing_knives");
			break;
	
		default:
			break;
	}

	if (func_87(hash, 0))
		if (bParam1)
			if (func_233(hash) || func_234(hash))
				return hash;
		else
			return hash;

	return hParam0;
}

Hash func_112(Hash hParam0, BOOL bParam1) // Position - 0x42EE (17134)
{
	if (!func_87(hParam0, 0))
		return 0;

	if (WEAPON::IS_WEAPON_VALID(hParam0))
		return hParam0;

	!bParam1;
	return 0;
}

void func_113(Hash hParam0) // Position - 0x431A (17178)
{
	Hash weaponUnlock;

	if (Global_1572887.f_12 != -1)
		return;

	if (!func_210(hParam0))
		return;

	weaponUnlock = WEAPON::_GET_WEAPON_UNLOCK(hParam0);

	if (weaponUnlock == 0)
		return;

	UNLOCK::UNLOCK_SET_UNLOCKED(weaponUnlock, true);
	return;
}

BOOL func_114(BOOL bParam0) // Position - 0x4354 (17236)
{
	if (func_11() == -1)
		return true;

	return INVENTORY::_INVENTORY_ARE_LOCAL_CHANGES_ALLOWED(func_213(bParam0));
}

BOOL func_115(Hash hParam0, int iParam1, BOOL bParam2, BOOL bParam3, int iParam4, BOOL bParam5, Hash hParam6, BOOL bParam7) // Position - 0x4372 (17266)
{
	var unk;
	Hash hash;
	var unk6;
	int i;
	var unk28;

	if (!WEAPON::IS_WEAPON_VALID(hParam0))
		return 0;

	if (WEAPON::IS_WEAPON_MELEE_WEAPON(hParam0) && iParam1 > 0)
		iParam1 = 0;

	if (WEAPON::HAS_PED_GOT_WEAPON(Global_35, hParam0, 0, false))
	{
		unk = { func_218(hParam0, false, true) };
		hash = joaat("SLOTID_WEAPON_0");
		unk6.f_9 = joaat("SLOTID_NONE");
	
		for (i = 0; i < 4; i = i + 1)
		{
			hash = func_235(398 + i, 1);
		
			if (func_236(hParam0, &unk, hash, false))
			{
				if (func_237(hParam0, &unk6, hash))
				{
					unk28 = { func_238(hParam0, unk, hash, false) };
					func_239(hParam0, &unk28, &unk, 1, -142743235, 1, false);
					break;
				}
			}
		}
	}

	if (func_114(false))
	{
		WEAPON::GIVE_WEAPON_TO_PED(Global_35, hParam0, 0, bParam2, bParam3, iParam4, bParam5, 1056964608, 1065353216, hParam6, bParam7, 0, false);
	
		if (!WEAPON::HAS_PED_GOT_WEAPON(Global_35, hParam0, 0, false))
			return 0;
	
		func_116(WEAPON::_GET_AMMO_TYPE_FOR_WEAPON(hParam0), iParam1, hParam6);
		func_240(hParam0, iParam1);
		return 1;
	}

	if (!WEAPON::HAS_PED_GOT_WEAPON(Global_35, hParam0, 0, false))
		return 0;

	iParam1 > 0;
	WEAPON::GIVE_WEAPON_TO_PED(Global_35, hParam0, 0, bParam2, bParam3, iParam4, bParam5, 1056964608, 1065353216, hParam6, bParam7, 0, false);
	return 1;
}

BOOL func_116(Hash hParam0, int iParam1, Hash hParam2) // Position - 0x44C4 (17604)
{
	if (iParam1 < 1)
		return true;

	if (!func_118(hParam0))
		return false;

	if (!func_114(false))
		return false;

	WEAPON::_ADD_AMMO_TO_PED_BY_TYPE(Global_35, hParam0, iParam1, hParam2);
	return true;
}

BOOL func_117(Hash hParam0, Hash hParam1, var uParam2, BOOL bParam3, BOOL bParam4) // Position - 0x44FF (17663)
{
	Hash weaponHash;
	var unk;
	int num;
	Hash weaponHash2;
	BOOL flag;

	weaponHash = func_112(hParam0, false);

	if (WEAPON::IS_WEAPON_VALID(weaponHash))
	{
		if (func_11() == -1)
		{
			func_113(weaponHash);
		
			if (hParam1 == 1248274121)
				func_241(weaponHash);
		}
	
		if (!func_222(hParam0, &unk, 1, false, false))
		{
			func_216(hParam0, 1, false, uParam2, hParam1);
			num = func_242(weaponHash);
		
			if (WEAPON::_IS_WEAPON_SNIPER(weaponHash))
			{
				func_115(weaponHash, num, bParam3, bParam4, 0, false, hParam1, false);
			}
			else if (weaponHash == joaat("weapon_fishingrod") || weaponHash == joaat("weapon_kit_binoculars"))
			{
				func_115(weaponHash, 0, bParam3, bParam4, 0, false, hParam1, false);
			}
			else if (weaponHash == joaat("WEAPON_LASSO"))
			{
				func_115(weaponHash, 1, bParam3, bParam4, 0, false, hParam1, false);
			}
			else if (WEAPON::IS_WEAPON_MELEE_WEAPON(weaponHash))
			{
				if (weaponHash == joaat("weapon_melee_knife_john") && !func_205())
					return false;
			
				if (WEAPON::SHOULD_WEAPON_BE_DISCARDED_WHEN_SWAPPED(hParam0))
				{
				}
				else if (!func_243(weaponHash))
				{
					func_115(weaponHash, 1, bParam3, bParam4, 0, false, hParam1, false);
				}
				else
				{
					func_115(weaponHash, WEAPON::GET_WEAPON_CLIP_SIZE(weaponHash) * 4, bParam3, bParam4, 0, false, hParam1, false);
				}
			}
			else if (WEAPON::_IS_WEAPON_ONE_HANDED(weaponHash))
			{
				weaponHash2 = func_244(Global_35, 2, false, true);
			
				if (func_210(weaponHash2) && !Global_43891 && weaponHash2 != weaponHash && !func_68(24) && bParam4)
					WEAPON::_SEND_WEAPON_TO_INVENTORY(Global_35, weaponHash2);
			
				flag = true;
			
				if (func_210(weaponHash2) && func_68(24))
					if (!func_115(weaponHash, num, bParam3, bParam4, 3, flag, hParam1, false))
						return false;
				else if (!func_115(weaponHash, num, bParam3, bParam4, 0, flag, hParam1, false))
					return false;
			}
			else if (!func_115(weaponHash, num, bParam3, bParam4, 0, false, hParam1, false))
			{
				return false;
			}
		}
	}
	else
	{
		return false;
	}

	if (WEAPON::_0x9F0E1892C7F228A8(true) != 0 && hParam1 == 1248274121)
		func_100(480, true);

	return true;
}

BOOL func_118(Hash hParam0) // Position - 0x470B (18187)
{
	return WEAPON::_IS_AMMO_VALID(hParam0);
}

BOOL func_119(Hash hParam0, var uParam1, Hash hParam2) // Position - 0x4719 (18201)
{
	int num;
	int weaponClipSize;
	int ammo;
	int pedAmmoByType;
	Hash weaponTypeFromAmmoType;
	int num2;
	int num3;

	if (!func_118(hParam0))
		return false;

	weaponTypeFromAmmoType = WEAPON::_GET_WEAPON_TYPE_FROM_AMMO_TYPE(hParam0);
	pedAmmoByType = WEAPON::GET_PED_AMMO_BY_TYPE(Global_35, hParam0);

	if (func_210(weaponTypeFromAmmoType))
		WEAPON::GET_MAX_AMMO(Global_35, &ammo, weaponTypeFromAmmoType);

	num2 = ammo - pedAmmoByType;

	if (WEAPON::IS_WEAPON_BOW(weaponTypeFromAmmoType))
		weaponClipSize = 5;
	else
		weaponClipSize = WEAPON::GET_WEAPON_CLIP_SIZE(weaponTypeFromAmmoType);

	if (*uParam1 > 0)
		num3 = *uParam1;
	else if (*uParam1 < 0)
		num3 = weaponClipSize * MISC::ABSI(*uParam1);

	if (func_36(joaat("provision_trinket_crow_beak"), 1, false) && hParam2 == -897553835)
		num3 = BUILTIN::CEIL((float)num3 * 1.1f);

	if (num2 >= num3)
	{
		num = num3;
	}
	else if (num2 < num3 && num2 >= 1)
	{
		num = num2;
	}
	else
	{
		func_155(func_245(hParam0), func_154(hParam0), true);
		return false;
	}

	if (ammo == pedAmmoByType + num)
		if (func_11() == -1)
			if (func_13(Global_1835011[14 /*74*/].f_1, true))
				func_100(416, false);

	if (num == 0)
		return false;

	if (func_114(false))
	{
		if (func_116(hParam0, num, hParam2))
		{
			*uParam1 = num;
			return true;
		}
	}
	else
	{
		return func_160(hParam0, *uParam1, hParam2);
	}

	return false;
}

void func_120(Hash hParam0) // Position - 0x4862 (18530)
{
	var unk;

	if (hParam0 == joaat("provision_talisman_eagle_talon") && !func_246() || hParam0 != joaat("provision_talisman_eagle_talon"))
		if (func_247(Global_35, hParam0, &unk))
			func_139(PLAYER::PLAYER_PED_ID(), hParam0, 0, -358215195, true, true, true, false, true, true);

	switch (hParam0)
	{
		case joaat("provision_talisman_buffalo_horn"):
			Global_40.f_11095.f_51 = Global_40.f_11095.f_51 + 0.1f;
			func_145();
			break;
	
		case joaat("provision_talisman_bear_claw"):
			Global_40.f_11095.f_49 = Global_40.f_11095.f_49 + 0.1f;
			func_145();
			break;
	
		case joaat("provision_talisman_eagle_talon"):
			Global_40.f_11095.f_58 = Global_40.f_11095.f_58 + 0.5f;
			func_143();
			break;
	
		case joaat("provision_talisman_raven_claw"):
			Global_40.f_11095.f_60 = Global_40.f_11095.f_60 + 0.2f;
			func_141();
			break;
	
		case joaat("provision_talisman_alligator_tooth"):
			Global_40.f_11095.f_50 = Global_40.f_11095.f_50 + 0.1f;
			func_145();
			break;
	}

	return;
}

void func_121(Hash hParam0) // Position - 0x4969 (18793)
{
	switch (hParam0)
	{
		case joaat("provision_trinket_shark_tooth"):
			Global_40.f_11095.f_68 = Global_40.f_11095.f_68 + 0.1f;
			break;
	
		case joaat("provision_trinket_cat_eye"):
			Global_40.f_11095.f_70 = Global_40.f_11095.f_70 + 0.2f;
			break;
	
		case joaat("provision_trinket_turtle_shell"):
			Global_40.f_11095.f_69 = Global_40.f_11095.f_69 + 0.1f;
			func_249();
			break;
	
		case joaat("provision_trinket_fox_claw"):
			Global_40.f_11095.f_58 = Global_40.f_11095.f_58 + 0.5f;
			func_143();
			break;
	
		case joaat("provision_trinket_hawk_talon"):
			Global_40.f_11095.f_64 = Global_40.f_11095.f_64 + 0.3f;
			func_248();
			break;
	
		case joaat("provision_trinket_beaver_tooth"):
			Global_40.f_11095.f_60 = Global_40.f_11095.f_60 + 0.1f;
			func_141();
			break;
	
		case joaat("provision_trinket_iguana_scale"):
			Global_40.f_11095.f_63 = Global_40.f_11095.f_63 + 0.1f;
			func_144();
			break;
	
		case joaat("provision_trinket_coyote_fang"):
			Global_40.f_11095.f_56 = Global_40.f_11095.f_56 + 0.1f;
			break;
	
		case joaat("provision_trinket_bison_horn"):
			Global_40.f_11095.f_61 = Global_40.f_11095.f_61 + 0.1f;
			func_142();
			break;
	
		case joaat("provision_trinket_lion_paw"):
			Global_40.f_11095.f_57 = Global_40.f_11095.f_57 + 0.1f;
			break;
	
		case joaat("provision_trinket_cougar_fang"):
			Global_40.f_11095.f_57 = Global_40.f_11095.f_57 + 0.1f;
			break;
	
		case joaat("provision_trinket_moose_antler"):
			Global_40.f_11095.f_55 = Global_40.f_11095.f_55 + 0.1f;
			break;
	
		case joaat("provision_trinket_owl_feather"):
			Global_40.f_11095.f_49 = Global_40.f_11095.f_49 + 0.15f;
			Global_40.f_11095.f_50 = Global_40.f_11095.f_50 + 0.15f;
			Global_40.f_11095.f_51 = Global_40.f_11095.f_51 + 0.15f;
			func_145();
			break;
	}

	return;
}

struct<2> func_122(int iParam0) // Position - 0x4B54 (19284)
{
	var unk;

	unk.f_1 = iParam0;
	return unk;
}

void func_123(var uParam0, var uParam1, int iParam2) // Position - 0x4B66 (19302)
{
	STATS::_STAT_ID_INCREMENT_INT(&uParam0, iParam2);
	return;
}

struct<2> func_124(int iParam0, int iParam1) // Position - 0x4B76 (19318)
{
	int num;

	num = iParam0;
	num.f_1 = iParam1;
	return num;
}

void func_125(Hash hParam0) // Position - 0x4B8C (19340)
{
	BOOL flag;

	flag = func_107(hParam0, -2017733358);

	if (func_250() < 3)
		if (flag)
			if (func_252(func_251(hParam0), hParam0))
				func_155(79, func_154(func_251(hParam0)), true);
			else
				func_155(78, func_154(func_251(hParam0)), true);
		else
			func_155(80, func_154(func_253(hParam0)), true);

	return;
}

BOOL func_126() // Position - 0x4BF9 (19449)
{
	if (func_254(joaat("DOCUMENT_ARTHUR_MINOR_BOUNTY_1"), 400) || func_254(joaat("DOCUMENT_ARTHUR_MINOR_BOUNTY_2"), 400) || func_254(joaat("document_arthur_high_bounty_1"), 400) || func_254(joaat("document_arthur_high_bounty_2"), 400) || func_254(joaat("document_arthur_has_poster_1"), 400) || func_254(joaat("document_arthur_has_poster_2"), 400))
		return true;

	return false;
}

int func_127(Hash hParam0, BOOL bParam1, int iParam2, int iParam3, const char* sParam4, int iParam5, BOOL bParam6, int iParam7) // Position - 0x4C6F (19567)
{
	int num;
	Hash hash;

	num = func_255(hParam0, bParam6, iParam7);

	if (!bParam1)
		func_191(num, sParam4, iParam5);

	hash = 752097756;

	if (bParam6)
		hash = -897553835;

	func_192(num, bParam1, iParam2, iParam3, hash);
	return num;
}

void func_128(Hash hParam0) // Position - 0x4CB6 (19638)
{
	switch (hParam0)
	{
		case joaat("DOCUMENT_NOTE_EXOTICS_STAGE_01"):
			func_39(43, 0, 0, joaat("exotic_stage_01"), func_260(1), false, -1, false);
			func_261(1);
			break;
	
		case joaat("DOCUMENT_NOTE_DINO_BONES"):
			func_39(39, 0, 0, 0, 0, false, 1, false);
			func_40(39, 0, 0, 0, 0, -1, 0);
			func_257(16);
			break;
	
		case joaat("DOCUMENT_LETTER_TAXIDERMY"):
			func_39(51, 0, 0, joaat("taxidermy_order_04"), 0, false, 4, false);
			func_40(51, 0, 0, 0, 0, -1, 0);
			func_256(8192);
			break;
	
		case joaat("DOCUMENT_NOTE_EXOTICS_STAGE_02"):
			func_39(43, 0, 0, joaat("exotic_stage_02"), func_260(2), false, -1, false);
			func_261(2);
			break;
	
		case joaat("DOCUMENT_NOTE_EXOTICS_STAGE_03"):
			func_39(43, 0, 0, joaat("exotic_stage_03"), func_260(4), false, -1, false);
			func_261(4);
			break;
	
		case joaat("DOCUMENT_NOTE_ROCK_CARVINGS"):
			func_39(49, 0, 0, 0, 0, false, 1, false);
			func_40(49, 0, 0, 0, 0, -1, 0);
			func_259(16);
			break;
	
		case joaat("DOCUMENT_NOTE_TAXIDERMY"):
			func_39(51, 0, 0, joaat("taxidermy_order_05"), 0, false, 1, false);
			func_40(51, 0, 0, 0, 0, -1, 0);
			func_256(524288);
			break;
	
		case joaat("DOCUMENT_NOTE_RARE_FISH"):
			func_39(41, 0, 0, 0, 0, false, 1, false);
			func_40(41, 0, 0, 0, 0, -1, 0);
			func_258(8);
			break;
	
		case joaat("DOCUMENT_NOTE_EXOTICS_STAGE_05"):
			func_39(43, 0, 0, joaat("exotic_stage_05"), func_260(16), false, -1, false);
			func_261(16);
			break;
	
		case joaat("DOCUMENT_NOTE_EXOTICS_STAGE_04"):
			func_39(43, 0, 0, joaat("exotic_stage_04"), func_260(8), false, -1, false);
			func_261(8);
			break;
	}

	return;
}

void func_129(Hash hParam0) // Position - 0x4E4C (20044)
{
	if (func_262() == 1)
	{
		if (func_99(39))
		{
			func_100(342, false);
		}
		else
		{
			func_100(343, false);
			func_257(1);
		}
	}

	if (func_262() >= 30)
		func_100(344, false);

	func_39(39, 0, 0, 0, 0, false, -1, false);
	func_40(39, 0, 0, func_262(), 30, 1, 0);
	return;
}

void func_130(Hash hParam0) // Position - 0x4EAB (20139)
{
	if (func_6() == 1)
	{
		if (func_99(49))
		{
			func_100(409, false);
		}
		else
		{
			func_100(410, false);
			func_259(1);
		}
	}

	if (func_6() >= 10)
		func_100(411, false);

	func_39(49, 0, 0, 0, 0, false, -1, false);
	func_40(49, 0, 0, func_6(), 10, 1, 0);
	return;
}

void func_131(Hash hParam0) // Position - 0x4F0A (20234)
{
	int num;

	switch (hParam0)
	{
		case joaat("DOCUMENT_TAXIDERMY_ORDER_5"):
			COLLECTION::_COLLECTABLE_INCREMENT_NUM_FOUND(joaat("taxidermy_order_05"), 1);
			func_100(438, false);
			func_263(joaat("taxidermy_order_05"), joaat("PROVISION_ANIMAL_CARCASS_CEDARWAXWING_PERFECT"), &num, true, 0, false);
			func_39(51, 0, 0, joaat("taxidermy_order_05"), num, false, -1, false);
			func_40(51, 0, 0, num, func_168(joaat("taxidermy_order_05"), 20), 1, 0);
			func_256(32768);
			break;
	
		case joaat("DOCUMENT_TAXIDERMY_ORDER_4"):
			COLLECTION::_COLLECTABLE_INCREMENT_NUM_FOUND(joaat("taxidermy_order_04"), 1);
			func_263(joaat("taxidermy_order_04"), joaat("PROVISION_ANIMAL_CARCASS_SONGBIRD_PERFECT"), &num, true, 0, false);
			func_39(51, 0, 0, joaat("taxidermy_order_04"), num, false, -1, false);
			func_40(51, 0, 0, num, func_168(joaat("taxidermy_order_04"), 20), 1, 0);
			func_256(512);
			break;
	
		case joaat("DOCUMENT_TAXIDERMY_ORDER_3"):
			COLLECTION::_COLLECTABLE_INCREMENT_NUM_FOUND(joaat("taxidermy_order_03"), 1);
			func_263(joaat("taxidermy_order_03"), joaat("PROVISION_ANIMAL_CARCASS_CHIPMUNK_PERFECT"), &num, true, 0, false);
			func_39(51, 0, 0, joaat("taxidermy_order_03"), num, false, -1, false);
			func_40(51, 0, 0, num, func_168(joaat("taxidermy_order_03"), 20), 1, 0);
			func_256(64);
			break;
	
		case joaat("DOCUMENT_TAXIDERMY_ORDER_1"):
			COLLECTION::_COLLECTABLE_INCREMENT_NUM_FOUND(joaat("taxidermy_order_01"), 1);
			func_100(437, false);
			func_100(440, false);
			func_263(joaat("taxidermy_order_01"), joaat("PROVISION_ANIMAL_CARCASS_SQUIRREL_PERFECT"), &num, true, 0, false);
			func_39(51, 0, 0, joaat("taxidermy_order_01"), num, false, -1, false);
			func_40(51, 0, 0, num, func_168(joaat("taxidermy_order_01"), 20), 1, 0);
			func_256(1);
			func_264(-748969569, false, false);
			break;
	
		case joaat("DOCUMENT_TAXIDERMY_ORDER_2"):
			COLLECTION::_COLLECTABLE_INCREMENT_NUM_FOUND(joaat("taxidermy_order_02"), 1);
			func_263(joaat("taxidermy_order_02"), joaat("PROVISION_ANIMAL_CARCASS_CARDINAL_PERFECT"), &num, true, 0, false);
			func_39(51, 0, 0, joaat("taxidermy_order_02"), num, false, -1, false);
			func_40(51, 0, 0, num, func_168(joaat("taxidermy_order_02"), 20), 1, 0);
			func_256(8);
			break;
	
		default:
			func_100(439, false);
			break;
	}

	return;
}

void func_132() // Position - 0x50F8 (20728)
{
	if (STATS::CHAL_GET_NUM_RANKS_COMPLETED(joaat("sp_chal_expl_root")) < 2)
		STATS::CHAL_ADD_GOAL_PROGRESS_INT(joaat("sp_chal_expl_root"), joaat("acw_expl_rank_01_treasure"), 1);

	return;
}

void func_133(Hash hParam0, int iParam1) // Position - 0x511C (20764)
{
	int num;
	int num2;

	num2 = 0;

	if (func_11() == -1)
	{
		if (!func_99(43))
		{
			if (hParam0 == joaat("PROVISION_EGRET_PLUME_LITTLE"))
				func_100(348, false);
			else if (hParam0 == joaat("PROVISION_EGRET_PLUME_REDDISH"))
				func_100(350, false);
			else if (hParam0 == joaat("PROVISION_EGRET_PLUME_SNOWY"))
				func_100(352, false);
			else if (hParam0 == joaat("provision_ro_flower_lady_of_night"))
				func_100(400, false);
		}
		else if (func_107(hParam0, 412399755))
		{
			func_265(joaat("exotic_stage_01"));
		
			if (func_266() == 0)
			{
				func_42(false, 10);
				num2 = func_267(hParam0, iParam1, 1);
			
				if (hParam0 == joaat("PROVISION_EGRET_PLUME_LITTLE") || hParam0 == joaat("PROVISION_EGRET_PLUME_REDDISH") || hParam0 == joaat("PROVISION_EGRET_PLUME_SNOWY") || hParam0 == joaat("provision_ro_flower_lady_of_night"))
				{
					if (func_268(hParam0) < func_269(hParam0))
					{
						func_39(43, hParam0, iParam1, joaat("exotic_stage_01"), num2, false, -1, false);
						func_40(43, 0, 0, num2, 30, 1, 0);
					}
				}
			}
		}
	
		if (!func_99(44))
		{
			if (hParam0 == joaat("PROVISION_HERON_FEATHER"))
				func_100(354, false);
			else if (hParam0 == joaat("provision_ro_flower_lady_slipper"))
				func_100(399, false);
			else if (hParam0 == joaat("provision_ro_flower_moccasin"))
				func_100(401, false);
		}
		else if (func_107(hParam0, 709057512))
		{
			func_265(joaat("exotic_stage_02"));
		
			if (func_266() == 1)
			{
				func_42(false, 10);
				num2 = func_267(hParam0, iParam1, 2);
			
				if (hParam0 == joaat("PROVISION_HERON_FEATHER") || hParam0 == joaat("provision_ro_flower_lady_slipper") || hParam0 == joaat("provision_ro_flower_moccasin"))
				{
					if (func_268(hParam0) < func_269(hParam0))
					{
						func_39(43, hParam0, iParam1, joaat("exotic_stage_02"), num2, false, -1, false);
						func_40(43, 0, 0, num2, 37, 1, 0);
					}
				}
			}
		}
	
		if (!func_99(45))
		{
			if (hParam0 == joaat("PROVISION_GATOR_EGG"))
				func_100(359, false);
			else if (hParam0 == joaat("provision_ro_flower_acunas_star"))
				func_100(394, false);
			else if (hParam0 == joaat("provision_ro_flower_cigar"))
				func_100(395, false);
			else if (hParam0 == joaat("provision_ro_flower_ghost"))
				func_100(398, false);
		}
		else if (func_107(hParam0, -1478961327))
		{
			func_265(joaat("exotic_stage_03"));
		
			if (func_266() == 2)
			{
				func_42(false, 10);
				num2 = func_267(hParam0, iParam1, 4);
			
				if (hParam0 == joaat("PROVISION_GATOR_EGG"))
				{
					if (!(func_270(COLLECTION::_COLLECTABLE_GET_COLLECTABLE_ITEM_HASH(num, joaat("gator_eggs"), 0)) >= 25))
					{
						func_271(COLLECTION::_COLLECTABLE_GET_COLLECTABLE_ITEM_HASH(num, joaat("gator_eggs"), 0), 1);
						func_31(48);
					}
				
					if (func_268(hParam0) < func_269(hParam0))
					{
						func_39(43, hParam0, iParam1, joaat("exotic_stage_03"), num2, false, -1, false);
						func_40(43, 0, 0, num2, 40, 1, 0);
					}
				}
				else if (hParam0 == joaat("provision_ro_flower_acunas_star") || hParam0 == joaat("provision_ro_flower_cigar") || hParam0 == joaat("provision_ro_flower_ghost"))
				{
					if (func_268(hParam0) < func_269(hParam0))
					{
						func_39(43, hParam0, iParam1, joaat("exotic_stage_03"), num2, false, -1, false);
						func_40(43, 0, 0, num2, 40, 1, 0);
					}
				}
			}
		}
	
		if (!func_99(46))
		{
			if (hParam0 == joaat("PROVISION_SPOONBILL_FEATHER"))
				func_100(356, false);
			else if (hParam0 == joaat("provision_ro_flower_night_scented"))
				func_100(402, false);
			else if (hParam0 == joaat("provision_ro_flower_rat_tail"))
				func_100(404, false);
			else if (hParam0 == joaat("provision_ro_flower_spider"))
				func_100(406, false);
		}
		else if (func_107(hParam0, -1238404098))
		{
			func_265(joaat("exotic_stage_04"));
		
			if (func_266() == 3)
			{
				func_42(false, 10);
				num2 = func_267(hParam0, iParam1, 8);
			
				if (hParam0 == joaat("PROVISION_SPOONBILL_FEATHER") || hParam0 == joaat("provision_ro_flower_night_scented") || hParam0 == joaat("provision_ro_flower_rat_tail") || hParam0 == joaat("provision_ro_flower_spider"))
				{
					if (func_268(hParam0) < func_269(hParam0))
					{
						func_39(43, hParam0, iParam1, joaat("exotic_stage_04"), num2, false, -1, false);
						func_40(43, 0, 0, num2, 50, 1, 0);
					}
				}
			}
		}
	
		if (!func_99(47))
		{
			if (hParam0 == joaat("provision_ro_flower_clamshell"))
				func_100(396, false);
			else if (hParam0 == joaat("provision_ro_flower_dragons"))
				func_100(397, false);
			else if (hParam0 == joaat("provision_ro_flower_sparrows"))
				func_100(405, false);
			else if (hParam0 == joaat("provision_ro_flower_queens"))
				func_100(403, false);
		}
		else if (func_107(hParam0, 1160548794))
		{
			func_265(joaat("exotic_stage_05"));
		
			if (func_266() == 4)
			{
				func_42(false, 10);
				num2 = func_267(hParam0, iParam1, 16);
			
				if (hParam0 == joaat("provision_ro_flower_clamshell") || hParam0 == joaat("provision_ro_flower_dragons") || hParam0 == joaat("provision_ro_flower_sparrows") || hParam0 == joaat("provision_ro_flower_queens"))
				{
					if (func_268(hParam0) < func_269(hParam0))
					{
						func_39(43, hParam0, iParam1, joaat("exotic_stage_05"), num2, false, -1, false);
						func_40(43, 0, 0, num2, 25, 1, 0);
					}
				}
			}
		}
	}

	return;
}

void func_134(Hash hParam0) // Position - 0x5635 (22069)
{
	int num;

	if (hParam0 == joaat("PROVISION_GATOR_EGG"))
	{
		if (!(func_270(COLLECTION::_COLLECTABLE_GET_COLLECTABLE_ITEM_HASH(num, joaat("gator_eggs"), 0)) >= 25))
		{
			func_271(COLLECTION::_COLLECTABLE_GET_COLLECTABLE_ITEM_HASH(num, joaat("gator_eggs"), 0), 1);
			func_31(48);
		}
	}

	return;
}

void func_135(Hash hParam0, int iParam1, BOOL bParam2, BOOL bParam3) // Position - 0x5675 (22133)
{
	Hash collectableItemHash;
	int i;
	int num;

	for (i = 0; i < 5; i = i + 1)
	{
		collectableItemHash = COLLECTION::_COLLECTABLE_GET_COLLECTABLE_ITEM_HASH(i, joaat("taxidermy"), joaat("taxidermy_order"));
	
		if (func_36(func_35(collectableItemHash, 10), 1, false))
			if (bParam2)
				func_272(hParam0, collectableItemHash, num, iParam1, bParam2);
			else
				func_273(hParam0, collectableItemHash, bParam3);
	}

	return;
}

void func_136(Hash hParam0, Hash hParam1, Entity eParam2) // Position - 0x56D5 (22229)
{
	int num;

	if (func_11() == -1)
	{
		if (ENTITY::DOES_ENTITY_EXIST(eParam2))
		{
			num = MISC::_0x6F02B5E50511721E(eParam2);
		
			if (num < -1)
			{
			}
			else if (num >= 0)
			{
				func_127(0, false, 1065353216, 1, 0, 0, hParam1 == -897553835, num);
				return;
			}
		}
	}

	switch (hParam0)
	{
		case joaat("MONEY_TAXIDERMY_STAGE_2"):
			func_127(joaat("REWARD_TAXIDERMY_STAGE_2"), false, 1065353216, 1, 0, 0, false, -1);
			break;
	
		case joaat("money_billstack"):
			func_127(joaat("reward_billstack"), false, 1065353216, 1, 0, 0, hParam1 == -897553835, -1);
			break;
	
		case joaat("MONEY_RARE_FISH"):
			func_127(joaat("REWARD_RARE_FISH"), false, 1065353216, 1, 0, 0, false, -1);
			break;
	
		case joaat("MONEY_BILLFOLD_SML"):
			func_127(joaat("reward_billfold_sml"), false, 1065353216, 1, 0, 0, hParam1 == -897553835, -1);
			break;
	
		case joaat("MONEY_COINCUP_LG"):
			func_127(joaat("REWARD_COINCUP_LG"), false, 1065353216, 1, 0, 0, hParam1 == -897553835, -1);
			break;
	
		case joaat("MONEY_TAXIDERMY_STAGE_4"):
			func_127(joaat("REWARD_TAXIDERMY_STAGE_4"), false, 1065353216, 1, 0, 0, false, -1);
			break;
	
		case -1394529493:
			func_127(joaat("REWARD_FIVE_DOLLARS"), false, 1065353216, 1, 0, 0, hParam1 == -897553835, -1);
			break;
	
		case joaat("MONEY_TEN_DOLLARS"):
			func_127(joaat("REWARD_TEN_DOLLARS"), false, 1065353216, 1, 0, 0, hParam1 == -897553835, -1);
			break;
	
		case joaat("MONEY_MONEYSTACK_LARGE"):
			if (!func_274())
				func_127(joaat("REWARD_MONEYSTACK_LARGE"), false, 1065353216, 1, 0, 0, hParam1 == -897553835, -1);
			break;
	
		case joaat("money_moneystack"):
			func_127(joaat("reward_moneystack"), false, 1065353216, 1, 0, 0, hParam1 == -897553835, -1);
			break;
	
		case joaat("MONEY_CARD_SET_ALL"):
			func_127(joaat("REWARD_CARD_SET_ALL"), false, 1065353216, 1, 0, 0, false, -1);
			break;
	
		case joaat("MONEY_CARD_SET_RARE"):
			func_127(joaat("REWARD_CARD_SET_RARE"), false, 1065353216, 1, 0, 0, false, -1);
			break;
	
		case joaat("MONEY_TAXIDERMY_STAGE_3"):
			func_127(joaat("REWARD_TAXIDERMY_STAGE_3"), false, 1065353216, 1, 0, 0, false, -1);
			break;
	
		case joaat("MONEY_COINCUP_SM"):
			func_127(joaat("REWARD_COINCUP_SM"), false, 1065353216, 1, 0, 0, hParam1 == -897553835, -1);
			break;
	
		case joaat("MONEY_TAXIDERMY_STAGE_1"):
			func_127(joaat("REWARD_TAXIDERMY_STAGE_1"), false, 1065353216, 1, 0, 0, false, -1);
			break;
	
		case joaat("money_moneyclip"):
			func_127(joaat("reward_moneyclip"), false, 1065353216, 1, 0, 0, hParam1 == -897553835, -1);
			break;
	
		case joaat("money_coinstack"):
			func_127(joaat("REWARD_COINS"), false, 1065353216, 1, 0, 0, hParam1 == -897553835, -1);
			break;
	
		case joaat("money_one_dollar"):
			func_127(joaat("REWARD_BILL"), false, 1065353216, 1, 0, 0, hParam1 == -897553835, -1);
			break;
	
		case joaat("MONEY_COINSACK"):
			func_127(joaat("REWARD_BOUNTYHUNTING_MEDIUM"), false, 1065353216, 1, 0, 0, hParam1 == -897553835, -1);
			break;
	
		case joaat("MONEY_CALLOWAY_LETTER"):
			func_127(joaat("REWARD_CALLOWAY_LETTER"), false, 1065353216, 1, 0, 0, false, -1);
			break;
	
		case joaat("money_coin"):
			func_127(joaat("reward_coin"), false, 1065353216, 1, 0, 0, hParam1 == -897553835, -1);
			break;
	
		case joaat("MONEY_BILLFOLD"):
			func_127(joaat("reward_billfold"), false, 1065353216, 1, 0, 0, hParam1 == -897553835, -1);
			break;
	
		case joaat("MONEY_CARD_SET_COMMON"):
			func_127(joaat("REWARD_CARD_SET_COMMON"), false, 1065353216, 1, 0, 0, false, -1);
			break;
	
		case joaat("money_coinpurse"):
			func_127(joaat("reward_coinpurse"), false, 1065353216, 1, 0, 0, hParam1 == -897553835, -1);
			break;
	
		case joaat("MONEY_TAXIDERMY_STAGE_5"):
			func_127(joaat("REWARD_TAXIDERMY_STAGE_5"), false, 1065353216, 1, 0, 0, false, -1);
			break;
	
		case joaat("currency_cash"):
			func_127(joaat("REWARD_BILL"), false, 1065353216, 1, 0, 0, hParam1 == -897553835, -1);
			break;
	}

	return;
}

void func_137(Hash hParam0) // Position - 0x5AAD (23213)
{
	if (func_99(41))
		func_100(363, false);
	else
		func_100(362, false);

	switch (hParam0)
	{
		case joaat("provision_fish_chain_pickerel_legendary"):
			func_275(joaat("legendary_fish_02"));
			func_276(joaat("legendary_fishing_spot_02"));
			func_277(joaat("legendary_fishing_spot_02"));
			func_42(false, 10);
			break;
	
		case joaat("provision_fish_muskie_legendary"):
			func_275(joaat("legendary_fish_06"));
			func_276(joaat("legendary_fishing_spot_06"));
			func_277(joaat("legendary_fishing_spot_06"));
			func_42(false, 10);
			break;
	
		case joaat("provision_fish_bluegill_legendary"):
			func_275(joaat("legendary_fish_13"));
			func_276(joaat("legendary_fishing_spot_13"));
			func_277(joaat("legendary_fishing_spot_13"));
			func_42(false, 10);
			break;
	
		case joaat("provision_fish_lake_sturgeon_legendary"):
			func_275(joaat("legendary_fish_03"));
			func_276(joaat("legendary_fishing_spot_03"));
			func_277(joaat("legendary_fishing_spot_03"));
			func_42(false, 10);
			break;
	
		case joaat("provision_fish_redfin_pickerel_legendary"):
			func_275(joaat("legendary_fish_08"));
			func_276(joaat("legendary_fishing_spot_08"));
			func_277(joaat("legendary_fishing_spot_08"));
			func_42(false, 10);
			break;
	
		case joaat("provision_fish_steelhead_trout_legendary"):
			func_275(joaat("legendary_fish_12"));
			func_276(joaat("legendary_fishing_spot_12"));
			func_277(joaat("legendary_fishing_spot_12"));
			func_42(false, 10);
			break;
	
		case joaat("provision_fish_longnose_gar_legendary"):
			func_275(joaat("legendary_fish_05"));
			func_276(joaat("legendary_fishing_spot_05"));
			func_277(joaat("legendary_fishing_spot_05"));
			func_42(false, 10);
			break;
	
		case joaat("provision_fish_largemouth_bass_legendary"):
			func_275(joaat("legendary_fish_04"));
			func_276(joaat("legendary_fishing_spot_04"));
			func_277(joaat("legendary_fishing_spot_04"));
			func_42(false, 10);
			break;
	
		case joaat("provision_fish_northern_pike_legendary"):
			func_275(joaat("legendary_fish_14"));
			func_276(joaat("legendary_fishing_spot_14"));
			func_277(joaat("legendary_fishing_spot_14"));
			break;
	
		case joaat("provision_fish_rock_bass_legendary"):
			func_275(joaat("legendary_fish_09"));
			func_276(joaat("legendary_fishing_spot_09"));
			func_277(joaat("legendary_fishing_spot_09"));
			func_42(false, 10);
			break;
	
		case joaat("provision_fish_perch_legendary"):
			func_275(joaat("legendary_fish_07"));
			func_276(joaat("legendary_fishing_spot_07"));
			func_277(joaat("legendary_fishing_spot_07"));
			func_42(false, 10);
			break;
	
		case joaat("provision_fish_bullhead_catfish_legendary"):
			func_275(joaat("legendary_fish_01"));
			func_276(joaat("legendary_fishing_spot_01"));
			func_277(joaat("legendary_fishing_spot_01"));
			func_42(false, 10);
			break;
	
		case joaat("provision_fish_sockeye_salmon_legendary"):
			func_275(joaat("legendary_fish_11"));
			func_276(joaat("legendary_fishing_spot_11"));
			func_277(joaat("legendary_fishing_spot_11"));
			func_42(false, 10);
			break;
	
		case joaat("provision_fish_smallmouth_bass_legendary"):
			func_275(joaat("legendary_fish_10"));
			func_276(joaat("legendary_fishing_spot_10"));
			func_277(joaat("legendary_fishing_spot_10"));
			func_42(false, 10);
			break;
	}

	return;
}

void func_138(Hash hParam0, var uParam1) // Position - 0x5D2C (23852)
{
	var unk;

	func_278(hParam0, uParam1, &unk);
	return;
}

int func_139(Ped pedParam0, Hash hParam1, Hash hParam2, int iParam3, BOOL bParam4, BOOL bParam5, BOOL bParam6, BOOL bParam7, BOOL bParam8, BOOL bParam9) // Position - 0x5D3E (23870)
{
	var unk;
	int num;

	if (iParam3 == -358215195)
	{
		unk = { func_218(hParam1, true, false) };
		iParam3 = func_279(unk.f_4);
	
		if (iParam3 == -358215195)
			return 0;
	}

	if (!func_281(hParam1, hParam2, func_280(iParam3, 1), bParam4, bParam9))
		return 0;

	func_282(true, func_11() == -1 && bParam5, true);

	switch (iParam3)
	{
		case 1108822547:
			if (func_284(32768) && hParam1 != Global_1946054.f_57[func_280(iParam3, 1) /*11*/])
			{
				func_285();
				func_283(22, iParam3, 256, 0, false);
			}
		
			PED::CLEAR_PED_DAMAGE_DECAL_BY_ZONE(pedParam0, 2, "ALL");
			PED::CLEAR_PED_BLOOD_DAMAGE_BY_ZONE(pedParam0, 2);
			break;
	
		case 1145151482:
		case 1742327865:
			if (bParam8 && hParam1 != Global_1946054.f_57[func_280(iParam3, 1) /*11*/])
				func_283(31, 0, 0, 0, false);
			break;
	}

	if (!bParam6)
	{
		if (bParam7)
			func_283(22, iParam3, 0, 0, false);
	
		return 1;
	}

	num = func_286(iParam3);

	if (PED::IS_PED_A_PLAYER(pedParam0))
	{
		func_283(19, 0, num, 0, false);
	
		if (iParam3 == 1742327865 || iParam3 == 1108822547 || iParam3 == 1145151482)
		{
			func_287(0);
			func_288(36, 0, 0);
		}
	}
	else
	{
		num = num | 1;
		func_283(19, 0, num, pedParam0, false);
	}

	return 1;
}

BOOL func_140(var uParam0, BOOL bParam1) // Position - 0x5EAD (24237)
{
	int num;
	int num2;
	int i;
	var unk;
	BOOL flag;
	Hash hash;
	Hash hash2;

	unk.f_9 = joaat("SLOTID_NONE");
	flag = false;
	*uParam0 = 0;
	hash = func_244(PLAYER::GET_PLAYER_PED(PLAYER::GET_PLAYER_INDEX()), 2, true, false);
	hash2 = func_244(PLAYER::GET_PLAYER_PED(PLAYER::GET_PLAYER_INDEX()), 3, true, false);

	if (func_208("ALL WEAPONS", &num, &num2, joaat("SLOTID_NONE"), false))
	{
		for (i = 0; i < num2; i = i + 1)
		{
			if (func_209(&unk, i, num, num2))
			{
				if (WEAPON::_IS_WEAPON_ONE_HANDED(unk.f_4))
				{
					if (!bParam1)
					{
						if (unk.f_4 == hash || unk.f_4 == hash2)
						{
						}
						else if (!flag)
						{
							*uParam0 = unk.f_4;
							flag = true;
						}
					}
				
					if (!flag)
					{
						*uParam0 = unk.f_4;
						flag = true;
					}
				}
			}
		}
	
		func_211(num);
	
		if (*uParam0 != 0)
			return true;
	}

	return false;
}

void func_141() // Position - 0x5F76 (24438)
{
	PLAYER::_SET_WEAPON_DEGRADATION_MODIFIER(PLAYER::PLAYER_ID(), 1f - Global_40.f_11095.f_60);
	return;
}

void func_142() // Position - 0x5F90 (24464)
{
	float num;
	float num2;

	num = Global_40.f_11095.f_62;
	num2 = Global_40.f_11095.f_62 + Global_40.f_11095.f_61;
	PLAYER::_SET_PLAYER_DEFENSE_MODIFIER(PLAYER::PLAYER_ID(), 1f - num, 1f - num2);
	return;
}

void func_143() // Position - 0x5FC5 (24517)
{
	PLAYER::_EAGLE_EYE_SET_DRAIN_RATE_MODIFIER(PLAYER::PLAYER_ID(), 1f / (1f + Global_40.f_11095.f_58));
	return;
}

void func_144() // Position - 0x5FE1 (24545)
{
	PLAYER::_SET_RECEIVED_DAMAGE_TAKEN_ON_HORSEBACK_MODIFIER(PLAYER::PLAYER_ID(), 1f - Global_40.f_11095.f_63);
	return;
}

void func_145() // Position - 0x5FFB (24571)
{
	func_289();
	func_290();
	func_291();
	return;
}

void func_146(int iParam0, int iParam1, BOOL bParam2) // Position - 0x6012 (24594)
{
	Hash hash;
	char* str;
	char* str2;
	char* str3;
	Vector3 vector;

	switch (iParam0)
	{
		case -220219788:
			str = "COL_TH_OBJ";
			str3 = "COL_TH_SUB_POISONOUS_TRAIL";
			vector = { -1678.8323f, -335.5439f, 172.9001f };
			hash = joaat("col_th_sub_poisonous_trail");
			break;
	
		case 6410548:
			str3 = "COL_TH_SUB_LANDMARKS_OF_RICHES";
			vector = { -1678.8323f, -335.5439f, 172.9001f };
			hash = joaat("col_th_sub_landmarks_of_riches");
			break;
	
		case 218622660:
			str3 = "COL_TH_SUB_TRESOR_DES_MORTS";
			vector = { -1678.8323f, -335.5439f, 172.9001f };
			hash = joaat("col_th_sub_tresor_des_morts");
			break;
	
		case 390004462:
			str3 = "COL_TH_SUB_ELEMENTAL_TRAIL";
			vector = { -1678.8323f, -335.5439f, 172.9001f };
			hash = joaat("col_th_sub_elemental_trail");
			break;
	
		case 499813453:
			str = "COL_TH_OBJ";
			str3 = "COL_TH_SUB_JACK_HALL";
			vector = { -1678.8323f, -335.5439f, 172.9001f };
			hash = joaat("col_th_sub_jack_hall");
			break;
	
		case 666607663:
			str = "COL_TH_OBJ";
			str3 = "COL_TH_SUB_HIGH_STAKES";
			vector = { -1678.8323f, -335.5439f, 172.9001f };
			hash = joaat("col_th_sub_high_stakes");
			break;
	}

	switch (iParam1)
	{
		case joaat("treasure_hunt_loot_12"):
			str = "COL_TH_OBJ_FOUND";
			str2 = "RCM_BRIEF_DESC_TH_POISON_04";
			break;
	
		case joaat("treasure_hunt_loot_13"):
			str = "COL_TH_OBJ";
			str2 = "RCM_BRIEF_DESC_TH_TRESOR_01";
			break;
	
		case joaat("treasure_hunt_loot_02"):
			str2 = "RCM_BRIEF_DESC_TH_JACK_02";
			break;
	
		case joaat("treasure_hunt_loot_18"):
			str = "COL_TH_OBJ";
			str2 = "RCM_BRIEF_DESC_TH_ELEMENTAL_03";
			break;
	
		case joaat("treasure_hunt_loot_03"):
			str2 = "RCM_BRIEF_DESC_TH_JACK_03";
			break;
	
		case joaat("treasure_hunt_loot_19"):
			str = "COL_TH_OBJ_FOUND";
			str2 = "RCM_BRIEF_DESC_TH_ELEMENTAL_04";
			break;
	
		case joaat("treasure_hunt_loot_04"):
			str = "COL_TH_OBJ_FOUND";
			str2 = "RCM_BRIEF_DESC_TH_JACK_04";
			break;
	
		case joaat("treasure_hunt_loot_16"):
			str = "COL_TH_OBJ";
			str2 = "RCM_BRIEF_DESC_TH_ELEMENTAL_01";
			break;
	
		case joaat("treasure_hunt_loot_17"):
			str = "COL_TH_OBJ";
			str2 = "RCM_BRIEF_DESC_TH_ELEMENTAL_02";
			break;
	
		case joaat("treasure_hunt_loot_05"):
			str2 = "RCM_BRIEF_DESC_TH_HIGH_01";
			break;
	
		case joaat("treasure_hunt_loot_10"):
			str2 = "RCM_BRIEF_DESC_TH_POISON_02";
			break;
	
		case joaat("treasure_hunt_loot_07"):
			str2 = "RCM_BRIEF_DESC_TH_HIGH_03";
			break;
	
		case joaat("treasure_hunt_loot_21"):
			str = "COL_TH_OBJ";
			str2 = "RCM_BRIEF_DESC_TH_LANDMARKS_02";
			break;
	
		case joaat("treasure_hunt_loot_01"):
			str2 = "RCM_BRIEF_DESC_TH_JACK_01";
			break;
	
		case joaat("treasure_hunt_loot_11"):
			str2 = "RCM_BRIEF_DESC_TH_POISON_03";
			break;
	
		case joaat("treasure_hunt_loot_06"):
			str2 = "RCM_BRIEF_DESC_TH_HIGH_02";
			break;
	
		case joaat("treasure_hunt_loot_24"):
			str = "COL_TH_OBJ_FOUND";
			str2 = "RCM_BRIEF_DESC_TH_LANDMARKS_05";
			break;
	
		case joaat("treasure_hunt_loot_20"):
			str = "COL_TH_OBJ";
			str2 = "RCM_BRIEF_DESC_TH_LANDMARKS_01";
			break;
	
		case joaat("treasure_hunt_loot_09"):
			str2 = "RCM_BRIEF_DESC_TH_POISON_01";
			break;
	
		case joaat("treasure_hunt_loot_23"):
			str = "COL_TH_OBJ";
			str2 = "RCM_BRIEF_DESC_TH_LANDMARKS_04";
			break;
	
		case joaat("treasure_hunt_loot_22"):
			str = "COL_TH_OBJ";
			str2 = "RCM_BRIEF_DESC_TH_LANDMARKS_03";
			break;
	
		case joaat("treasure_hunt_loot_08"):
			str = "COL_TH_OBJ_FOUND";
			str2 = "RCM_BRIEF_DESC_TH_HIGH_04";
			break;
	
		case joaat("treasure_hunt_loot_14"):
			str = "COL_TH_OBJ_RDL";
			str2 = "RCM_BRIEF_DESC_TH_TRESOR_02";
			break;
	
		case joaat("treasure_hunt_loot_15"):
			str = "COL_TH_OBJ_FOUND";
			str2 = "RCM_BRIEF_DESC_TH_TRESOR_03";
			break;
	}

	if (UILOG::_UILOG_IS_ENTRY_REGISTERED(3, hash))
		UILOG::_UILOG_REMOVE_ENTRY(3, hash);

	if (!UILOG::_UILOG_IS_ENTRY_REGISTERED(3, hash))
		UILOG::_UILOG_ADD_ENTRY_HASH(3, hash, vector, MISC::GET_HASH_KEY("COL_TH_TITLE"), MISC::GET_HASH_KEY(str2), 0);

	if (bParam2)
	{
		switch (iParam0)
		{
			case -220219788:
				str = "COL_TH_POISONOUS_TRAIL_COMPLETE";
				break;
		
			case 6410548:
				str = "COL_TH_LANDMARKS_OF_RICHES_COMPLETE";
				break;
		
			case 218622660:
				str = "COL_TH_TRESOR_DES_MORTS_COMPLETE";
				break;
		
			case 390004462:
				str = "COL_TH_ELEMENTAL_TRAIL_COMPLETE";
				break;
		
			case 499813453:
				str = "COL_TH_JACK_HALL_COMPLETE";
				break;
		
			case 666607663:
				str = "COL_TH_HIGH_STAKES_COMPLETE";
				break;
		}
	}

	UILOG::_UILOG_ADD_OR_UPDATE_OBJECTIVE(3, hash, MISC::GET_HASH_KEY(str), str, false, false, false);
	UILOG::_UILOG_SET_ENTRY_PINNED(3, hash, true);
	UILOG::_UILOG_SET_ENTRY_ICON_TEXTURE(3, hash, MISC::GET_HASH_KEY("BLIP_RC_TREASURE_HUNTER"), MISC::GET_HASH_KEY("toast_log_blips"));
	UILOG::_UILOG_SET_ENTRY_BRIEF_TEXTURE(3, hash, MISC::GET_HASH_KEY("MISSION_RETH"), MISC::GET_HASH_KEY("SP_MISSIONS_19"));
	UILOG::_UILOG_UPDATE_ENTRY_SUBHEADER(3, hash, MISC::VAR_STRING(2, str3));
	return;
}

void func_147(int iParam0, BOOL bParam1) // Position - 0x63E9 (25577)
{
	Hash hash;
	char* str;
	char* str2;
	char* str3;

	switch (iParam0)
	{
		case -220219788:
			str = "COL_TH_TITLE";
			str2 = "COL_TH_SUB_POISONOUS_TRAIL";
			hash = joaat("col_th_sub_poisonous_trail");
			break;
	
		case 6410548:
			str = "COL_TH_TITLE";
			str2 = "COL_TH_SUB_LANDMARKS_OF_RICHES";
			hash = joaat("col_th_sub_landmarks_of_riches");
			break;
	
		case 218622660:
			str = "COL_TH_TITLE";
			str2 = "COL_TH_SUB_TRESOR_DES_MORTS";
			hash = joaat("col_th_sub_tresor_des_morts");
			break;
	
		case 390004462:
			str = "COL_TH_TITLE";
			str2 = "COL_TH_SUB_ELEMENTAL_TRAIL";
			hash = joaat("col_th_sub_elemental_trail");
			break;
	
		case 499813453:
			str = "COL_TH_TITLE";
			str2 = "COL_TH_SUB_JACK_HALL";
			hash = joaat("col_th_sub_jack_hall");
			break;
	
		case 666607663:
			str = "COL_TH_TITLE";
			str2 = "COL_TH_SUB_HIGH_STAKES";
			hash = joaat("col_th_sub_high_stakes");
			break;
	}

	str3 = "COL_CTX_PLAYER_LOG";

	if (bParam1)
		str = "MISSION_COMPLETE";

	UILOG::_UILOG_SET_PENDING_DETAILS_ID(1, hash);
	func_176(MISC::VAR_STRING(2, str), MISC::VAR_STRING(2, str2), MISC::GET_HASH_KEY("toast_log_blips"), MISC::GET_HASH_KEY("BLIP_RC_TREASURE_HUNTER"), joaat("player_menu"), MISC::VAR_STRING(2, str3), joaat("sp_missions"), -2, "Mission_Complete_Sounds", "Mission_Complete_Enter", 0, 0, true, true);
	return;
}

void func_148(int iParam0) // Position - 0x64FF (25855)
{
	Global_40.f_12004.f_7 = Global_40.f_12004.f_7 || iParam0;
	return;
}

void func_149(int iParam0) // Position - 0x651A (25882)
{
	Global_40.f_12004.f_8 = Global_40.f_12004.f_8 || iParam0;
	return;
}

void func_150(int iParam0) // Position - 0x6535 (25909)
{
	Global_40.f_12004.f_9 = Global_40.f_12004.f_9 || iParam0;
	return;
}

void func_151(int iParam0) // Position - 0x6550 (25936)
{
	Global_40.f_12004.f_10 = Global_40.f_12004.f_10 || iParam0;
	return;
}

void func_152(int iParam0) // Position - 0x656B (25963)
{
	Global_40.f_12004.f_11 = Global_40.f_12004.f_11 || iParam0;
	return;
}

void func_153(int iParam0) // Position - 0x6586 (25990)
{
	Global_40.f_12004.f_12 = Global_40.f_12004.f_12 || iParam0;
	return;
}

eBlipSprite func_154(Hash hParam0) // Position - 0x65A1 (26017)
{
	if (!func_87(hParam0, 0))
		return BLIP_HIGHER;

	return hParam0;
}

void func_155(int iParam0, eBlipSprite ebsParam1, BOOL bParam2) // Position - 0x65BA (26042)
{
	int num;
	int num2;

	func_226(iParam0, &num, &num2);

	if (!func_227(iParam0, num, num2, bParam2))
		return;

	if (!func_292(iParam0, 1024))
		return;

	func_228(num, num2);
	Global_1905944.f_22[iParam0 /*9*/].f_3[0 /*2*/] = ebsParam1;
	Global_1905944.f_22[iParam0 /*9*/].f_3[0 /*2*/].f_1 = 2;
	return;
}

void func_156(int iParam0, eBlipSprite ebsParam1, BOOL bParam2, BOOL bParam3) // Position - 0x661A (26138)
{
	int num;
	int num2;

	func_226(iParam0, &num, &num2);

	if (!func_227(iParam0, num, num2, bParam2))
		return;

	if (!func_292(iParam0, 1024))
		return;

	func_228(num, num2);
	Global_1905944.f_22[iParam0 /*9*/].f_3[0 /*2*/] = ebsParam1;

	if (!bParam3)
		Global_1905944.f_22[iParam0 /*9*/].f_3[0 /*2*/].f_1 = 1;
	else
		Global_1905944.f_22[iParam0 /*9*/].f_3[0 /*2*/].f_1 = 5;

	return;
}

Hash func_157() // Position - 0x6695 (26261)
{
	int numFound;
	Hash collectableItemHash;
	int i;
	int num;
	int endRange;
	int randomIntInRange;

	numFound = COLLECTION::_COLLECTABLE_CATEGORY_GET_NUM_FOUND(joaat("CIGARETTE_CARDS"), 0);

	if (numFound == func_224())
		return func_158();

	endRange = func_224() - numFound;
	randomIntInRange = MISC::GET_RANDOM_INT_IN_RANGE(0, endRange);

	for (i = 0; i < func_224(); i = i + 1)
	{
		collectableItemHash = COLLECTION::_COLLECTABLE_GET_COLLECTABLE_ITEM_HASH(i, joaat("CIGARETTE_CARDS"), 0);
	
		if (!func_293(collectableItemHash))
		{
			if (randomIntInRange == num)
				return func_225(collectableItemHash);
		
			num = num + 1;
		}
	}

	return 0;
}

Hash func_158() // Position - 0x670F (26383)
{
	int randomIntInRange;

	randomIntInRange = MISC::GET_RANDOM_INT_IN_RANGE(0, func_224());
	return func_225(COLLECTION::_COLLECTABLE_GET_COLLECTABLE_ITEM_HASH(randomIntInRange, joaat("CIGARETTE_CARDS"), 0));
}

void func_159(var uParam0) // Position - 0x6732 (26418)
{
	switch (*uParam0)
	{
		case joaat("CONSUMABLE_CIGARETTE_BOX_USED"):
			*uParam0 = joaat("consumable_cigarette_box");
			break;
	
		case joaat("consumable_cocaine_chewing_gum_used"):
			*uParam0 = joaat("consumable_cocaine_chewing_gum");
			break;
	
		case joaat("consumable_chewing_tobacco_used"):
			*uParam0 = joaat("consumable_chewing_tobacco");
			break;
	
		case joaat("consumable_cigarette_box_cheap_used"):
			*uParam0 = joaat("consumable_cigarette_box_cheap");
			break;
	}

	return;
}

BOOL func_160(Hash hParam0, int iParam1, Hash hParam2) // Position - 0x6787 (26503)
{
	var unk;
	var unk6;

	if (!func_87(hParam0, 0))
		return 0;

	if (iParam1 < 1)
		return 0;

	unk = { func_218(hParam0, false, true) };
	unk6 = { func_238(hParam0, unk, unk.f_4, false) };
	return func_294(hParam0, &unk6, &unk, iParam1, hParam2, false);
}

void func_161(Hash hParam0) // Position - 0x67D6 (26582)
{
	eStackSize stackSize;
	Hash hash;
	Hash hash2;

	if (func_11() != -1)
		return;

	switch (func_110(hParam0))
	{
		case -2061583405:
			if (hParam0 == joaat("clothing_item_hat_pzero_000") || hParam0 == joaat("clothing_p3_player_three_ms1_hat_000_000"))
				func_283(32, hParam0, 0, 0, false);
			break;
	
		case -999503751:
			stackSize = func_296(hParam0);
		
			if (func_297(stackSize))
				func_298(stackSize, stackSize >= 0 && stackSize <= 5, true);
			else
				func_283(30, hParam0, 0, 0, false);
		
			if (func_299() == -2125499975 || func_299() == -449205311)
			{
				switch (hParam0)
				{
					case 624063935:
					case 1160643979:
					case 1661121390:
						func_283(32, hParam0, 0, 0, false);
						break;
				}
			}
			else if (func_299() == 1160113249)
			{
				switch (hParam0)
				{
					case -361635024:
						func_283(32, hParam0, 0, 0, false);
						break;
				}
			}
			break;
	
		case -525676072:
			if (!func_300(-525676072, false))
				if (func_301(-525676072, &hash))
					func_283(33, hash, 0, 0, false);
		
			func_283(32, hParam0, 0, 0, false);
			break;
	
		case 81053684:
			if (hParam0 == joaat("kit_bandana") && func_295(81053684, false) <= 0)
				func_283(32, hParam0, 0, 0, false);
			break;
	}

	if (hParam0 == joaat("clothing_sp_offhand_000") || hParam0 == -1515874150 || hParam0 == joaat("upgrade_offhand_holster"))
	{
		if (!func_302(joaat("MP_COMPONENT_TYPE_LOADOUT_3")))
			func_139(Global_35, hParam0, 0, joaat("MP_COMPONENT_TYPE_LOADOUT_3"), true, true, true, false, true, true);
	
		func_109(24);
	
		if (func_140(&hash2, false))
			func_115(hash2, 0, false, true, 3, false, 752097756, false);
	}

	return;
}

void func_162(Hash hParam0) // Position - 0x69A8 (27048)
{
	if (func_107(hParam0, 943695443))
		func_303(0, hParam0);
	else if (func_107(hParam0, -2096528786))
		func_303(1, hParam0);
	else if (func_107(hParam0, -1094167013))
		func_303(2, hParam0);
	else if (func_107(hParam0, 1936654645))
		func_303(3, hParam0);
	else if (func_107(hParam0, 1306489306))
		func_303(4, hParam0);
	else if (func_107(hParam0, 435762317))
		func_303(5, hParam0);
	else if (func_107(hParam0, 1259363210))
		func_303(6, hParam0);
	else if (func_107(hParam0, 881398259))
		func_303(7, hParam0);
	else if (func_107(hParam0, -541549214))
		func_303(8, hParam0);
	else if (func_107(hParam0, 130796156))
		func_303(-1, hParam0);

	return;
}

int func_163(Hash hParam0, int iParam1) // Position - 0x6A9E (27294)
{
	var unk;
	var unk5;

	unk5.f_1 = 10;
	func_304(&unk5, joaat("LOOT_TYPE_NORMAL"));
	return func_305(hParam0, &unk5, &unk, iParam1);
}

struct<2> func_164(Hash hParam0) // Position - 0x6AC7 (27335)
{
	var unk;
	var unk3;

	if (!func_87(hParam0, 0))
		return unk;

	if (func_107(hParam0, -305066475))
		if (func_11() == -1)
			if (func_107(hParam0, -537818634))
				return func_306(joaat("MEDICINE_AND_DEADEYE_ITEMS"));
			else
				return func_306(joaat("deadeye_items"));
	else if (func_107(hParam0, -537818634))
		return func_306(joaat("medicine_items"));

	if (func_107(hParam0, 2084895747))
		return func_306(joaat("lock_breaker_items"));

	return unk3;
}

void func_165(Hash hParam0) // Position - 0x6B5B (27483)
{
	switch (hParam0)
	{
		case joaat("provision_bird_feather_flight"):
			if (func_11() == -1)
				if (func_13(Global_1835011[4 /*74*/].f_1, true))
					func_100(109, true);
			break;
	}

	return;
}

void func_166(Hash hParam0, int iParam1) // Position - 0x6B94 (27540)
{
	char* str;

	str = func_308(func_307(0));
	func_74(MISC::VAR_STRING(38, "ITEM_CAUGHT_PUMP", iParam1, str), "inventory_items", func_309(hParam0), 0, joaat("COLOR_PURE_WHITE"), "Transaction_Feed_Sounds", "Transaction_Positive", 0, true);
	return;
}

void func_167(Hash hParam0, int iParam1, BOOL bParam2, BOOL bParam3, int iParam4) // Position - 0x6BD2 (27602)
{
	BOOL flag;
	int num;
	var unk;
	int num2;
	char* str;
	int num3;
	int num4;
	int num5;
	char* str2;
	int num6;
	const char* str3;

	if (hParam0 == joaat("ammo_moonshinejug"))
		return;

	if (!func_87(hParam0, 0))
		return;

	if (hParam0 == joaat("KIT_HANDHELD_CATALOG"))
		return;

	if (iParam1 == 0)
		return;

	if (!func_310())
	{
		func_311(hParam0, iParam1, bParam2, iParam4);
		return;
	}

	flag = false;
	num = MISC::ABSI(iParam1);
	TEXT_LABEL_ASSIGN_STRING(&unk, num == 1 ? "ITEM_GET_PUMP" : "ITEM_GET_PUMP_MULT", 32);

	if (iParam1 > 0)
	{
	}
	else
	{
		if (bParam3 || iParam4)
			TEXT_LABEL_ASSIGN_STRING(&unk, num == 1 ? "ITEM_GET_PUMP" : "ITEM_GET_PUMP_MULT", 32);
		else if (bParam2 && func_108(hParam0, 2097152))
			TEXT_LABEL_ASSIGN_STRING(&unk, "ITEM_READ_PUMP_MULT", 32);
	
		flag = true;
	}

	num2 = func_88(hParam0);
	num3 = 0;
	num4 = joaat("Inventory");

	if (num2 == joaat("AMMO") && hParam0 != joaat("ammo_hatchet") && hParam0 != joaat("ammo_hatchet_cleaver"))
	{
		num3 = joaat("ammo_types");
		num4 = joaat("ammo_types");
	}

	if (num2 == joaat("weapon_mod") || num2 == joaat("weapon_decoration"))
	{
		str = "ITEMTYPE_UPGRADES";
		str.f_1 = "itemtype_textures";
	}
	else if (!func_313(hParam0, &str, num4, num3, 0, joaat("ui_itemviewer")))
	{
		str = "_PLACEHOLDER";
		str.f_1 = "inventory_items";
	}

	if (MISC::GET_HASH_KEY(str) == 121560594)
		str = "DOCUMENT_MAP_GENERIC";

	if (MISC::IS_STRING_NULL_OR_EMPTY(str))
		return;

	num5 = joaat("COLOR_PURE_WHITE");
	str2 = "Transaction_Positive";
	num6 = 0;

	if (flag)
	{
		num5 = joaat("color_greymid");
		str2 = "Transaction_Negative";
		num6 = 1;
	}

	if (ITEMDATABASE::_ITEMDATABASE_IS_OVERPOWERED_ITEM(hParam0))
		if (!flag && !bParam2)
			num5 = joaat("color_rpg_special_1");
		else
			num5 = joaat("color_yellowdark");

	str3 = func_314(MISC::VAR_STRING(10, &unk, MISC::VAR_STRING(0, func_154(hParam0)), num), num5);

	if (iParam1 == 1 || func_107(hParam0, 1443104131) || hParam0 == joaat("consumable_cigarette_box") || hParam0 == joaat("CONSUMABLE_CIGARETTE_BOX_USED") || hParam0 == joaat("consumable_cigarette_box_cheap") || hParam0 == joaat("consumable_cigarette_box_cheap_used"))
		str3 = MISC::VAR_STRING(0, func_154(hParam0));

	func_74(str3, str.f_1, MISC::GET_HASH_KEY(str), num6, num5, "Transaction_Feed_Sounds", str2, 0, true);
	return;
}

int func_168(Hash hParam0, int iParam1) // Position - 0x6E24 (28196)
{
	var unk;
	int num;

	if (!func_86(17, &unk))
		return 0;

	unk.f_2 = iParam1;
	unk.f_3 = hParam0;
	DATAFILE::_PARSEDDATA_RQ_FILLOUT_INT(&num, &unk);
	return num;
}

char* func_169(int iParam0, int iParam1, int iParam2, char* sParam3, int iParam4, int iParam5, Hash hParam6) // Position - 0x6E53 (28243)
{
	switch (iParam1)
	{
		case joaat("CIGARETTE_CARDS"):
			if (iParam2 == 7)
				sParam3 = "COL_TX_CHECK_BACK";
			else if (iParam2 == 8)
				sParam3 = "COL_CC_COMPLETE";
			else if (func_105() >= 12)
				sParam3 = MISC::VAR_STRING(2, "COL_CC_CARD_POSTED_OBJ", func_315(), 12);
			else
				sParam3 = MISC::VAR_STRING(2, "COL_CC_CARD_FOUND_OBJ", func_316(), 12);
			break;
	
		case -1531394072:
			if (iParam2 == 7)
				sParam3 = "COL_TX_CHECK_BACK";
			else if (iParam2 == 8)
				sParam3 = "COL_EX_COMPLETE";
			else
				sParam3 = MISC::VAR_STRING(2, "COL_EX_ITEMS_COLLECTED_OBJ", iParam4, iParam5);
			break;
	
		case joaat("dino_bones"):
			if (iParam2 == 0)
				sParam3 = MISC::VAR_STRING(2, "COL_DB_RETURN_POST_OFFICE");
			else if (iParam2 == 1)
				sParam3 = MISC::VAR_STRING(2, "COL_DB_READ_INVITATION");
			else if (iParam2 == 2)
				sParam3 = MISC::VAR_STRING(2, "COL_DB_VISIT");
			else if (iParam2 == 7)
				sParam3 = "COL_TX_CHECK_BACK";
			else if (iParam2 == 8)
				sParam3 = "COL_DB_COMPLETE";
			else if (func_262() >= 30)
				sParam3 = MISC::VAR_STRING(2, "COL_DB_POSTED_OBJ", func_317(), 30);
			else
				sParam3 = MISC::VAR_STRING(2, "COL_DB_FOUND_OBJ", func_262(), 30);
			break;
	
		case joaat("taxidermy"):
			if (iParam2 == 3)
				sParam3 = MISC::VAR_STRING(2, "COL_TX_RETURN_POST_OFFICE");
			else if (iParam2 == 4)
				sParam3 = MISC::VAR_STRING(2, "COL_TX_READ_VACATION");
			else if (iParam2 == 5)
				sParam3 = MISC::VAR_STRING(2, "COL_TX_ON_VACATION");
			else if (iParam2 == 0)
				sParam3 = MISC::VAR_STRING(2, "COL_TX_RETURN_POST_OFFICE");
			else if (iParam2 == 1)
				sParam3 = MISC::VAR_STRING(2, "COL_TX_READ_INVITATION");
			else if (iParam2 == 2)
				sParam3 = MISC::VAR_STRING(2, "COL_TX_VISIT");
			else if (iParam2 == 7)
				sParam3 = "COL_TX_RETURN_POST_OFFICE";
			else if (iParam2 == 8)
				sParam3 = "COL_TX_COMPLETE";
			else
				sParam3 = MISC::VAR_STRING(2, "COL_TX_CARCASS_COLLECTED_OBJ", iParam4, func_168(hParam6, 20));
			break;
	
		case 1995362678:
			if (iParam2 == 0)
				sParam3 = MISC::VAR_STRING(2, "COL_LF_RETURN_POST_OFFICE");
			else if (iParam2 == 1)
				sParam3 = MISC::VAR_STRING(2, "COL_LF_READ_INVITATION");
			else if (iParam2 == 2)
				sParam3 = MISC::VAR_STRING(2, "COL_LF_VISIT");
			else if (iParam2 == 7)
				sParam3 = "COL_TX_CHECK_BACK";
			else if (iParam2 == 8)
				sParam3 = "COL_LF_COMPLETE";
			else
				sParam3 = MISC::VAR_STRING(2, "COL_LF_CAUGHT_OBJ", func_318(), 13);
			break;
	
		case joaat("rock_carvings"):
			if (iParam2 == 0)
				sParam3 = MISC::VAR_STRING(2, "COL_RC_RETURN_POST_OFFICE");
			else if (iParam2 == 1)
				sParam3 = MISC::VAR_STRING(2, "COL_RC_READ_INVITATION");
			else if (iParam2 == 2)
				sParam3 = MISC::VAR_STRING(2, "COL_RC_VISIT");
			else if (iParam2 == 7)
				sParam3 = "COL_TX_CHECK_BACK";
			else if (iParam2 == 8)
				sParam3 = "COL_RC_COMPLETE";
			else if (func_6() >= 10)
				sParam3 = MISC::VAR_STRING(2, "COL_RC_POSTED_OBJ", func_319(), 10);
			else
				sParam3 = MISC::VAR_STRING(2, "COL_RC_FOUND_OBJ", func_6(), 10);
			break;
	}

	return sParam3;
}

BOOL func_170(int iParam0, Hash hParam1, Hash hParam2) // Position - 0x7140 (28992)
{
	if (hParam2 == joaat("CIGARETTE_CARDS"))
		if (hParam1 == joaat("col_cc_intro"))
			if (UILOG::_UILOG_IS_ENTRY_REGISTERED(3, joaat("col_cc_intro_pre")))
				UILOG::_UILOG_REMOVE_ENTRY(3, joaat("col_cc_intro_pre"));
	else if (hParam2 == joaat("dino_bones"))
		if (hParam1 == joaat("col_db_intro"))
			if (UILOG::_UILOG_IS_ENTRY_REGISTERED(3, joaat("col_db_intro_pre")))
				UILOG::_UILOG_REMOVE_ENTRY(3, joaat("col_db_intro_pre"));
	else if (hParam2 == joaat("rock_carvings"))
		if (hParam1 == joaat("col_rc_intro"))
			if (UILOG::_UILOG_IS_ENTRY_REGISTERED(3, joaat("col_rc_intro_pre")))
				UILOG::_UILOG_REMOVE_ENTRY(3, joaat("col_rc_intro_pre"));

	if (UILOG::_UILOG_IS_ENTRY_REGISTERED(3, hParam1))
		UILOG::_UILOG_REMOVE_ENTRY(3, hParam1);

	return true;
}

BOOL func_171(int iParam0, Hash hParam1, Vector3 vParam2, var uParam3, var uParam4, char* sParam5, char* sParam6) // Position - 0x71ED (29165)
{
	if (!UILOG::_UILOG_IS_ENTRY_REGISTERED(3, hParam1))
		UILOG::_UILOG_ADD_ENTRY_HASH(3, hParam1, vParam2, MISC::GET_HASH_KEY(sParam5), MISC::GET_HASH_KEY(sParam6), 0);

	return true;
}

BOOL func_172(int iParam0, Hash hParam1, char* sParam2, char* sParam3, char* sParam4, char* sParam5, Hash hParam6, Hash hParam7) // Position - 0x7219 (29209)
{
	UILOG::_UILOG_ADD_OR_UPDATE_OBJECTIVE(3, hParam1, MISC::GET_HASH_KEY(sParam2), sParam2, false, false, false);
	UILOG::_UILOG_SET_ENTRY_PINNED(3, hParam1, true);
	UILOG::_UILOG_SET_ENTRY_BRIEF_TEXTURE(3, hParam1, MISC::GET_HASH_KEY(sParam4), MISC::GET_HASH_KEY(sParam5));
	UILOG::_UILOG_SET_ENTRY_ICON_TEXTURE(3, hParam1, hParam6, hParam7);
	UILOG::_UILOG_UPDATE_ENTRY_SUBHEADER(3, hParam1, MISC::VAR_STRING(2, sParam3));
	return true;
}

BOOL func_173(int iParam0, Hash hParam1, Hash hParam2, Hash hParam3, Hash hParam4, int iParam5, int iParam6, int iParam7, int iParam8, BOOL bParam9) // Position - 0x7268 (29288)
{
	int i;
	BOOL flag;
	Hash hash;

	flag = false;

	for (i = 0; i < iParam6; i = i + 1)
	{
		if (hParam2 == joaat("CIGARETTE_CARDS"))
		{
			hash = func_320(i);
		
			if (hParam4 == hash)
				flag = true;
			else
				flag = func_36(hash, 1, false) || func_322(func_321(hash));
		
			if (iParam5 == 8)
				flag = true;
		
			UILOG::_UILOG_ADD_OR_UPDATE_OBJECTIVE(3, hParam1, MISC::GET_HASH_KEY(func_177(func_320(i))), func_177(func_320(i)), flag, true, false);
		}
	
		if (hParam2 == joaat("dino_bones"))
		{
			if (i == 0)
			{
				flag = func_262() >= iParam8;
				UILOG::_UILOG_ADD_OR_UPDATE_OBJECTIVE(3, hParam1, MISC::GET_HASH_KEY(func_323(i)), func_323(i), flag, true, false);
			}
			else if (i == 1)
			{
				flag = func_317() >= iParam8;
				UILOG::_UILOG_ADD_OR_UPDATE_OBJECTIVE(3, hParam1, MISC::GET_HASH_KEY(func_323(i)), func_323(i), flag, true, false);
			}
			else
			{
				if (iParam5 == 8)
					flag = true;
				else
					flag = false;
			
				UILOG::_UILOG_ADD_OR_UPDATE_OBJECTIVE(3, hParam1, MISC::GET_HASH_KEY(func_323(i)), func_323(i), flag, true, false);
			}
		}
	
		if (hParam2 == -1531394072)
		{
			hash = func_35(hParam3, func_324(i));
		
			if (iParam5 == 8)
				flag = true;
			else if (bParam9)
				if (hParam4 == hash)
					flag = func_268(hash) - iParam7 >= func_168(hParam3, func_325(i));
				else
					flag = func_268(hash) >= func_168(hParam3, func_325(i));
			else if (hParam4 == hash)
				flag = func_268(hash) + iParam7 >= func_168(hParam3, func_325(i));
			else
				flag = func_268(hash) >= func_168(hParam3, func_325(i));
		
			UILOG::_UILOG_ADD_OR_UPDATE_OBJECTIVE(3, hParam1, MISC::GET_HASH_KEY(func_326(hash)), func_326(hash), flag, true, false);
		}
	
		if (hParam2 == 1995362678)
		{
			if (func_327(COLLECTION::_COLLECTABLE_GET_COLLECTABLE_ITEM_HASH(i, 1995362678, 0)))
				flag = true;
			else if (iParam5 == 8)
				flag = true;
			else
				flag = false;
		
			UILOG::_UILOG_ADD_OR_UPDATE_OBJECTIVE(3, hParam1, MISC::GET_HASH_KEY(func_328(COLLECTION::_COLLECTABLE_GET_COLLECTABLE_ITEM_HASH(i, hParam2, 0))), func_328(COLLECTION::_COLLECTABLE_GET_COLLECTABLE_ITEM_HASH(i, hParam2, 0)), flag, true, false);
		}
	
		if (hParam2 == joaat("rock_carvings"))
		{
			if (i == 0)
			{
				flag = func_6() >= iParam8;
				UILOG::_UILOG_ADD_OR_UPDATE_OBJECTIVE(3, hParam1, MISC::GET_HASH_KEY(func_329(i)), func_329(i), flag, true, false);
			}
			else if (i == 1)
			{
				flag = func_319() >= iParam8;
				UILOG::_UILOG_ADD_OR_UPDATE_OBJECTIVE(3, hParam1, MISC::GET_HASH_KEY(func_329(i)), func_329(i), flag, true, false);
			}
			else
			{
				if (iParam5 == 8)
					flag = true;
				else
					flag = false;
			
				UILOG::_UILOG_ADD_OR_UPDATE_OBJECTIVE(3, hParam1, MISC::GET_HASH_KEY(func_329(i)), func_329(i), flag, true, false);
			}
		}
	
		if (hParam2 == joaat("taxidermy"))
		{
			hash = func_35(hParam3, func_324(i));
		
			if (bParam9)
				if (hParam4 == hash)
					flag = func_268(hash) - iParam7 >= 1;
				else
					flag = func_330(hash);
			else if (hParam4 == hash)
				flag = true;
			else
				flag = func_330(hash);
		
			if (iParam5 == 7 || iParam5 == 3 || iParam5 == 4 || iParam5 == 5 || iParam5 == 0 || iParam5 == 1 || iParam5 == 2 || iParam5 == 8)
				flag = true;
		
			UILOG::_UILOG_ADD_OR_UPDATE_OBJECTIVE(3, hParam1, MISC::GET_HASH_KEY(func_331(hash)), func_331(hash), flag, true, false);
		}
	}

	return true;
}

BOOL func_174(int iParam0, Hash hParam1, Hash hParam2, int iParam3) // Position - 0x75DD (30173)
{
	BOOL flag;

	flag = false;

	if (iParam3 == 8)
		flag = true;
	else
		flag = false;

	if (hParam2 == joaat("CIGARETTE_CARDS"))
		UILOG::_UILOG_ADD_OR_UPDATE_OBJECTIVE(3, hParam1, MISC::GET_HASH_KEY("COL_CC_ITEMS_DELIVERED"), "COL_CC_ITEMS_DELIVERED", flag, true, false);

	if (hParam2 == -1531394072)
		UILOG::_UILOG_ADD_OR_UPDATE_OBJECTIVE(3, hParam1, MISC::GET_HASH_KEY("COL_EX_ITEMS_DELIVERED"), "COL_EX_ITEMS_DELIVERED", flag, true, false);

	if (hParam2 == 1995362678)
	{
		if (func_318() >= 13)
			flag = true;
		else
			flag = false;
	
		UILOG::_UILOG_ADD_OR_UPDATE_OBJECTIVE(3, hParam1, MISC::GET_HASH_KEY("COL_LF_ITEMS_DELIVERED"), "COL_LF_ITEMS_DELIVERED", flag, true, false);
	}

	if (iParam3 == 7 || iParam3 == 3 || iParam3 == 4 || iParam3 == 5 || iParam3 == 0 || iParam3 == 1 || iParam3 == 2 || iParam3 == 8)
		flag = true;
	else
		flag = false;

	if (hParam2 == joaat("taxidermy"))
		UILOG::_UILOG_ADD_OR_UPDATE_OBJECTIVE(3, hParam1, MISC::GET_HASH_KEY("COL_TX_CARCASSES_MAILED"), "COL_TX_CARCASSES_MAILED", flag, true, false);

	return true;
}

BOOL func_175(int iParam0, Hash hParam1, Hash hParam2, int iParam3, BOOL bParam4) // Position - 0x76E6 (30438)
{
	if (func_17(func_332(0)) && func_333(0) == 1 || func_333(0) == 8 || func_333(0) == 6)
		iParam3 = 7;

	if (hParam2 == joaat("dino_bones") || hParam2 == 1995362678 || hParam2 == joaat("rock_carvings"))
	{
		if (iParam3 == 7)
			UILOG::_UILOG_MARK_ENTRY_AVAILABILITY(3, hParam1, 1, "");
	}
	else if (hParam2 == joaat("taxidermy"))
	{
		if (iParam3 == 7)
		{
			if (bParam4)
			{
			}
			else
			{
				UILOG::_UILOG_MARK_ENTRY_AVAILABILITY(3, hParam1, 1, "");
			}
		}
	}

	return true;
}

int func_176(const char* sParam0, const char* sParam1, Hash hParam2, Hash hParam3, int iParam4, char* sParam5, int iParam6, int iParam7, char* sParam8, char* sParam9, int iParam10, int iParam11, BOOL bParam12, BOOL bParam13) // Position - 0x7788 (30600)
{
	int num;
	int num2;
	int num3;

	num = -2;
	num = iParam7;
	num.f_1 = sParam8;
	num.f_2 = sParam9;
	num.f_3 = iParam11;
	num.f_4 = iParam4;
	num.f_4.f_1 = iParam6;
	num.f_4.f_2 = sParam5;
	num2.f_7 = 1;
	num2 = iParam10;
	num2.f_1 = sParam0;
	num2.f_2 = sParam1;
	num2.f_3 = 0;
	num2.f_4 = hParam2;
	num2.f_5 = hParam3;
	num3 = UIFEED::_UI_FEED_POST_SAMPLE_TOAST(&num, &num2, bParam12, bParam13);
	return num3;
}

char* func_177(Hash hParam0) // Position - 0x77FF (30719)
{
	switch (hParam0)
	{
		case joaat("DOCUMENT_CIG_CARD_INV_SET"):
			return "COL_CC_INV_SET";
	
		case joaat("DOCUMENT_CIG_CARD_ACT_SET"):
			return "COL_CC_ACT_SET";
	
		case joaat("DOCUMENT_CIG_CARD_GRL_SET"):
			return "COL_CC_GRL_SET";
	
		case joaat("DOCUMENT_CIG_CARD_ART_SET"):
			return "COL_CC_ART_SET";
	
		case joaat("DOCUMENT_CIG_CARD_LND_SET"):
			return "COL_CC_LND_SET";
	
		case joaat("DOCUMENT_CIG_CARD_PAM_SET"):
			return "COL_CC_PAM_SET";
	
		case joaat("DOCUMENT_CIG_CARD_SPT_SET"):
			return "COL_CC_SPT_SET";
	
		case joaat("DOCUMENT_CIG_CARD_AML_SET"):
			return "COL_CC_AML_SET";
	
		case joaat("DOCUMENT_CIG_CARD_PLT_SET"):
			return "COL_CC_PLT_SET";
	
		case joaat("DOCUMENT_CIG_CARD_GUN_SET"):
			return "COL_CC_GUN_SET";
	
		case joaat("DOCUMENT_CIG_CARD_HOR_SET"):
			return "COL_CC_HOR_SET";
	
		case joaat("DOCUMENT_CIG_CARD_VEH_SET"):
			return "COL_CC_VEH_SET";
	
		default:
		
	}

	return "";
}

int func_178(const char* sParam0, const char* sParam1, Hash hParam2, Hash hParam3, int iParam4, int iParam5, int iParam6, int iParam7, int iParam8, BOOL bParam9, BOOL bParam10) // Position - 0x78AF (30895)
{
	int num;
	int num2;
	int num3;

	num = -2;
	num = iParam4;
	num.f_1 = iParam5;
	num.f_2 = iParam6;
	num.f_3 = iParam8;
	num2.f_7 = 1;
	num2 = iParam7;
	num2.f_1 = sParam0;
	num2.f_2 = sParam1;
	num2.f_3 = 0;
	num2.f_4 = hParam2;
	num2.f_5 = hParam3;
	num3 = UIFEED::_UI_FEED_POST_SAMPLE_TOAST(&num, &num2, bParam9, bParam10);
	return num3;
}

void func_179(Hash hParam0, int iParam1) // Position - 0x7910 (30992)
{
	hParam0->f_2 = hParam0->f_2 || iParam1;
	return;
}

int func_180(int iParam0) // Position - 0x7923 (31011)
{
	int num;

	if (Global_1572887.f_12 == -1)
		return Global_12106[iParam0 /*7*/].f_1;

	num = func_334(iParam0);

	if (num < 0)
		return 0;

	return Global_1058888.f_40431.f_1[num /*2*/].f_1;
}

BOOL func_181(int iParam0) // Position - 0x7964 (31076)
{
	return func_182(iParam0, 2);
}

BOOL func_182(int iParam0, int iParam1) // Position - 0x7973 (31091)
{
	if (iParam0 < 0)
		return false;

	return Global_1945188[iParam0 /*18*/].f_1 && iParam1 != false;
}

void func_183(int iParam0, Hash hParam1, char* sParam2, int iParam3, int iParam4, int iParam5, float fParam6, float fParam7, float fParam8, float fParam9, Volume volParam10, Ped pedParam11, int iParam12, int iParam13, int iParam14, int iParam15, int iParam16, int iParam17, int iParam18, int iParam19, int iParam20, BOOL bParam21, BOOL bParam22, Hash hParam23, Hash hParam24, BOOL bParam25) // Position - 0x7994 (31124)
{
	Prompt prompt;

	Global_1945188[iParam0 /*18*/].f_4 = hParam1;
	Global_1945188[iParam0 /*18*/] = iParam4;
	Global_1945188[iParam0 /*18*/].f_16 = SCRIPTS::GET_ID_OF_THIS_THREAD();
	Global_1945188[iParam0 /*18*/].f_2 = iParam5;
	Global_1945188[iParam0 /*18*/].f_6 = { fParam6 };
	Global_1945188[iParam0 /*18*/].f_9 = fParam9;
	Global_1945188[iParam0 /*18*/].f_10 = volParam10;
	Global_1945188[iParam0 /*18*/].f_11 = pedParam11;
	Global_1945188[iParam0 /*18*/].f_12 = { 0f, 0f, 0f };
	Global_1945188[iParam0 /*18*/].f_5 = iParam12;
	Global_1945188[iParam0 /*18*/].f_1 = 2;
	Global_1945188[iParam0 /*18*/].f_17 = -1;
	prompt = HUD::_UI_PROMPT_REGISTER_BEGIN();
	HUD::_UI_PROMPT_SET_CONTROL_ACTION(prompt, hParam1);

	if (hParam23 != 0)
		HUD::_UI_PROMPT_SET_CONTROL_ACTION(prompt, hParam23);

	HUD::_UI_PROMPT_SET_TEXT(prompt, sParam2);

	if (iParam3 == 4)
	{
		HUD::_UI_PROMPT_CONTEXT_SET_POINT(prompt, fParam6);
		HUD::_UI_PROMPT_CONTEXT_SET_RADIUS(prompt, fParam9);
	}
	else if (iParam3 == 2)
	{
		HUD::_UI_PROMPT_CONTEXT_SET_VOLUME(prompt, volParam10);
	}
	else if (iParam3 == 5)
	{
		HUD::_UI_PROMPT_CONTEXT_SET_VOLUME(prompt, pedParam11);
		HUD::_UI_PROMPT_CONTEXT_SET_POINT(prompt, 0f, 0f, 0f);
		HUD::_UI_PROMPT_CONTEXT_SET_RADIUS(prompt, fParam9);
	}

	HUD::_UI_PROMPT_SET_PRIORITY(prompt, iParam4);
	HUD::_UI_PROMPT_SET_TRANSPORT_MODE(prompt, iParam5);
	HUD::_UI_PROMPT_SET_ATTRIBUTE(prompt, 18, true);

	if (bParam22)
		HUD::_0x53CE46C01A089DA1(prompt, true);

	switch (iParam14)
	{
		case 0:
			HUD::_UI_PROMPT_SET_STANDARD_MODE(prompt, false);
			break;
	
		case 1:
			HUD::_UI_PROMPT_SET_PRESSED_TIMED_MODE(prompt, iParam16);
			break;
	
		case 2:
			HUD::_UI_PROMPT_SET_STANDARD_MODE(prompt, true);
			break;
	
		case 3:
			HUD::_UI_PROMPT_SET_HOLD_INDEFINITELY_MODE(prompt);
			break;
	
		case 4:
		case 5:
			HUD::_UI_PROMPT_SET_STANDARDIZED_HOLD_MODE(prompt, hParam24);
			break;
	
		case 6:
			HUD::_UI_PROMPT_SET_HOLD_AUTO_FILL_MODE(prompt, iParam16, iParam15);
		
			if (bParam25)
				HUD::_UI_PROMPT_SET_ATTRIBUTE(prompt, 24, true);
			break;
	
		case 7:
			HUD::_UI_PROMPT_SET_MASH_MODE(prompt, iParam17);
			break;
	
		case 8:
			HUD::_UI_PROMPT_SET_MASH_AUTO_FILL_MODE(prompt, iParam16, iParam17);
			break;
	
		case 9:
			HUD::_UI_PROMPT_SET_MASH_WITH_RESISTANCE_MODE(prompt, iParam17, iParam18, iParam19);
			break;
	
		case 10:
			HUD::_UI_PROMPT_SET_MASH_WITH_RESISTANCE_CAN_FAIL_MODE(prompt, iParam17, iParam18, iParam19);
			break;
	
		case 11:
			HUD::_UI_PROMPT_SET_MASH_MANUAL_MODE(prompt, 1f / BUILTIN::TO_FLOAT(iParam17), iParam18, 0f, iParam19);
			break;
	
		case 12:
			HUD::_UI_PROMPT_SET_MASH_MANUAL_CAN_FAIL_MODE(prompt, 1f / BUILTIN::TO_FLOAT(iParam17), iParam18, 0f, iParam19);
			break;
	
		case 13:
			HUD::_UI_PROMPT_SET_MASH_INDEFINITELY_MODE(prompt);
			break;
	
		case 14:
			HUD::_UI_PROMPT_SET_ROTATE_MODE(prompt, iParam20, bParam21);
			HUD::_UI_PROMPT_SET_ATTRIBUTE(prompt, 10, true);
			break;
	
		case 15:
			HUD::_UI_PROMPT_SET_TARGET_MODE(prompt, 0.5f, 0.1f, 0);
			break;
	}

	HUD::_UI_PROMPT_REGISTER_END(prompt);
	Global_1945188[iParam0 /*18*/].f_3 = prompt;
	func_186(iParam0, true);
	func_187(iParam0, true);
	func_188(iParam0, 128);
	return;
}

BOOL func_184(float fParam0, var uParam1, var uParam2, var uParam3, var uParam4, var uParam5, float fParam6, BOOL bParam7) // Position - 0x7C3A (31802)
{
	if (fParam6 < 0f)
		fParam6 = 0f;

	if (MISC::ABSF(fParam0 - uParam3) <= fParam6)
		if (MISC::ABSF(fParam0.f_1 - uParam3.f_1) <= fParam6)
			if (!bParam7 || MISC::ABSF(fParam0.f_2 - uParam3.f_2) <= fParam6)
				return true;

	return false;
}

void func_185(int iParam0, int iParam1) // Position - 0x7C8F (31887)
{
	if (iParam0 < 0)
		return;

	Global_1945188[iParam0 /*18*/].f_1 = Global_1945188[iParam0 /*18*/].f_1 - Global_1945188[iParam0 /*18*/].f_1 && iParam1;
	return;
}

void func_186(int iParam0, BOOL bParam1) // Position - 0x7CC2 (31938)
{
	if (HUD::_UI_PROMPT_IS_VALID(Global_1945188[iParam0 /*18*/].f_3))
		if (Global_1945188[iParam0 /*18*/].f_5 == 5 && !func_182(iParam0, 8))
			HUD::_UI_PROMPT_SET_VISIBLE(Global_1945188[iParam0 /*18*/].f_3, false);
		else
			HUD::_UI_PROMPT_SET_VISIBLE(Global_1945188[iParam0 /*18*/].f_3, bParam1);

	return;
}

void func_187(int iParam0, BOOL bParam1) // Position - 0x7D1A (32026)
{
	if (HUD::_UI_PROMPT_IS_VALID(Global_1945188[iParam0 /*18*/].f_3))
		HUD::_UI_PROMPT_SET_ENABLED(Global_1945188[iParam0 /*18*/].f_3, bParam1);

	return;
}

void func_188(int iParam0, int iParam1) // Position - 0x7D43 (32067)
{
	if (iParam0 < 0)
		return;

	Global_1945188[iParam0 /*18*/].f_1 = Global_1945188[iParam0 /*18*/].f_1 || iParam1;
	return;
}

void func_189(int iParam0) // Position - 0x7D6B (32107)
{
	var statId;

	if (iParam0 <= 0)
		return;

	if (func_58(1) < iParam0)
		iParam0 = func_58(1);

	MONEY::_MONEY_DECREMENT_CASH_BALANCE(iParam0);
	statId = { func_306(joaat("CAREER_CASH")) };
	STATS::_STAT_ID_DECREMENT_INT(&statId, iParam0);
	return;
}

void func_190(int iParam0, const char* sParam1, int iParam2) // Position - 0x7DA9 (32169)
{
	if (iParam0 == 0)
		return;

	if (MISC::IS_STRING_NULL_OR_EMPTY(sParam1))
		sParam1 = "FEED_MONEY_SPEND";

	func_74(MISC::VAR_STRING(2, sParam1, iParam0), "ITEMTYPE_TEXTURES", joaat("itemtype_cash"), 1, joaat("COLOR_RED"), 0, 0, 0, true);
	return;
}

void func_191(int iParam0, const char* sParam1, int iParam2) // Position - 0x7DEA (32234)
{
	if (iParam0 == 0)
		return;

	if (MISC::IS_STRING_NULL_OR_EMPTY(sParam1))
		sParam1 = "FEED_MONEY_EARN";

	func_74(MISC::VAR_STRING(2, sParam1, iParam0), "ITEMTYPE_TEXTURES", joaat("itemtype_cash"), 0, joaat("COLOR_PURE_WHITE"), 0, 0, 0, true);
	return;
}

void func_192(int iParam0, BOOL bParam1, int iParam2, int iParam3, Hash hParam4) // Position - 0x7E2B (32299)
{
	int num;
	int value;
	int num2;

	if (iParam0 <= 0)
		return;

	if (bParam1)
	{
		num = BUILTIN::ROUND(BUILTIN::TO_FLOAT(iParam0) * iParam2);
		value = (iParam0 - num) / iParam3;
	
		if (func_335())
			num2 = BUILTIN::FLOOR(BUILTIN::TO_FLOAT(value) * 0.1f);
	
		iParam0 = iParam0 + num2;
		value = value + num2;
		func_74(MISC::VAR_STRING(2, "FEED_GANG_TOTAL_EARN", iParam0), "ITEMTYPE_TEXTURES", joaat("itemtype_total_take"), 0, joaat("COLOR_PURE_WHITE"), 0, 0, 0, true);
		iParam0 = iParam0 - num;
	
		if (num > 0)
		{
			func_336(num);
			func_337(num, 0, 0);
		}
	
		func_74(MISC::VAR_STRING(2, "FEED_GANG_PLAYER_EARN", value), "ITEMTYPE_TEXTURES", joaat("itemtype_cash"), 0, joaat("COLOR_PURE_WHITE"), 0, 0, 0, true);
	}
	else
	{
		value = iParam0;
	}

	if (value > 0)
	{
		MONEY::_MONEY_INCREMENT_CASH_BALANCE(value, hParam4);
		func_123(func_306(joaat("CAREER_CASH")), value);
	}

	return;
}

float func_193(int iParam0) // Position - 0x7F07 (32519)
{
	int num;
	int num2;
	float num3;
	float num4;
	int num5;
	int num6;
	int num7;

	num5 = func_66(iParam0);

	switch (iParam0)
	{
		case 19:
		case 30:
		case 50:
			num4 = Global_40.f_11095.f_11[num5];
			num6 = func_196(num4);
			num = num6;
			num7 = num + 1;
			num2 = func_338(num7) - func_338(num6);
			num3 = (float)num2 * 0.25f;
			return num3;
	
		default:
		
	}

	return -1f;
}

BOOL func_194(int iParam0) // Position - 0x7F71 (32625)
{
	if (iParam0 == 0)
		return false;

	return true;
}

BOOL func_195(int iParam0) // Position - 0x7F84 (32644)
{
	int num;
	int num2;
	int offset;

	num = iParam0;
	num2 = num / 31;
	offset = num % 31;
	return MISC::IS_BIT_SET(Global_40.f_7857[num2], offset);
}

int func_196(float fParam0) // Position - 0x7FAE (32686)
{
	if (fParam0 <= (float)-1)
		return -1;

	if (fParam0 < (float)50)
		return 0;

	if (fParam0 < (float)100)
		return 1;

	if (fParam0 < (float)200)
		return 2;

	if (fParam0 < (float)350)
		return 3;

	if (fParam0 < (float)550)
		return 4;

	if (fParam0 < (float)800)
		return 5;

	if (fParam0 < (float)1100)
		return 6;

	return 7;
}

int func_197(int iParam0) // Position - 0x803A (32826)
{
	switch (iParam0)
	{
		case 0:
			return 1;
	
		case 1:
			return 1;
	
		case 2:
			return 1;
	
		case 4:
			return 1;
	
		default:
		
	}

	return 0;
}

int func_198(int iParam0) // Position - 0x8073 (32883)
{
	switch (iParam0)
	{
		case 0:
			return 1;
	
		case 1:
			return 1;
	
		case 2:
			return 1;
	
		case 8:
			return 1;
	
		case 9:
			return 1;
	
		case 10:
			return 1;
	
		case 11:
			return 1;
	
		case 12:
			return 1;
	
		case 13:
			return 1;
	
		case 14:
			return 1;
	
		case 16:
			return 1;
	
		default:
		
	}

	return 0;
}

int func_199(float fParam0, float fParam1) // Position - 0x80F2 (33010)
{
	int num;
	float num2;
	float num3;
	float num4;
	int num5;
	int num6;

	num = func_196(fParam0);
	num2 = BUILTIN::TO_FLOAT(func_338(num));
	num3 = BUILTIN::TO_FLOAT(func_338(num + 1));
	num4 = num3 - num2;
	num5 = BUILTIN::FLOOR(((fParam0 - num2) / num4) * 4f);
	num6 = BUILTIN::FLOOR(((fParam1 - num2) / num4) * 4f);

	if (num5 == num6)
		return 0;

	if (num6 >= 4 || num6 < 0)
		return 0;

	return num6;
}

int func_200(int iParam0) // Position - 0x8165 (33125)
{
	int num;

	if (func_339(iParam0, &num))
		return func_338(num);

	switch (iParam0)
	{
		case 0:
			if (func_340())
				return 550;
			else
				return 100;
			break;
	
		case 1:
			if (func_340())
				return 550;
			else
				return 50;
			break;
	
		case 2:
			if (func_340())
				return 550;
			else
				return 50;
			break;
	
		case 4:
			return 0;
	}

	return 0;
}

int func_201(int iParam0) // Position - 0x81F1 (33265)
{
	switch (iParam0)
	{
		case 0:
			return 246;
	
		case 1:
			return 248;
	
		case 2:
			return 247;
	
		default:
		
	}

	return -1;
}

void func_202(int iParam0, int iParam1, int iParam2) // Position - 0x8223 (33315)
{
	char* str;
	const char* str2;
	BOOL flag;
	int num;
	const char* str3;
	char* str4;
	char* str5;
	const char* str6;
	int num2;
	Hash hashKey;
	const char* data;

	if (iParam1 == 0)
		return;

	num = iParam1 + 1;

	if (iParam2 != 0)
	{
		str = "RPG_LEVEL_PROGRESS_TOAST";
		str2 = MISC::VAR_STRING(2, "RPG_LEVEL_PROGRESS_BODY", iParam2 * 25, num + 1);
	}
	else
	{
		str = "RPG_LEVEL_INCREASED_TOAST";
		str2 = MISC::VAR_STRING(2, "RPG_LEVEL_INCREASED_BODY", num);
		flag = true;
	}

	num = num + func_341(iParam0);
	str3 = func_343(func_342(num, iParam2));
	str5 = func_344(iParam0);

	if (!MISC::IS_STRING_NULL_OR_EMPTY(str5))
		str4 = "HUD_Toast_Soundset";

	str6 = MISC::VAR_STRING(10, str, func_345(iParam0));
	num2 = func_346(iParam0);
	hashKey = MISC::GET_HASH_KEY(str3);

	if (flag)
	{
		data = str6;
		data.f_1 = str2;
		data.f_3 = hashKey;
		data.f_2 = num2;
		data.f_4 = 1;
		data.f_5 = func_347(iParam0);
		UILOG::_UILOG_POST_NOTIFICATION(&data);
	}

	func_176(str6, str2, num2, hashKey, joaat("stats_menu"), "INPUT_FEED_INTERACT_GENERIC", func_348(iParam0), -2, str4, str5, 0, 0, true, true);
	return;
}

void func_203(int iParam0, int iParam1) // Position - 0x831B (33563)
{
	Global_1347477.f_9[iParam0 /*2*/] = MISC::GET_GAME_TIMER() + iParam1;
	return;
}

void func_204(const char* sParam0, char* sParam1, Hash hParam2) // Position - 0x8334 (33588)
{
	COMPAPP::_0x74BCCEB233AD95B2(joaat("FeedText"), MISC::GET_HASH_KEY(sParam0));
	COMPAPP::_0x74BCCEB233AD95B2(joaat("FeedTextureDict"), MISC::GET_HASH_KEY(sParam1));
	COMPAPP::_0x74BCCEB233AD95B2(joaat("FeedTextureName"), hParam2);
	return;
}

BOOL func_205() // Position - 0x8365 (33637)
{
	if (func_11() != -1)
		return false;

	if (Global_40.f_39 == joaat("player_three"))
		return true;

	return false;
}

BOOL func_206(int iParam0) // Position - 0x838A (33674)
{
	return iParam0 > -1 && iParam0 < 25;
}

Hash func_207(Hash hParam0, int iParam1) // Position - 0x83A0 (33696)
{
	int num;
	var unk;
	Hash hash;

	if (!func_87(hParam0, 0))
		return 0;

	num = func_88(hParam0);

	if (num == joaat("WEAPON") && WEAPON::IS_WEAPON_VALID(hParam0))
		return WEAPON::_GET_AMMO_TYPE_FOR_WEAPON(hParam0);
	else if (num == joaat("AMMO") && WEAPON::_IS_AMMO_VALID(hParam0))
		return hParam0;

	if (func_107(hParam0, 1399091007))
	{
		func_278(hParam0, &unk, &hash);
		return hash;
	}

	return 0;
}

BOOL func_208(char* sParam0, var uParam1, int* piParam2, Hash hParam3, BOOL bParam4) // Position - 0x841A (33818)
{
	*uParam1 = INVENTORY::_INVENTORY_CREATE_ITEM_COLLECTION(func_213(bParam4), sParam0, hParam3, piParam2);

	if (*uParam1 >= 0)
		return true;

	return false;
}

BOOL func_209(Any* panParam0, int iParam1, int iParam2, int iParam3) // Position - 0x8441 (33857)
{
	if (iParam2 < 0)
		return false;

	if (iParam1 < 0 || iParam1 >= iParam3)
		return false;

	if (!INVENTORY::_INVENTORY_GET_ITEM_FROM_COLLECTION_INDEX(iParam2, iParam1, panParam0))
		return false;

	return true;
}

BOOL func_210(Hash hParam0) // Position - 0x847C (33916)
{
	return WEAPON::IS_WEAPON_VALID(hParam0) && hParam0 != joaat("WEAPON_UNARMED");
}

int func_211(int iParam0) // Position - 0x8497 (33943)
{
	if (iParam0 < 0)
		return 0;

	if (!INVENTORY::_INVENTORY_RELEASE_ITEM_COLLECTION(iParam0))
		return 0;

	return 1;
}

int func_212(Hash hParam0, BOOL bParam1) // Position - 0x84B8 (33976)
{
	var unk;
	int num;
	int num2;

	if (!WEAPON::IS_WEAPON_VALID(hParam0))
		return 0;

	unk = { func_349(hParam0, joaat("SLOTID_NONE"), joaat("SLOTID_NONE"), joaat("SLOTID_NONE"), 0, 0) };

	if (bParam1)
		func_351(&unk, func_350(false));

	if (!func_352(&unk, &num, &num2, false))
		return 0;

	func_211(num);
	return num2;
}

int func_213(BOOL bParam0) // Position - 0x8516 (34070)
{
	if (func_11() == -1)
	{
		if (!bParam0 && INVENTORY::_INVENTORY_IS_USING_BACKUP_INVENTORY())
			return 5;
	
		return 1;
	}

	if (!bParam0 && INVENTORY::_INVENTORY_GET_INVENTORY_ID_FROM_PED(PLAYER::PLAYER_PED_ID()) == 3)
		return 3;

	return 2;
}

BOOL func_214(Hash hParam0) // Position - 0x8557 (34135)
{
	return func_88(hParam0) == joaat("WEAPON");
}

BOOL func_215(Hash hParam0) // Position - 0x856B (34155)
{
	var unk;

	if (func_11() != -1)
		return false;

	if (func_108(hParam0, 1048576))
		return false;

	if (WEAPON::IS_WEAPON_VALID(hParam0))
		return func_222(hParam0, &unk, 1, false, false);

	return func_36(hParam0, 1, false);
}

void func_216(Hash hParam0, int iParam1, BOOL bParam2, var uParam3, Hash hParam4) // Position - 0x85AF (34223)
{
	Hash weaponHash;

	if (func_88(hParam0) != joaat("WEAPON"))
		return;

	weaponHash = func_112(hParam0, false);

	if (!WEAPON::IS_WEAPON_VALID(weaponHash))
		return;

	if (bParam2 || !func_234(weaponHash))
	{
		if (func_11() == -1)
			func_113(weaponHash);
	
		if (bParam2 || !WEAPON::HAS_PED_GOT_WEAPON(Global_35, weaponHash, 0, false) && func_90(hParam0, false, false) == 0)
		{
			if (!*uParam3 && !(hParam4 == 1248274121))
			{
				func_167(hParam0, iParam1, false, 0, 0);
				AUDIO::PLAY_SOUND_FRONTEND("REWARD_NEW_GUN", "HUD_REWARD_SOUNDSET", true, 0);
				*uParam3 = 1;
			}
		}
	}

	return;
}

void func_217(Hash hParam0, var uParam1) // Position - 0x8656 (34390)
{
	var unk;

	if (func_107(hParam0, 58855631))
	{
		func_353(hParam0, -915411861, &unk, true);
		*uParam1 = *uParam1 * unk;
	}

	return;
}

struct<5> func_218(Hash hParam0, BOOL bParam1, BOOL bParam2) // Position - 0x8684 (34436)
{
	var unk;
	var unk6;
	var unk28;

	unk = { func_354(bParam1) };
	unk.f_4 = joaat("SLOTID_SATCHEL");

	switch (func_88(hParam0))
	{
		case joaat("UPGRADE"):
			if (func_357(hParam0, -1823706425))
			{
				unk = { func_238(joaat("kit_camp"), unk, joaat("SLOTID_SATCHEL"), bParam1) };
				unk.f_4 = INVENTORY::_GET_DEFAULT_ITEM_SLOT_INFO(hParam0, joaat("kit_camp"));
			}
			else if (func_357(hParam0, joaat("CI_CATEGORY_WARDROBE")))
			{
				unk = { func_238(joaat("WARDROBE"), unk, joaat("SLOTID_WARDROBE"), bParam1) };
				unk.f_4 = INVENTORY::_GET_DEFAULT_ITEM_SLOT_INFO(hParam0, joaat("WARDROBE"));
			}
			else if (INVENTORY::_INVENTORY_FITS_SLOT_ID(hParam0, joaat("SLOTID_UPGRADE")))
			{
				unk.f_4 = joaat("SLOTID_UPGRADE");
			}
		
			if (INVENTORY::_INVENTORY_FITS_SLOT_ID(hParam0, joaat("SLOTID_SATCHEL")))
			{
				unk.f_4 = joaat("SLOTID_SATCHEL");
			}
			else if (INVENTORY::_INVENTORY_FITS_SLOT_ID(hParam0, joaat("SLOTID_WARDROBE")))
			{
				unk.f_4 = joaat("SLOTID_WARDROBE");
			}
			else if (INVENTORY::_INVENTORY_FITS_SLOT_ID(hParam0, joaat("SLOTID_CURRENCY")))
			{
				unk28.f_9 = joaat("SLOTID_NONE");
			
				if (!func_358(unk, &unk28, bParam1, false))
				{
					unk.f_4 = 0;
				}
				else
				{
					unk = { unk28.f_5 };
					unk.f_4 = joaat("SLOTID_CURRENCY");
				}
			}
			else
			{
				unk.f_4 = INVENTORY::_GET_DEFAULT_ITEM_SLOT_INFO(hParam0, joaat("character"));
				unk.f_4 == 0;
			}
			break;
	
		case joaat("HORSE"):
			unk.f_4 = 1782082944;
			break;
	
		case joaat("emote"):
			unk.f_4 = -813824107;
			unk = { func_356(bParam1) };
		
			switch (func_110(hParam0))
			{
				case joaat("CI_CATEGORY_EMOTE_TAUNTS"):
					unk.f_4 = -268116367;
					break;
			
				case 664784405:
					unk.f_4 = -1150938404;
					break;
			
				case joaat("CI_CATEGORY_EMOTE_GREETS"):
					unk.f_4 = -241855024;
					break;
			
				case joaat("CI_CATEGORY_EMOTE_DANCES"):
					unk.f_4 = -1756997214;
					break;
			}
			break;
	
		case joaat("CLOTHING"):
			if (!INVENTORY::_INVENTORY_FITS_SLOT_ID(hParam0, joaat("SLOTID_WARDROBE")))
			{
				unk = { func_238(joaat("WARDROBE"), unk, joaat("SLOTID_WARDROBE"), bParam1) };
				unk.f_4 = INVENTORY::_GET_DEFAULT_ITEM_SLOT_INFO(hParam0, joaat("WARDROBE"));
			}
			else
			{
				unk.f_4 = joaat("SLOTID_WARDROBE");
			}
			break;
	
		case joaat("WEAPON"):
			unk = { func_350(bParam1) };
		
			if (bParam2 && func_355(hParam0, true))
			{
				unk6.f_9 = joaat("SLOTID_NONE");
			
				if (!func_236(hParam0, &unk, joaat("SLOTID_WEAPON_0"), false))
					unk.f_4 = joaat("SLOTID_WEAPON_0");
				else if (!func_236(hParam0, &unk, joaat("SLOTID_WEAPON_1"), false))
					unk.f_4 = joaat("SLOTID_WEAPON_1");
				else if (func_237(hParam0, &unk6, joaat("SLOTID_WEAPON_0")))
					unk.f_4 = joaat("SLOTID_WEAPON_0");
				else
					unk.f_4 = joaat("SLOTID_WEAPON_1");
			}
			else
			{
				unk.f_4 = joaat("SLOTID_WEAPON_0");
			}
			break;
	
		default:
			if (INVENTORY::_INVENTORY_FITS_SLOT_ID(hParam0, joaat("SLOTID_SATCHEL")))
			{
				unk.f_4 = joaat("SLOTID_SATCHEL");
			}
			else if (INVENTORY::_INVENTORY_FITS_SLOT_ID(hParam0, joaat("SLOTID_WARDROBE")))
			{
				unk.f_4 = joaat("SLOTID_WARDROBE");
			}
			else if (INVENTORY::_INVENTORY_FITS_SLOT_ID(hParam0, joaat("SLOTID_CURRENCY")))
			{
				unk28.f_9 = joaat("SLOTID_NONE");
			
				if (!func_358(unk, &unk28, bParam1, false))
				{
					unk.f_4 = 0;
				}
				else
				{
					unk = { unk28.f_5 };
					unk.f_4 = joaat("SLOTID_CURRENCY");
				}
			}
			else
			{
				unk.f_4 = INVENTORY::_GET_DEFAULT_ITEM_SLOT_INFO(hParam0, joaat("character"));
				unk.f_4 == 0;
			}
			break;
	}

	return unk;
}

int func_219(Hash hParam0, var uParam1, BOOL bParam2, BOOL bParam3) // Position - 0x8941 (35137)
{
	if (!func_87(hParam0, 0))
		return 0;

	if (!func_114(false))
		bParam2 = true;

	if (bParam2 || !func_359(hParam0))
		return INVENTORY::_GET_ITEM_SLOT_MAX_COUNT(hParam0, uParam1->f_4);

	return INVENTORY::_GET_ITEM_ROLE_MAX_LEVEL_COUNT(func_213(bParam3), hParam0);
}

int func_220(Hash hParam0, BOOL bParam1) // Position - 0x898F (35215)
{
	if (func_118(hParam0))
		return WEAPON::GET_PED_AMMO_BY_TYPE(Global_35, hParam0);

	return INVENTORY::_INVENTORY_GET_INVENTORY_ITEM_COUNT_WITH_ITEMID(func_213(bParam1), hParam0, false);
}

BOOL func_221() // Position - 0x89B9 (35257)
{
	if (func_11() != -1)
		return false;

	if (!func_4())
		return false;

	if (!func_13(Global_1835011[1 /*74*/].f_1, true))
		return true;

	if (func_13(Global_1835011[2 /*74*/].f_1, true) && func_13(Global_1347702[120 /*49*/].f_15, true) && !func_13(Global_1835011[4 /*74*/].f_1, true))
		return true;

	if (func_13(Global_1835011[37 /*74*/].f_1, true) && !func_13(Global_1835011[39 /*74*/].f_1, true))
		return true;

	if (func_13(Global_1835011[57 /*74*/].f_1, true) && !func_13(Global_1835011[60 /*74*/].f_1, true))
		return true;

	if (func_13(Global_1835011[26 /*74*/].f_1, true) && !func_13(Global_1347702[67 /*49*/].f_15, true))
		return true;

	if (func_13(Global_1835011[62 /*74*/].f_1, true) && func_13(Global_1835011[63 /*74*/].f_1, true) && !func_13(Global_1835011[64 /*74*/].f_1, true))
		return true;

	if (func_13(Global_1835011[75 /*74*/].f_1, true) && !func_13(Global_1347702[1 /*49*/].f_15, true))
		return true;

	if (func_13(Global_1835011[76 /*74*/].f_1, true) && !func_13(Global_1835011[77 /*74*/].f_1, true))
		return true;

	if (func_13(Global_1835011[40 /*74*/].f_1, true) && func_13(Global_1835011[41 /*74*/].f_1, true) && !func_13(Global_1835011[44 /*74*/].f_1, true))
		return true;

	if (func_13(Global_1835011[62 /*74*/].f_1, true) && func_13(Global_1835011[63 /*74*/].f_1, true) && !func_13(Global_1835011[64 /*74*/].f_1, true))
		return true;

	if (func_13(Global_1835011[65 /*74*/].f_1, true) && func_13(Global_1835011[66 /*74*/].f_1, true) && !func_13(Global_1835011[67 /*74*/].f_1, true))
		return true;

	return false;
}

BOOL func_222(Hash hParam0, Any* panParam1, int iParam2, BOOL bParam3, BOOL bParam4) // Position - 0x8BFF (35839)
{
	var unk;
	var unk5;
	var unk27;
	int num;
	int inventoryItemCountWithItemid;

	func_360(&hParam0);

	if (!func_87(hParam0, 0))
		return 0;

	if (!func_114(false))
		bParam3 = true;

	if (func_214(hParam0) && WEAPON::IS_WEAPON_A_GUN(hParam0))
	{
		if (WEAPON::_IS_WEAPON_ONE_HANDED(hParam0))
		{
			unk = { func_350(false) };
			unk5.f_9 = joaat("SLOTID_NONE");
		
			if (!func_236(hParam0, &unk, joaat("SLOTID_WEAPON_0"), false))
				return 0;
			else if (func_237(hParam0, &unk5, joaat("SLOTID_WEAPON_0")))
				return 0;
		
			if (func_355(hParam0, true))
				if (!func_236(hParam0, &unk, joaat("SLOTID_WEAPON_1"), false))
					return 0;
				else if (func_237(hParam0, &unk5, joaat("SLOTID_WEAPON_1")))
					return 0;
		}
		else if (!func_361(hParam0, &unk27, false))
		{
			return 0;
		}
	
		return 1;
	}

	num = func_219(hParam0, panParam1, bParam3, bParam4);

	if (num < 0)
		return 0;
	else if (num == 0)
		return 1;

	if (bParam3 || !func_359(hParam0))
		inventoryItemCountWithItemid = func_362(hParam0, *panParam1, panParam1->f_4, bParam4);
	else
		inventoryItemCountWithItemid = INVENTORY::_INVENTORY_GET_INVENTORY_ITEM_COUNT_WITH_ITEMID(func_213(bParam4), hParam0, false);

	if (inventoryItemCountWithItemid + iParam2 > num)
		return 1;

	return 0;
}

int func_223(Hash hParam0, int iParam1) // Position - 0x8D44 (36164)
{
	var outData;
	int outIndex;
	int i;

	outData = 20;

	if (ITEMDATABASE::_ITEMDATABASE_FILLOUT_TAG_DATA(hParam0, &outData, &outIndex, 20))
	{
		for (i = 0; i < outIndex; i = i + 1)
		{
			if (outData[i /*2*/].f_1 == iParam1)
				return outData[i /*2*/];
		}
	}

	return 0;
}

int func_224() // Position - 0x8D8E (36238)
{
	return COLLECTION::_COLLECTABLE_CATEGORY_GET_NUM_COLLECTABLES(joaat("CIGARETTE_CARDS"), 0);
}

Hash func_225(Hash hParam0) // Position - 0x8DA0 (36256)
{
	return COLLECTION::_COLLECTABLE_SET_ITEM_HASH_DISCOVERED(hParam0);
}

void func_226(int iParam0, var uParam1, var uParam2) // Position - 0x8DAE (36270)
{
	int num;

	num = iParam0;
	*uParam1 = num / 31;
	*uParam2 = num % 31;
	return;
}

BOOL func_227(int iParam0, int iParam1, int iParam2, BOOL bParam3) // Position - 0x8DCA (36298)
{
	if (iParam1 < 0 || iParam1 > 21)
		return false;

	if (func_363(iParam1, iParam2))
		if (!bParam3)
			return false;

	if (!func_364(iParam0))
		return false;

	if (func_365(iParam0))
		return false;

	if (Global_1898164.f_163 && !func_292(iParam0, 1) || func_366(32768))
		if (!func_292(iParam0, 262144) || !Global_1905944.f_5696)
			return false;

	if (!func_367())
		return false;

	return true;
}

void func_228(int iParam0, int iParam1) // Position - 0x8E6C (36460)
{
	int address;

	address = Global_1905944[iParam0];
	MISC::SET_BIT(&address, iParam1);
	Global_1905944[iParam0] = address;
	return;
}

BOOL func_229(int iParam0) // Position - 0x8E90 (36496)
{
	int num;

	num = func_43(iParam0);
	return num == 3 || num == 4;
}

Hash func_230(int iParam0) // Position - 0x8EAE (36526)
{
	switch (iParam0)
	{
		case 0:
			return joaat("DOCUMENT_CIG_CARD_GUN_SET");
	
		case 1:
			return joaat("DOCUMENT_CIG_CARD_ART_SET");
	
		case 2:
			return joaat("DOCUMENT_CIG_CARD_LND_SET");
	
		case 3:
			return joaat("DOCUMENT_CIG_CARD_GRL_SET");
	
		case 4:
			return joaat("DOCUMENT_CIG_CARD_PLT_SET");
	
		case 5:
			return joaat("DOCUMENT_CIG_CARD_ACT_SET");
	
		case 6:
			return joaat("DOCUMENT_CIG_CARD_AML_SET");
	
		case 7:
			return joaat("DOCUMENT_CIG_CARD_VEH_SET");
	
		case 8:
			return joaat("DOCUMENT_CIG_CARD_SPT_SET");
	
		case 9:
			return joaat("DOCUMENT_CIG_CARD_INV_SET");
	
		case 10:
			return joaat("DOCUMENT_CIG_CARD_HOR_SET");
	
		case 11:
			return joaat("DOCUMENT_CIG_CARD_PAM_SET");
	
		default:
		
	}

	return 0;
}

void func_231(int iParam0) // Position - 0x8F67 (36711)
{
	int num;
	int num2;
	int offset;
	int address;

	num = iParam0;
	num2 = num / 31;
	offset = num % 31;
	address = Global_40.f_7857[num2];
	MISC::SET_BIT(&address, offset);
	Global_40.f_7857[num2] = address;
	return;
}

void func_232(int iParam0) // Position - 0x8FA1 (36769)
{
	Hash hash;

	switch (iParam0)
	{
		case 1:
			PLAYER::_SET_DEADEYE_ABILITY_LOCKED(PLAYER::GET_PLAYER_INDEX(), 1, false);
			PLAYER::_SET_DEADEYE_ABILITY_LEVEL(PLAYER::GET_PLAYER_INDEX(), 1);
			break;
	
		case 2:
			if (!Global_1879534 && func_4() && PLAYER::_IS_DEADEYE_ABILITY_LOCKED(PLAYER::GET_PLAYER_INDEX(), 2))
				func_178("DEADEYE_ABILITY_UNLOCK", "DEADEYE_ABILITY_MANUAL_PAINT", joaat("hud_toasts"), 1963346246, -2, 0, 0, 0, 0, true, true);
		
			PLAYER::_SET_DEADEYE_ABILITY_LOCKED(PLAYER::GET_PLAYER_INDEX(), 1, false);
			PLAYER::_SET_DEADEYE_ABILITY_LOCKED(PLAYER::GET_PLAYER_INDEX(), 2, false);
			PLAYER::_SET_DEADEYE_ABILITY_LEVEL(PLAYER::GET_PLAYER_INDEX(), 2);
			func_100(586, false);
			break;
	
		case 3:
			if (!Global_1879534 && func_4() && PLAYER::_IS_DEADEYE_ABILITY_LOCKED(PLAYER::GET_PLAYER_INDEX(), 3))
				func_178("DEADEYE_ABILITY_UNLOCK", "DEADEYE_ABILITY_STAY_ACTIVE", joaat("hud_toasts"), 1963346246, -2, 0, 0, 0, 0, true, true);
		
			PLAYER::_SET_DEADEYE_ABILITY_LOCKED(PLAYER::GET_PLAYER_INDEX(), 1, false);
			PLAYER::_SET_DEADEYE_ABILITY_LOCKED(PLAYER::GET_PLAYER_INDEX(), 2, false);
			PLAYER::_SET_DEADEYE_ABILITY_LOCKED(PLAYER::GET_PLAYER_INDEX(), 3, false);
			PLAYER::_SET_DEADEYE_ABILITY_LEVEL(PLAYER::GET_PLAYER_INDEX(), 3);
			func_100(587, false);
			break;
	
		case 4:
			if (!Global_1879534 && func_4() && PLAYER::_IS_DEADEYE_ABILITY_LOCKED(PLAYER::GET_PLAYER_INDEX(), 4))
				func_178("DEADEYE_ABILITY_UNLOCK", "DEADEYE_ABILITY_FATAL", joaat("hud_toasts"), 1963346246, -2, 0, 0, 0, 0, true, true);
		
			PLAYER::_SET_DEADEYE_ABILITY_LOCKED(PLAYER::GET_PLAYER_INDEX(), 1, false);
			PLAYER::_SET_DEADEYE_ABILITY_LOCKED(PLAYER::GET_PLAYER_INDEX(), 2, false);
			PLAYER::_SET_DEADEYE_ABILITY_LOCKED(PLAYER::GET_PLAYER_INDEX(), 3, false);
			PLAYER::_SET_DEADEYE_ABILITY_LOCKED(PLAYER::GET_PLAYER_INDEX(), 4, false);
			PLAYER::_SET_DEADEYE_ABILITY_LEVEL(PLAYER::GET_PLAYER_INDEX(), 4);
			func_100(588, false);
			break;
	
		case 5:
			if (!Global_1879534 && func_4() && PLAYER::_IS_DEADEYE_ABILITY_LOCKED(PLAYER::GET_PLAYER_INDEX(), 5))
				func_178("DEADEYE_ABILITY_UNLOCK", "DEADEYE_ABILITY_CRITICAL", joaat("hud_toasts"), 1963346246, -2, 0, 0, 0, 0, true, true);
		
			PLAYER::_SET_DEADEYE_ABILITY_LOCKED(PLAYER::GET_PLAYER_INDEX(), 1, false);
			PLAYER::_SET_DEADEYE_ABILITY_LOCKED(PLAYER::GET_PLAYER_INDEX(), 2, false);
			PLAYER::_SET_DEADEYE_ABILITY_LOCKED(PLAYER::GET_PLAYER_INDEX(), 3, false);
			PLAYER::_SET_DEADEYE_ABILITY_LOCKED(PLAYER::GET_PLAYER_INDEX(), 4, false);
			PLAYER::_SET_DEADEYE_ABILITY_LOCKED(PLAYER::GET_PLAYER_INDEX(), 5, false);
			PLAYER::_SET_DEADEYE_ABILITY_LEVEL(PLAYER::GET_PLAYER_INDEX(), 5);
			func_100(589, false);
			break;
	
		case 6:
			break;
	
		case 7:
			break;
	
		case 8:
			break;
	
		case 9:
			break;
	
		case 10:
			break;
	
		case 11:
			func_368(true);
			break;
	
		case 12:
			break;
	
		case 13:
			break;
	
		case 14:
			break;
	
		case 15:
			break;
	
		case 16:
			break;
	
		case 17:
			break;
	
		case 18:
			UITUTORIAL::_UITUTORIAL_SET_RPG_ICON_VISIBILITY(5, 0);
			UITUTORIAL::_UITUTORIAL_SET_RPG_ICON_VISIBILITY(4, 0);
			func_369(1);
			break;
	
		case 19:
			UITUTORIAL::_UITUTORIAL_SET_RPG_ICON_VISIBILITY(1, 0);
			UITUTORIAL::_UITUTORIAL_SET_RPG_ICON_VISIBILITY(0, 0);
			func_369(2);
			break;
	
		case 20:
			UITUTORIAL::_UITUTORIAL_SET_RPG_ICON_VISIBILITY(3, 0);
			UITUTORIAL::_UITUTORIAL_SET_RPG_ICON_VISIBILITY(2, 0);
			func_369(3);
			break;
	
		case 21:
			UITUTORIAL::_UITUTORIAL_SET_RPG_ICON_VISIBILITY(7, 0);
			UITUTORIAL::_UITUTORIAL_SET_RPG_ICON_VISIBILITY(6, 0);
			break;
	
		case 22:
			UITUTORIAL::_UITUTORIAL_SET_RPG_ICON_VISIBILITY(9, 0);
			UITUTORIAL::_UITUTORIAL_SET_RPG_ICON_VISIBILITY(8, 0);
			break;
	
		case 23:
			PLAYER::_SET_MOUNT_PROMPT_DISABLED(false);
			break;
	
		case 24:
			UNLOCK::UNLOCK_SET_UNLOCKED(joaat("SP_WEAPON_DUALWIELD"), true);
			UNLOCK::UNLOCK_SET_VISIBLE(joaat("SP_WEAPON_DUALWIELD"), true);
			WEAPON::_SET_ALLOW_DUAL_WIELD(PLAYER::PLAYER_PED_ID(), true);
		
			if (func_11() == -1)
			{
				if (!func_302(joaat("MP_COMPONENT_TYPE_LOADOUT_3")) || func_376(joaat("MP_COMPONENT_TYPE_LOADOUT_3")) == 2110595215)
				{
					if (func_205())
						hash = -1515874150;
					else
						hash = joaat("clothing_sp_offhand_000");
				
					if (!func_36(hash, 1, false))
						func_160(hash, 1, 752097756);
				
					func_139(Global_35, hash, 0, joaat("MP_COMPONENT_TYPE_LOADOUT_3"), true, true, true, false, true, true);
				}
			}
			break;
	
		case 25:
			break;
	
		case 26:
			break;
	
		case 27:
			break;
	
		case 28:
			break;
	
		case 29:
			break;
	
		case 30:
			break;
	
		case 31:
			break;
	
		case 32:
			break;
	
		case 33:
			func_370(true);
			break;
	
		case 34:
			func_371(true);
			break;
	
		case 35:
			func_372(true);
			break;
	
		case 36:
			break;
	
		case 37:
			func_373(false);
			break;
	
		case 38:
			func_374(false);
			break;
	
		case 39:
			func_375(false);
			break;
	
		case 40:
			break;
	
		case 41:
			break;
	
		case 42:
			break;
	
		case 43:
			break;
	
		case 44:
			break;
	
		case 45:
			UNLOCK::UNLOCK_SET_UNLOCKED(joaat("SP_ENDLESS_SUMMER"), true);
			Global_1935630.f_47 = 1;
			AUDIO::SET_AMBIENT_ZONE_LIST_STATE_PERSISTENT("AZL_Endlesss_Summer_Enable", true, true);
			AUDIO::SET_AMBIENT_ZONE_LIST_STATE_PERSISTENT("AZL_Endlesss_Summer_Disable", false, true);
			break;
	
		case 46:
			func_377();
			break;
	
		case 47:
			PLAYER::_ENABLE_EAGLEEYE(PLAYER::GET_PLAYER_INDEX(), true);
			break;
	
		case 48:
			if (func_11() == -1)
				if (!func_36(1013902307, 1, false))
					func_160(1013902307, 1, 752097756);
			break;
	
		case 49:
			if (func_11() == -1)
				if (!func_36(786809402, 1, false))
					func_160(786809402, 1, 752097756);
			break;
	
		case 50:
			if (func_11() == -1)
			{
				if (!func_36(1013902307, 1, false))
					func_160(1013902307, 1, 752097756);
			
				if (!func_36(142640135, 1, false))
					func_160(142640135, 1, 752097756);
			}
			break;
	
		case 51:
			if (func_11() == -1)
			{
				if (!func_36(786809402, 1, false))
					func_160(786809402, 1, 752097756);
			
				if (!func_36(-518019409, 1, false))
					func_160(-518019409, 1, 752097756);
			}
			break;
	
		case 52:
			UNLOCK::UNLOCK_SET_UNLOCKED(joaat("SP_POST_GANG1"), true);
			break;
	
		case 53:
			UNLOCK::UNLOCK_SET_UNLOCKED(joaat("SP_NATIVE_AMERICAN_DIALOGUE_RECEPTIVE"), true);
			break;
	
		case 54:
			UNLOCK::UNLOCK_SET_UNLOCKED(joaat("SP_NATIVE_AMERICAN_DIALOGUE_TRUSTED"), true);
			break;
	
		case 55:
			UNLOCK::UNLOCK_SET_UNLOCKED(joaat("compendium"), true);
			break;
	
		case 56:
			UNLOCK::UNLOCK_SET_UNLOCKED(joaat("SP_PEDS_REACT_TO_SICK_ATHUR"), true);
			break;
	}

	return;
}

BOOL func_233(Hash hParam0) // Position - 0x95C9 (38345)
{
	Hash weaponUnlock;

	weaponUnlock = WEAPON::_GET_WEAPON_UNLOCK(hParam0);

	if (weaponUnlock == 0)
		return false;

	if (UNLOCK::UNLOCK_IS_VISIBLE(weaponUnlock))
		return true;

	return false;
}

BOOL func_234(Hash hParam0) // Position - 0x95F1 (38385)
{
	Hash weaponUnlock;

	weaponUnlock = WEAPON::_GET_WEAPON_UNLOCK(hParam0);

	if (weaponUnlock == 0)
		return false;

	if (UNLOCK::UNLOCK_IS_UNLOCKED(weaponUnlock))
		return true;

	return false;
}

Hash func_235(int iParam0, int iParam1) // Position - 0x9619 (38425)
{
	switch (iParam0)
	{
		case 0:
			return 1782082944;
	
		case 1:
			return -1783281882;
	
		case 2:
			return 1704602624;
	
		case 3:
			return 1214181762;
	
		case 4:
			return 1520605650;
	
		case 5:
			return 551482925;
	
		case 6:
			return 843929315;
	
		case 7:
			return 1974334822;
	
		case 8:
			return -1963435638;
	
		case 9:
			return -430578371;
	
		case 10:
			return -730381952;
	
		case 11:
			return -1500304973;
	
		case 12:
			return -253503777;
	
		case 13:
			return 1352275534;
	
		case 14:
			return 1666399168;
	
		case 15:
			return -1911121386;
	
		case 16:
			return 1756656691;
	
		case 17:
			return -1774867076;
	
		case 18:
			return -421952220;
	
		case 19:
			return -1087003323;
	
		case 20:
			return 1231618917;
	
		case 21:
			return -1183777174;
	
		case 22:
			return -841767082;
	
		case 23:
			return 1043717005;
	
		case 24:
			return 142663787;
	
		case 25:
			return 1718143051;
	
		case 26:
			return -6605744;
	
		case 27:
			return 953047564;
	
		case 28:
			return 769706682;
	
		case 29:
			return 1635590003;
	
		case 30:
			return -2047978619;
	
		case 31:
			return -586319254;
	
		case 32:
			return 249896112;
	
		case 33:
			return -1060513333;
	
		case 34:
			return 1317351007;
	
		case 35:
			return -500478573;
	
		case 36:
			return -806573802;
	
		case 37:
			return -1109949204;
	
		case 38:
			return -740156546;
	
		case 39:
			return -684532710;
	
		case 40:
			return 1158805436;
	
		case 41:
			return -559473670;
	
		case 42:
			return -797147251;
	
		case 43:
			return -382216265;
	
		case 44:
			return 1419177114;
	
		case 45:
			return 1704297235;
	
		case 46:
			return -1139016418;
	
		case 47:
			return 897705377;
	
		case 48:
			return 17961769;
	
		case 49:
			return 205582207;
	
		case 50:
			return 900740963;
	
		case 51:
			return -1369589344;
	
		case 52:
			return -1695823795;
	
		case 53:
			return -41453074;
	
		case 54:
			return 539767227;
	
		case 55:
			return 1210490314;
	
		case 56:
			return -399684751;
	
		case 57:
			return 2138893455;
	
		case 58:
			return -1617010487;
	
		case 59:
			return -832377028;
	
		case 60:
			return -428040245;
	
		case 61:
			return 1279288897;
	
		case 62:
			return -594897905;
	
		case 63:
			return -1360459240;
	
		case 64:
			return 1838428396;
	
		case 65:
			return -1467846997;
	
		case 66:
			return -490610263;
	
		case 67:
			return -1885413079;
	
		case 68:
			return 708884155;
	
		case 69:
			return joaat("BB_FEMALE_LOWERS_BLUE_LEATHER_ZIPPERS") /* collision: BB_FEMALE_LOWERS_BLUE_LEATHER_ZIPPERS */;
	
		case 70:
			return -1912136700;
	
		case 71:
			return -1268031552;
	
		case 72:
			return 1177953227;
	
		case 73:
			return 2130805296;
	
		case 74:
			return 38093490;
	
		case 75:
			return -269153218;
	
		case 76:
			return -1995068011;
	
		case 77:
			return -164284834;
	
		case 78:
			return 1446463345;
	
		case 79:
			return 1501315823;
	
		case 80:
			return -750379482;
	
		case 81:
			return -929560937;
	
		case 82:
			return 608323241;
	
		case 83:
			return 1030796013;
	
		case 84:
			return 1915057434;
	
		case 85:
			return -1582276476;
	
		case 86:
			return 692059311;
	
		case 87:
			return 2062839241;
	
		case 88:
			return -1884531872;
	
		case 89:
			return -866434534;
	
		case 90:
			return -1252192421;
	
		case 91:
			return 1243288963;
	
		case 92:
			return -1953772189;
	
		case 93:
			return 754411745;
	
		case 94:
			return 545309006;
	
		default:
		
	}

	iParam1 >= 1;
	return iParam1;
}

BOOL func_236(Hash hParam0, var uParam1, Hash hParam2, BOOL bParam3) // Position - 0xB763 (46947)
{
	return func_362(hParam0, *uParam1, hParam2, bParam3) > 0;
}

BOOL func_237(Hash hParam0, Any* panParam1, Hash hParam2) // Position - 0xB77B (46971)
{
	var unk;

	if (func_378(hParam0, &unk, panParam1, hParam2))
		return panParam1->f_17 > 0f;

	return false;
}

struct<4> func_238(Hash hParam0, var uParam1, var uParam2, var uParam3, var uParam4, Hash hParam5, BOOL bParam6) // Position - 0xB79C (47004)
{
	var outGuid;

	if (!func_87(hParam0, 0))
		return outGuid;

	INVENTORY::INVENTORY_GET_GUID_FROM_ITEMID(func_213(bParam6), &uParam1, hParam0, hParam5, &outGuid);
	return outGuid;
}

BOOL func_239(Hash hParam0, Any* panParam1, var uParam2, int iParam3, Hash hParam4, int iParam5, BOOL bParam6) // Position - 0xB7CD (47053)
{
	var unk;
	int num;

	if (!INVENTORY::_INVENTORY_IS_GUID_VALID(panParam1))
		return false;

	if (func_379(hParam0))
		return false;

	unk.f_9 = joaat("SLOTID_NONE");

	if (!func_358(*panParam1, &unk, bParam6, false))
		return false;

	if (iParam3 < 0)
		iParam3 = unk.f_11;
	else if (iParam3 > unk.f_11)
		iParam3 = unk.f_11;

	if (!func_114(bParam6))
	{
		num = -1;
		return num != -1;
	}

	if (!INVENTORY::_INVENTORY_REMOVE_INVENTORY_ITEM_WITH_GUID(func_213(bParam6), panParam1, iParam3, hParam4))
		return false;

	return true;
}

void func_240(Hash hParam0, int iParam1) // Position - 0xB85D (47197)
{
	int ammo;
	int ammo2;

	if (WEAPON::GET_AMMO_IN_CLIP(Global_35, &ammo, hParam0) && ammo < iParam1 && ammo < WEAPON::GET_WEAPON_CLIP_SIZE(hParam0))
	{
		ammo2 = func_380(WEAPON::GET_WEAPON_CLIP_SIZE(hParam0), iParam1);
		WEAPON::SET_AMMO_IN_CLIP(Global_35, hParam0, ammo2);
	}

	return;
}

void func_241(Hash hParam0) // Position - 0xB8A5 (47269)
{
	char* propertyName;
	char* propertyName2;
	eStackSize value;

	if (!WEAPON::IS_WEAPON_VALID(hParam0))
		return;

	if (!ENTITY::DOES_ENTITY_EXIST(Global_35) || Global_1935630.f_12)
		return;

	if (WEAPON::IS_WEAPON_BOW(hParam0))
		return;

	propertyName = "player_newWeaponType";
	propertyName2 = "player_newWeaponTime";

	if (WEAPON::IS_WEAPON_PISTOL(hParam0))
	{
		propertyName = "player_newPistolWeaponType";
		propertyName2 = "player_newPistolWeaponTime";
	}
	else if (WEAPON::IS_WEAPON_REVOLVER(hParam0))
	{
		propertyName = "player_newRevolverWeaponType";
		propertyName2 = "player_newRevolverWeaponTime";
	}
	else if (WEAPON::IS_WEAPON_RIFLE(hParam0))
	{
		propertyName = "player_newRifleWeaponType";
		propertyName2 = "player_newRifleWeaponTime";
	}
	else if (WEAPON::IS_WEAPON_SHOTGUN(hParam0))
	{
		propertyName = "player_newShotgunWeaponType";
		propertyName2 = "player_newShotgunWeaponTime";
	}

	DECORATOR::DECOR_SET_INT(Global_35, propertyName, hParam0);
	value = func_381();
	func_382(&value, 0, 0, 0, 1, 0, 0, false);
	DECORATOR::DECOR_SET_INT(Global_35, propertyName2, value);
	return;
}

int func_242(Hash hParam0) // Position - 0xB974 (47476)
{
	int num;
	int pedAmmoByType;

	if (func_383(hParam0))
	{
		if (WEAPON::GET_PED_AMMO_BY_TYPE(Global_35, joaat("ammo_arrow")) <= 0)
			num = 10;
		else
			num = 0;
	}
	else if (WEAPON::IS_WEAPON_A_GUN(hParam0))
	{
		if (WEAPON::_IS_WEAPON_SNIPER(hParam0))
			num = 12;
		else
			num = WEAPON::GET_WEAPON_CLIP_SIZE(hParam0) * 4;
	
		pedAmmoByType = WEAPON::GET_PED_AMMO_BY_TYPE(Global_35, WEAPON::_GET_AMMO_TYPE_FOR_WEAPON(hParam0));
	
		if (pedAmmoByType >= num)
			num = 0;
		else if (pedAmmoByType > 0)
			num = num - pedAmmoByType;
	}

	return num;
}

BOOL func_243(Hash hParam0) // Position - 0xB9F0 (47600)
{
	return WEAPON::_IS_AMMO_VALID(WEAPON::_GET_AMMO_TYPE_FOR_WEAPON(hParam0));
}

Hash func_244(Ped pedParam0, int iParam1, BOOL bParam2, BOOL bParam3) // Position - 0xBA02 (47618)
{
	int weaponHash;

	weaponHash = 0;

	if (!ENTITY::IS_ENTITY_DEAD(pedParam0))
		WEAPON::GET_CURRENT_PED_WEAPON(pedParam0, &weaponHash, bParam2, iParam1, bParam3);

	return weaponHash;
}

int func_245(Hash hParam0) // Position - 0xBA28 (47656)
{
	Hash weaponTypeFromAmmoType;

	weaponTypeFromAmmoType = WEAPON::_GET_WEAPON_TYPE_FROM_AMMO_TYPE(hParam0);

	if (WEAPON::IS_WEAPON_A_GUN(weaponTypeFromAmmoType))
	{
		if (WEAPON::_IS_WEAPON_TWO_HANDED(weaponTypeFromAmmoType))
		{
			if (!func_68(50))
			{
				if (!func_68(48))
					return 133;
			
				return 135;
			}
		}
		else if (WEAPON::_IS_WEAPON_ONE_HANDED(weaponTypeFromAmmoType))
		{
			if (!func_68(51))
			{
				if (!func_68(49))
					return 134;
			
				return 136;
			}
		}
	}

	return 137;
}

BOOL func_246() // Position - 0xBA94 (47764)
{
	return UNLOCK::UNLOCK_IS_UNLOCKED(joaat("SP_GAME_CONTENT_EDITION_SPECIAL"));
}

BOOL func_247(Ped pedParam0, Hash hParam1, var uParam2) // Position - 0xBAA5 (47781)
{
	var unk;
	BOOL isMP;
	BOOL metaPedType;
	Hash hash;
	int num;
	int num2;
	int num3;
	BOOL flag;
	Hash componentHash;
	int num4;
	int num5;
	int numComponentsInPed;

	if (!func_87(hParam1, 0))
		return false;

	if (func_88(hParam1) != joaat("CLOTHING"))
		return false;

	isMP = func_11() != -1;
	metaPedType = PED::_GET_META_PED_TYPE(pedParam0);

	if (func_110(hParam1) == -999503751)
		return true;

	num = func_384(hParam1);

	if (num == -358215195)
	{
		*uParam2 = 2084739242;
		return false;
	}

	flag = false;
	componentHash = hParam1;

	if (func_107(hParam1, 866047851))
	{
		num2 = func_280(num, 1);
	
		if (func_385(&(Global_1946054.f_1497)) >= 2 && Global_1946054.f_1497.f_1[num2 /*3*/] != componentHash)
		{
			*uParam2 = -265166256;
			return false;
		}
	
		flag = true;
	}

	switch (num)
	{
		case -1944638739:
			num2 = 35;
		
			if (Global_1946054.f_1497.f_1[num2 /*3*/] != Global_1946054.f_57[num2 /*11*/] && func_107(hParam1, -1638171711))
			{
				*uParam2 = 187275271;
				return false;
			}
			break;
	
		case -1505978566:
			if (func_386(1868067663, &unk))
			{
				*uParam2 = 939463734;
				return false;
			}
		
			[[fallthrough]];
	
		case -1130865351:
		case -426430150:
		case 1788623170:
			if (!flag)
				break;
		
			numComponentsInPed = PED::_GET_NUM_COMPONENTS_IN_PED(pedParam0);
			num5 = func_387(componentHash, num, metaPedType, isMP);
			num4 = func_387(Global_1946054.f_1497.f_1[num2 /*3*/], num, metaPedType, isMP);
		
			if ((numComponentsInPed + num5) - num4 > 31)
			{
				*uParam2 = -1608241763;
				return false;
			}
			break;
	
		case 1742327865:
			if (PED::_GET_SHOP_ITEM_COMPONENT_CATEGORY(componentHash, metaPedType, isMP) == joaat("neckties") && PED::_IS_META_PED_USING_COMPONENT(pedParam0, -1455751347))
			{
				*uParam2 = 111371848;
				return false;
			}
		
			num2 = 10;
			hash = func_110(Global_1946054.f_1497.f_1[num2 /*3*/]);
		
			if (flag && hash == -525676072)
			{
				*uParam2 = -1938792745;
				return false;
			}
			break;
	
		case 1900541263:
			num2 = 36;
		
			if (Global_1946054.f_1497.f_1[num2 /*3*/] == Global_1946054.f_57[num2 /*11*/])
			{
				*uParam2 = 2143522536;
				return false;
			}
		
			if (PED::_IS_META_PED_USING_COMPONENT(pedParam0, -1968556728))
			{
				*uParam2 = -849690042;
				return false;
			}
			break;
	
		case 1958421083:
			hash = func_110(hParam1);
			num2 = 36;
			num3 = 35;
		
			if (hParam1 != Global_1946054.f_57[num3 /*11*/] && func_107(Global_1946054.f_1497.f_1[num2 /*3*/], -1638171711))
			{
				*uParam2 = -357399012;
				return false;
			}
		
			if (hash == 1769055947 || hash == 1545016984)
				break;
		
			if (hParam1 != Global_1946054.f_57[num3 /*11*/] && func_388(Global_1946054.f_1497.f_1[num2 /*3*/]))
			{
				*uParam2 = -357399012;
				return false;
			}
		
			if (Global_1946054.f_1497.f_1[num2 /*3*/] == Global_1946054.f_57[num2 /*11*/])
			{
				*uParam2 = 2143522536;
				return false;
			}
			break;
	}

	*uParam2 = 0;
	return true;
}

void func_248() // Position - 0xBDB5 (48565)
{
	PLAYER::_SET_BOW_STAMINA_DRAIN_SPEED(PLAYER::PLAYER_ID(), 1f - (Global_40.f_11095.f_64 + Global_1347477.f_175));
	return;
}

void func_249() // Position - 0xBDD6 (48598)
{
	float num;
	float num2;

	num = Global_40.f_11095.f_44;
	num2 = Global_40.f_11095.f_45;
	PLAYER::SET_PLAYER_HEALTH_RECHARGE_MULTIPLIER(PLAYER::PLAYER_ID(), 1f - num - Global_40.f_11095.f_69);
	PLAYER::_0x08E22898A6AF4905(PLAYER::PLAYER_ID(), 1f - num);
	PLAYER::SET_PLAYER_STAMINA_RECHARGE_MULTIPLIER(PLAYER::PLAYER_ID(), 1f - num);
	PLAYER::_SET_PLAYER_STAMINA_SPRINT_DEPLETION_MULTIPLIER(PLAYER::PLAYER_ID(), 1f - num2);
	return;
}

int func_250() // Position - 0xBE2B (48683)
{
	int num;
	int i;

	for (i = 0; i < 26; i = i + 1)
	{
		if (func_36(func_389(i), 1, false))
			num = num + 1;
	}

	return num;
}

Hash func_251(Hash hParam0) // Position - 0xBE5D (48733)
{
	switch (hParam0)
	{
		case joaat("PROVISION_BUFFALO_HORN_LEGENDARY"):
		case joaat("provision_earring_silver"):
		case joaat("provision_rs_abalone_shell_fragment"):
			return joaat("provision_talisman_buffalo_horn");
	
		case joaat("PROVISION_BEAR_LEGENDARY_CLAW"):
		case joaat("provision_bracelet_silver"):
		case joaat("provision_rc_quartz_chunk"):
			return joaat("provision_talisman_bear_claw");
	
		case joaat("provision_bracelet_gold"):
		case joaat("provision_cc_vintage_handcuffs"):
		case joaat("PROVISION_ALLIGATOR_LEGENDARY_TOOTH"):
			return joaat("provision_talisman_alligator_tooth");
	
		case joaat("provision_rf_wood_cobalt"):
		case joaat("provision_earring_gold"):
		case joaat("PROVISION_BOAR_TUSK_LEGENDARY"):
			return joaat("provision_talisman_boar_tusk");
	
		case joaat("PROVISION_OLD_BRASS_COMPASS"):
			return joaat("provision_talisman_raven_claw");
	}

	return 0;
}

BOOL func_252(int iParam0, Hash hParam1) // Position - 0xBEF3 (48883)
{
	Hash hash;
	Hash hash2;

	switch (iParam0)
	{
		case joaat("provision_talisman_buffalo_horn"):
			if (hParam1 == joaat("PROVISION_BUFFALO_HORN_LEGENDARY"))
			{
				hash = joaat("provision_rs_abalone_shell_fragment");
				hash2 = joaat("provision_earring_silver");
			}
			else if (hParam1 == joaat("provision_rs_abalone_shell_fragment"))
			{
				hash = joaat("PROVISION_BUFFALO_HORN_LEGENDARY");
				hash2 = joaat("provision_earring_silver");
			}
			else
			{
				hash = joaat("PROVISION_BUFFALO_HORN_LEGENDARY");
				hash2 = joaat("provision_rs_abalone_shell_fragment");
			}
			break;
	
		case joaat("provision_talisman_bear_claw"):
			if (hParam1 == joaat("PROVISION_BEAR_LEGENDARY_CLAW"))
			{
				hash = joaat("provision_rc_quartz_chunk");
				hash2 = joaat("provision_bracelet_silver");
			}
			else if (hParam1 == joaat("provision_rc_quartz_chunk"))
			{
				hash = joaat("PROVISION_BEAR_LEGENDARY_CLAW");
				hash2 = joaat("provision_bracelet_silver");
			}
			else
			{
				hash = joaat("PROVISION_BEAR_LEGENDARY_CLAW");
				hash2 = joaat("provision_rc_quartz_chunk");
			}
			break;
	
		case joaat("provision_talisman_boar_tusk"):
			if (hParam1 == joaat("PROVISION_BOAR_TUSK_LEGENDARY"))
			{
				hash = joaat("provision_rf_wood_cobalt");
				hash2 = joaat("provision_earring_gold");
			}
			else if (hParam1 == joaat("provision_rf_wood_cobalt"))
			{
				hash = joaat("PROVISION_BOAR_TUSK_LEGENDARY");
				hash2 = joaat("provision_earring_gold");
			}
			else
			{
				hash = joaat("PROVISION_BOAR_TUSK_LEGENDARY");
				hash2 = joaat("provision_rf_wood_cobalt");
			}
			break;
	
		case joaat("provision_talisman_alligator_tooth"):
			if (hParam1 == joaat("PROVISION_ALLIGATOR_LEGENDARY_TOOTH"))
			{
				hash = joaat("provision_cc_vintage_handcuffs");
				hash2 = joaat("provision_bracelet_gold");
			}
			else if (hParam1 == joaat("provision_cc_vintage_handcuffs"))
			{
				hash = joaat("PROVISION_ALLIGATOR_LEGENDARY_TOOTH");
				hash2 = joaat("provision_bracelet_gold");
			}
			else
			{
				hash = joaat("PROVISION_ALLIGATOR_LEGENDARY_TOOTH");
				hash2 = joaat("provision_cc_vintage_handcuffs");
			}
			break;
	}

	if (func_36(hash, 1, false) && func_36(hash2, 1, false))
		return true;

	return false;
}

Hash func_253(Hash hParam0) // Position - 0xC056 (49238)
{
	switch (hParam0)
	{
		case joaat("PROVISION_WOLF_HEART_LEGENDARY"):
			return joaat("provision_trinket_wolf_heart");
	
		case joaat("PROVISION_PRONGHORN_ANTLER_LEGENDARY"):
			return joaat("provision_trinket_pronghorn_antler");
	
		case joaat("PROVISION_FOX_CLAW_LEGENDARY"):
			return joaat("provision_trinket_fox_claw");
	
		case joaat("PROVISION_COYOTE_FANG_LEGENDARY"):
			return joaat("provision_trinket_coyote_fang");
	
		case joaat("PROVISION_RAM_HORN_LEGENDARY"):
			return joaat("provision_trinket_ram_horn");
	
		case joaat("PROVISION_BUCK_ANTLER_LEGENDARY"):
			return joaat("provision_trinket_buck_antler");
	
		case joaat("PROVISION_ELK_ANTLER_LEGENDARY"):
			return joaat("provision_trinket_elk_antler");
	
		case joaat("PROVISION_COUGAR_FANG_LEGENDARY"):
			return joaat("provision_trinket_cougar_fang");
	
		case joaat("PROVISION_BISON_HORN_LEGENDARY"):
			return joaat("provision_trinket_bison_horn");
	
		case joaat("provision_lions_paw"):
			return joaat("provision_trinket_lion_paw");
	
		case joaat("PROVISION_MOOSE_ANTLER_LEGENDARY"):
			return joaat("provision_trinket_moose_antler");
	
		case joaat("PROVISION_BEAVER_TOOTH_LEGENDARY"):
			return joaat("provision_trinket_beaver_tooth");
	
		case joaat("PROVISION_PANTHER_EYE_LEGENDARY"):
			return joaat("provision_trinket_panther_eye");
	
		default:
		
	}

	return 0;
}

BOOL func_254(Hash hParam0, int iParam1) // Position - 0xC11D (49437)
{
	int num;

	num = func_390(hParam0);

	if (num != -15)
	{
		func_382(&num, 0, iParam1, 0, 0, 0, 0, false);
		return !func_391(num, true);
	}

	return false;
}

int func_255(Hash hParam0, BOOL bParam1, int iParam2) // Position - 0xC14F (49487)
{
	float num;
	int num2;
	int i;
	Hash hash;

	if (iParam2 != -1)
		return iParam2;

	num = 1f;

	if (bParam1 && func_36(joaat("provision_trinket_elk_antler"), 1, false))
		num = num + 0.1f;

	num2.f_1 = 10;
	num2.f_12 = 10;
	MISC::_LOOT_TABLES_GET_INFO(Global_35, true, true, hParam0, &num2, 0);

	for (i = 0; i < num2; i = i + 1)
	{
		if (num2.f_1[i] == joaat("currency_cash"))
		{
			return BUILTIN::CEIL((float)num2.f_12[i] * num);
		}
		else
		{
			hash = num2.f_1[i];
		
			if (func_87(hash, 0) && func_107(hash, -1921346699))
				return BUILTIN::CEIL((float)num2.f_12[i] * num);
		}
	}

	return 0;
}

void func_256(int iParam0) // Position - 0xC214 (49684)
{
	Global_40.f_12004.f_6 = Global_40.f_12004.f_6 || iParam0;
	return;
}

void func_257(int iParam0) // Position - 0xC22F (49711)
{
	Global_40.f_12004.f_1 = Global_40.f_12004.f_1 || iParam0;
	return;
}

void func_258(int iParam0) // Position - 0xC24A (49738)
{
	Global_40.f_12004.f_3 = Global_40.f_12004.f_3 || iParam0;
	return;
}

void func_259(int iParam0) // Position - 0xC265 (49765)
{
	Global_40.f_12004.f_5 = Global_40.f_12004.f_5 || iParam0;
	return;
}

int func_260(int iParam0) // Position - 0xC280 (49792)
{
	int num;
	int num2;
	int num3;
	int num4;
	int num5;
	int num6;
	int num7;
	int num8;
	int num9;
	Hash hash;
	Hash hash2;
	Hash hash3;
	Hash hash4;

	num = 0;

	switch (iParam0)
	{
		case 1:
			hash = joaat("PROVISION_EGRET_PLUME_LITTLE");
			hash2 = joaat("PROVISION_EGRET_PLUME_REDDISH");
			hash3 = joaat("PROVISION_EGRET_PLUME_SNOWY");
			hash4 = joaat("provision_ro_flower_lady_of_night");
			break;
	
		case 2:
			hash = joaat("PROVISION_HERON_FEATHER");
			hash2 = joaat("provision_ro_flower_lady_slipper");
			hash3 = joaat("provision_ro_flower_moccasin");
			break;
	
		case 4:
			hash = joaat("PROVISION_GATOR_EGG");
			hash2 = joaat("provision_ro_flower_acunas_star");
			hash3 = joaat("provision_ro_flower_cigar");
			hash4 = joaat("provision_ro_flower_ghost");
			break;
	
		case 8:
			hash = joaat("PROVISION_SPOONBILL_FEATHER");
			hash2 = joaat("provision_ro_flower_night_scented");
			hash3 = joaat("provision_ro_flower_rat_tail");
			hash4 = joaat("provision_ro_flower_spider");
			break;
	
		case 16:
			hash = joaat("provision_ro_flower_clamshell");
			hash2 = joaat("provision_ro_flower_dragons");
			hash3 = joaat("provision_ro_flower_queens");
			hash4 = joaat("provision_ro_flower_sparrows");
			break;
	}

	num2 = func_268(hash);
	num3 = func_268(hash2);
	num4 = func_268(hash3);
	num6 = func_269(hash);
	num7 = func_269(hash2);
	num8 = func_269(hash3);

	if (iParam0 != 2)
	{
		num5 = func_268(hash4);
		num9 = func_269(hash4);
	}

	if (num2 >= num6)
		num = num + num6;
	else
		num = num + num2;

	if (num3 >= num7)
		num = num + num7;
	else
		num = num + num3;

	if (num4 >= num8)
		num = num + num8;
	else
		num = num + num4;

	if (iParam0 != 2)
		if (num5 >= num9)
			num = num + num9;
		else
			num = num + num5;

	return num;
}

void func_261(int iParam0) // Position - 0xC3F3 (50163)
{
	Global_40.f_12004.f_2 = Global_40.f_12004.f_2 || iParam0;
	return;
}

int func_262() // Position - 0xC40E (50190)
{
	int num;
	int i;

	num = 0;

	for (i = 0; i < 30; i = i + 1)
	{
		if (func_392(COLLECTION::_COLLECTABLE_GET_COLLECTABLE_ITEM_HASH(i, joaat("dino_bones"), 0)))
			num = num + 1;
	}

	return num;
}

BOOL func_263(Hash hParam0, Hash hParam1, var uParam2, BOOL bParam3, int iParam4, BOOL bParam5) // Position - 0xC447 (50247)
{
	Hash hash;
	Hash hash2;
	Hash hash3;
	Hash hash4;

	switch (hParam0)
	{
		case joaat("taxidermy_order_05"):
			if (hParam1 == joaat("PROVISION_ANIMAL_CARCASS_CEDARWAXWING_PERFECT"))
			{
				hash = joaat("PROVISION_ANIMAL_CARCASS_BAT_PERFECT");
				hash2 = joaat("PROVISION_ANIMAL_CARCASS_BLUEJAY_PERFECT");
				hash3 = joaat("PROVISION_ANIMAL_CARCASS_CROW_PERFECT");
				hash4 = joaat("PROVISION_ANIMAL_CARCASS_BEAVER_PERFECT");
			}
			else if (hParam1 == joaat("PROVISION_ANIMAL_CARCASS_BAT_PERFECT"))
			{
				hash = joaat("PROVISION_ANIMAL_CARCASS_CEDARWAXWING_PERFECT");
				hash2 = joaat("PROVISION_ANIMAL_CARCASS_BLUEJAY_PERFECT");
				hash3 = joaat("PROVISION_ANIMAL_CARCASS_CROW_PERFECT");
				hash4 = joaat("PROVISION_ANIMAL_CARCASS_BEAVER_PERFECT");
			}
			else if (hParam1 == joaat("PROVISION_ANIMAL_CARCASS_BLUEJAY_PERFECT"))
			{
				hash = joaat("PROVISION_ANIMAL_CARCASS_CEDARWAXWING_PERFECT");
				hash2 = joaat("PROVISION_ANIMAL_CARCASS_BAT_PERFECT");
				hash3 = joaat("PROVISION_ANIMAL_CARCASS_CROW_PERFECT");
				hash4 = joaat("PROVISION_ANIMAL_CARCASS_BEAVER_PERFECT");
			}
			else if (hParam1 == joaat("PROVISION_ANIMAL_CARCASS_CROW_PERFECT"))
			{
				hash = joaat("PROVISION_ANIMAL_CARCASS_CEDARWAXWING_PERFECT");
				hash2 = joaat("PROVISION_ANIMAL_CARCASS_BAT_PERFECT");
				hash3 = joaat("PROVISION_ANIMAL_CARCASS_BLUEJAY_PERFECT");
				hash4 = joaat("PROVISION_ANIMAL_CARCASS_BEAVER_PERFECT");
			}
			else if (hParam1 == joaat("PROVISION_ANIMAL_CARCASS_BEAVER_PERFECT"))
			{
				hash = joaat("PROVISION_ANIMAL_CARCASS_CEDARWAXWING_PERFECT");
				hash2 = joaat("PROVISION_ANIMAL_CARCASS_BAT_PERFECT");
				hash3 = joaat("PROVISION_ANIMAL_CARCASS_BLUEJAY_PERFECT");
				hash4 = joaat("PROVISION_ANIMAL_CARCASS_CROW_PERFECT");
			}
			break;
	
		case joaat("taxidermy_order_02"):
			if (hParam1 == joaat("PROVISION_ANIMAL_CARCASS_CARDINAL_PERFECT"))
			{
				hash = joaat("PROVISION_ANIMAL_CARCASS_RAT_PERFECT");
				hash2 = joaat("PROVISION_ANIMAL_CARCASS_WOODPECKER_PERFECT");
			}
			else if (hParam1 == joaat("PROVISION_ANIMAL_CARCASS_RAT_PERFECT"))
			{
				hash = joaat("PROVISION_ANIMAL_CARCASS_CARDINAL_PERFECT");
				hash2 = joaat("PROVISION_ANIMAL_CARCASS_WOODPECKER_PERFECT");
			}
			else if (hParam1 == joaat("PROVISION_ANIMAL_CARCASS_WOODPECKER_PERFECT"))
			{
				hash = joaat("PROVISION_ANIMAL_CARCASS_CARDINAL_PERFECT");
				hash2 = joaat("PROVISION_ANIMAL_CARCASS_RAT_PERFECT");
			}
			break;
	
		case joaat("taxidermy_order_01"):
			if (hParam1 == joaat("PROVISION_ANIMAL_CARCASS_RABBIT_PERFECT"))
				hash = joaat("PROVISION_ANIMAL_CARCASS_SQUIRREL_PERFECT");
			else if (hParam1 == joaat("PROVISION_ANIMAL_CARCASS_SQUIRREL_PERFECT"))
				hash = joaat("PROVISION_ANIMAL_CARCASS_RABBIT_PERFECT");
			break;
	
		case joaat("taxidermy_order_04"):
			if (hParam1 == joaat("PROVISION_ANIMAL_CARCASS_SONGBIRD_PERFECT"))
			{
				hash = joaat("PROVISION_ANIMAL_CARCASS_SPARROW_PERFECT");
				hash2 = joaat("PROVISION_ANIMAL_CARCASS_TOAD_PERFECT");
				hash3 = joaat("PROVISION_ANIMAL_CARCASS_SKUNK_PERFECT");
				hash4 = joaat("PROVISION_ANIMAL_CARCASS_BULLFROG_PERFECT");
			}
			else if (hParam1 == joaat("PROVISION_ANIMAL_CARCASS_SPARROW_PERFECT"))
			{
				hash = joaat("PROVISION_ANIMAL_CARCASS_SONGBIRD_PERFECT");
				hash2 = joaat("PROVISION_ANIMAL_CARCASS_TOAD_PERFECT");
				hash3 = joaat("PROVISION_ANIMAL_CARCASS_SKUNK_PERFECT");
				hash4 = joaat("PROVISION_ANIMAL_CARCASS_BULLFROG_PERFECT");
			}
			else if (hParam1 == joaat("PROVISION_ANIMAL_CARCASS_TOAD_PERFECT"))
			{
				hash = joaat("PROVISION_ANIMAL_CARCASS_SONGBIRD_PERFECT");
				hash2 = joaat("PROVISION_ANIMAL_CARCASS_SPARROW_PERFECT");
				hash3 = joaat("PROVISION_ANIMAL_CARCASS_SKUNK_PERFECT");
				hash4 = joaat("PROVISION_ANIMAL_CARCASS_BULLFROG_PERFECT");
			}
			else if (hParam1 == joaat("PROVISION_ANIMAL_CARCASS_SKUNK_PERFECT"))
			{
				hash = joaat("PROVISION_ANIMAL_CARCASS_SONGBIRD_PERFECT");
				hash2 = joaat("PROVISION_ANIMAL_CARCASS_SPARROW_PERFECT");
				hash3 = joaat("PROVISION_ANIMAL_CARCASS_TOAD_PERFECT");
				hash4 = joaat("PROVISION_ANIMAL_CARCASS_BULLFROG_PERFECT");
			}
			else if (hParam1 == joaat("PROVISION_ANIMAL_CARCASS_BULLFROG_PERFECT"))
			{
				hash = joaat("PROVISION_ANIMAL_CARCASS_SONGBIRD_PERFECT");
				hash2 = joaat("PROVISION_ANIMAL_CARCASS_SPARROW_PERFECT");
				hash3 = joaat("PROVISION_ANIMAL_CARCASS_TOAD_PERFECT");
				hash4 = joaat("PROVISION_ANIMAL_CARCASS_SKUNK_PERFECT");
			}
			break;
	
		case joaat("taxidermy_order_03"):
			if (hParam1 == joaat("PROVISION_ANIMAL_CARCASS_CHIPMUNK_PERFECT"))
			{
				hash = joaat("PROVISION_ANIMAL_CARCASS_OPOSSUM_PERFECT");
				hash2 = joaat("PROVISION_ANIMAL_CARCASS_ORIOLE_PERFECT");
				hash3 = joaat("PROVISION_ANIMAL_CARCASS_ROBIN_PERFECT");
			}
			else if (hParam1 == joaat("PROVISION_ANIMAL_CARCASS_OPOSSUM_PERFECT"))
			{
				hash = joaat("PROVISION_ANIMAL_CARCASS_CHIPMUNK_PERFECT");
				hash2 = joaat("PROVISION_ANIMAL_CARCASS_ORIOLE_PERFECT");
				hash3 = joaat("PROVISION_ANIMAL_CARCASS_ROBIN_PERFECT");
			}
			else if (hParam1 == joaat("PROVISION_ANIMAL_CARCASS_ORIOLE_PERFECT"))
			{
				hash = joaat("PROVISION_ANIMAL_CARCASS_CHIPMUNK_PERFECT");
				hash2 = joaat("PROVISION_ANIMAL_CARCASS_OPOSSUM_PERFECT");
				hash3 = joaat("PROVISION_ANIMAL_CARCASS_ROBIN_PERFECT");
			}
			else if (hParam1 == joaat("PROVISION_ANIMAL_CARCASS_ROBIN_PERFECT"))
			{
				hash = joaat("PROVISION_ANIMAL_CARCASS_CHIPMUNK_PERFECT");
				hash2 = joaat("PROVISION_ANIMAL_CARCASS_OPOSSUM_PERFECT");
				hash3 = joaat("PROVISION_ANIMAL_CARCASS_ORIOLE_PERFECT");
			}
			break;
	}

	if (hParam0 == joaat("taxidermy_order_01"))
	{
		if (bParam3)
			if (func_330(hParam1))
				*uParam2 = *uParam2 + 1;
	
		if (bParam5)
			if (func_330(hParam1))
				*uParam2 = *uParam2 - iParam4;
	
		if (func_330(hash))
			*uParam2 = *uParam2 + 1;
	
		if (func_330(hash))
			return true;
	}
	else if (hParam0 == joaat("taxidermy_order_02"))
	{
		if (bParam3)
			if (func_330(hParam1))
				*uParam2 = *uParam2 + 1;
	
		if (bParam5)
			if (func_330(hParam1))
				*uParam2 = *uParam2 - iParam4;
	
		if (func_330(hash))
			*uParam2 = *uParam2 + 1;
	
		if (func_330(hash2))
			*uParam2 = *uParam2 + 1;
	
		if (func_330(hash) && func_330(hash2))
			return true;
	}
	else if (hParam0 == joaat("taxidermy_order_03"))
	{
		if (bParam3)
			if (func_330(hParam1))
				*uParam2 = *uParam2 + 1;
	
		if (bParam5)
			if (func_330(hParam1))
				*uParam2 = *uParam2 - iParam4;
	
		if (func_330(hash))
			*uParam2 = *uParam2 + 1;
	
		if (func_330(hash2))
			*uParam2 = *uParam2 + 1;
	
		if (func_330(hash3))
			*uParam2 = *uParam2 + 1;
	
		if (func_330(hash) && func_330(hash2) && func_330(hash3))
			return true;
	}
	else
	{
		if (bParam3)
			if (func_330(hParam1))
				*uParam2 = *uParam2 + 1;
	
		if (bParam5)
			if (func_330(hParam1))
				*uParam2 = *uParam2 - iParam4;
	
		if (func_330(hash))
			*uParam2 = *uParam2 + 1;
	
		if (func_330(hash2))
			*uParam2 = *uParam2 + 1;
	
		if (func_330(hash3))
			*uParam2 = *uParam2 + 1;
	
		if (func_330(hash4))
			*uParam2 = *uParam2 + 1;
	
		if (func_330(hash) && func_330(hash2) && func_330(hash3) && func_330(hash4))
			return true;
	}

	return false;
}

void func_264(int iParam0, BOOL bParam1, BOOL bParam2) // Position - 0xC90C (51468)
{
	!bParam2;

	switch (iParam0)
	{
		case -2038424081:
		case -1187950766:
		case -939420910:
		case 356365161:
		case 459290420:
		case 753127042:
		case 1884271742:
			func_395();
			func_393(iParam0);
			break;
	
		case -1925798111:
			func_393(-1925798111);
			func_394(-919512195);
			func_394(420709909);
			func_394(1703426636);
			break;
	
		case -1838352012:
			func_394(-1674179981);
			func_394(-1835851517);
			func_393(-1838352012);
			break;
	
		case -1835851517:
			func_394(-1674179981);
			func_394(-1838352012);
			func_393(-1835851517);
			break;
	
		case -1738165526:
			func_393(-1738165526);
			func_394(0);
			func_394(473295046);
			break;
	
		case -1717960576:
			func_394(210001842);
			func_393(-1717960576);
			break;
	
		case -1674179981:
			func_394(-1835851517);
			func_394(-1838352012);
			func_393(-1674179981);
			break;
	
		case -1612662716:
			func_394(1822001510);
			func_393(-1612662716);
			break;
	
		case -1414537028:
			func_394(38162571);
			func_394(1350391819);
			func_394(54073871);
			func_393(-1414537028);
			break;
	
		case -1311865656:
			func_393(-1311865656);
			func_394(1509509592);
			func_394(-959357075);
			func_394(405586984);
			break;
	
		case -1271608261:
			func_394(-150493654);
			func_394(1846061697);
			func_394(-1145519186);
			func_393(-1271608261);
			break;
	
		case -1223121209:
			func_393(-1223121209);
			func_394(630808005);
			break;
	
		case -1145519186:
			func_394(-150493654);
			func_394(-1271608261);
			func_394(1846061697);
			func_393(-1145519186);
			break;
	
		case -1124061431:
			func_394(198200492);
			func_393(-1124061431);
			func_394(52706132);
			func_394(-259123672);
			break;
	
		case -1080627546:
			if (bParam1)
				func_393(-1080627546);
			else
				func_394(-1080627546);
			break;
	
		case -1056767524:
		case -538889627:
		case -538880323:
			func_394(-538889627);
			func_394(-538880323);
			func_394(-1056767524);
			func_393(iParam0);
			break;
	
		case -959357075:
			func_393(-959357075);
			func_394(1509509592);
			func_394(405586984);
			func_394(-1311865656);
			break;
	
		case -919512195:
			func_393(-919512195);
			func_394(-1925798111);
			func_394(420709909);
			func_394(1703426636);
			break;
	
		case -664252410:
			func_394(2019386373);
			func_394(2109952320);
			func_393(-664252410);
			break;
	
		case -639037538:
		case -618620429:
		case -491981251:
		case 168171957:
		case 227918160:
		case 588987611:
		case 704802028:
		case 1193080109:
		case 1649996811:
		case 2008888900:
			func_396();
			func_393(iParam0);
			break;
	
		case -524145696:
			if (bParam1)
				func_393(-524145696);
			else
				func_394(-524145696);
		
			func_394(1626481264);
			func_394(282809459);
			break;
	
		case -502324015:
			func_394(1497516462);
			func_394(2016141805);
			func_394(1010885152);
			func_393(-502324015);
			break;
	
		case -434590080:
			func_394(1376646519);
			func_394(931649776);
			func_394(1743048395);
			func_394(449774763);
			func_393(-434590080);
			break;
	
		case -404698347:
			func_394(1306158345);
			func_394(1952610440);
			func_394(-223469678);
			func_394(1517904467);
			func_393(-404698347);
			break;
	
		case -259123672:
			func_394(198200492);
			func_394(-1124061431);
			func_394(52706132);
			func_393(-259123672);
			break;
	
		case -223469678:
			func_394(1306158345);
			func_394(1952610440);
			func_394(-404698347);
			func_394(1517904467);
			func_393(-223469678);
			break;
	
		case -150493654:
			func_394(-1271608261);
			func_394(1846061697);
			func_394(-1145519186);
			func_393(-150493654);
			break;
	
		case 0:
			func_393(0);
			func_394(473295046);
			func_394(-1738165526);
			break;
	
		case 38162571:
			func_394(-1414537028);
			func_394(1350391819);
			func_394(54073871);
			func_393(38162571);
			break;
	
		case 52706132:
			func_394(198200492);
			func_394(-1124061431);
			func_393(52706132);
			func_394(-259123672);
			break;
	
		case 54073871:
			func_394(-1414537028);
			func_394(38162571);
			func_394(1350391819);
			func_393(54073871);
			break;
	
		case 198200492:
			func_393(198200492);
			func_394(-1124061431);
			func_394(52706132);
			func_394(-259123672);
			break;
	
		case 210001842:
			func_394(-1717960576);
			func_393(210001842);
			break;
	
		case 280705402:
			func_394(1766284049);
			func_394(1926308480);
			func_393(280705402);
			break;
	
		case 282809459:
			func_393(282809459);
			func_394(1626481264);
			func_394(-524145696);
			break;
	
		case 405586984:
			func_393(405586984);
			func_394(1509509592);
			func_394(-959357075);
			func_394(-1311865656);
			break;
	
		case 420709909:
			func_393(420709909);
			func_394(-919512195);
			func_394(-1925798111);
			func_394(1703426636);
			break;
	
		case 439465264:
			if (func_397(1609506757))
				if (bParam1)
					func_393(439465264);
				else
					func_394(439465264);
			break;
	
		case 449774763:
			func_394(1376646519);
			func_394(931649776);
			func_394(-434590080);
			func_394(1743048395);
			func_393(449774763);
			break;
	
		case 473295046:
			func_393(473295046);
			func_394(0);
			func_394(-1738165526);
			break;
	
		case 630808005:
			func_393(630808005);
			func_394(-1223121209);
			break;
	
		case 885203519:
			if (bParam1)
				func_393(885203519);
			else
				func_394(885203519);
			break;
	
		case 931649776:
			func_394(1376646519);
			func_394(-434590080);
			func_394(1743048395);
			func_394(449774763);
			func_393(931649776);
			break;
	
		case 932909855:
			func_393(932909855);
			func_394(2051822093);
			break;
	
		case 1010885152:
			func_394(1497516462);
			func_394(2016141805);
			func_393(1010885152);
			func_394(-502324015);
			break;
	
		case 1306158345:
			func_394(1952610440);
			func_394(-223469678);
			func_394(-404698347);
			func_394(1517904467);
			func_393(1306158345);
			break;
	
		case 1350391819:
			func_394(-1414537028);
			func_394(38162571);
			func_394(54073871);
			func_393(1350391819);
			break;
	
		case 1376646519:
			func_394(931649776);
			func_394(-434590080);
			func_394(1743048395);
			func_394(449774763);
			func_393(1376646519);
			break;
	
		case 1453909576:
			func_393(1453909576);
			func_394(1643531967);
			break;
	
		case 1497516462:
			func_393(1497516462);
			func_394(2016141805);
			func_394(1010885152);
			func_394(-502324015);
			break;
	
		case 1509509592:
			func_393(1509509592);
			func_394(405586984);
			func_394(-959357075);
			func_394(-1311865656);
			break;
	
		case 1517904467:
			func_394(1306158345);
			func_394(1952610440);
			func_394(-223469678);
			func_394(-404698347);
			func_393(1517904467);
			break;
	
		case 1609506757:
			if (bParam1)
			{
				func_394(439465264);
				func_393(1609506757);
			}
			else
			{
				func_394(1609506757);
				func_394(439465264);
			}
			break;
	
		case 1626481264:
			func_393(1626481264);
			func_394(-524145696);
			func_394(282809459);
			break;
	
		case 1643531967:
			func_393(1643531967);
			func_394(1453909576);
			break;
	
		case 1703426636:
			func_393(1703426636);
			func_394(-919512195);
			func_394(-1925798111);
			func_394(420709909);
			break;
	
		case 1743048395:
			func_394(1376646519);
			func_394(931649776);
			func_394(-434590080);
			func_394(449774763);
			func_393(1743048395);
			break;
	
		case 1766284049:
			func_394(280705402);
			func_394(1926308480);
			func_393(1766284049);
			break;
	
		case 1822001510:
			func_394(-1612662716);
			func_393(1822001510);
			break;
	
		case 1846061697:
			func_394(-150493654);
			func_394(-1271608261);
			func_394(-1145519186);
			func_393(1846061697);
			break;
	
		case 1926308480:
			func_394(1766284049);
			func_394(280705402);
			func_393(1926308480);
			break;
	
		case 1952610440:
			func_394(1306158345);
			func_394(-223469678);
			func_394(-404698347);
			func_394(1517904467);
			func_393(1952610440);
			break;
	
		case 2016141805:
			func_394(1497516462);
			func_393(2016141805);
			func_394(1010885152);
			func_394(-502324015);
			break;
	
		case 2019386373:
			func_394(-664252410);
			func_394(2109952320);
			func_393(2019386373);
			break;
	
		case 2051822093:
			func_393(2051822093);
			func_394(932909855);
			break;
	
		case 2109952320:
			func_394(2019386373);
			func_394(-664252410);
			func_393(2109952320);
			break;
	
		default:
			if (bParam1)
				if (!func_397(iParam0))
					func_393(iParam0);
			else if (func_397(iParam0))
				func_394(iParam0);
			break;
	}

	return;
}

void func_265(Hash hParam0) // Position - 0xD42F (54319)
{
	if (!func_398(hParam0))
		func_400(func_399(hParam0));

	return;
}

int func_266() // Position - 0xD44B (54347)
{
	int num;
	int i;

	num = 0;

	for (i = 0; i < 5; i = i + 1)
	{
		if (func_398(COLLECTION::_COLLECTABLE_GET_COLLECTABLE_ITEM_HASH(i, -1531394072, 0)))
			num = num + 1;
	}

	return num;
}

int func_267(Hash hParam0, int iParam1, int iParam2) // Position - 0xD483 (54403)
{
	int num;
	int num2;
	int num3;
	int num4;
	int num5;
	int num6;
	int num7;
	int num8;
	int num9;
	Hash hash;
	Hash hash2;
	Hash hash3;
	Hash hash4;

	num = 0;

	switch (iParam2)
	{
		case 1:
			hash = joaat("PROVISION_EGRET_PLUME_LITTLE");
			hash2 = joaat("PROVISION_EGRET_PLUME_REDDISH");
			hash3 = joaat("PROVISION_EGRET_PLUME_SNOWY");
			hash4 = joaat("provision_ro_flower_lady_of_night");
			break;
	
		case 2:
			hash = joaat("PROVISION_HERON_FEATHER");
			hash2 = joaat("provision_ro_flower_lady_slipper");
			hash3 = joaat("provision_ro_flower_moccasin");
			break;
	
		case 4:
			hash = joaat("PROVISION_GATOR_EGG");
			hash2 = joaat("provision_ro_flower_acunas_star");
			hash3 = joaat("provision_ro_flower_cigar");
			hash4 = joaat("provision_ro_flower_ghost");
			break;
	
		case 8:
			hash = joaat("PROVISION_SPOONBILL_FEATHER");
			hash2 = joaat("provision_ro_flower_night_scented");
			hash3 = joaat("provision_ro_flower_rat_tail");
			hash4 = joaat("provision_ro_flower_spider");
			break;
	
		case 16:
			hash = joaat("provision_ro_flower_clamshell");
			hash2 = joaat("provision_ro_flower_dragons");
			hash3 = joaat("provision_ro_flower_queens");
			hash4 = joaat("provision_ro_flower_sparrows");
			break;
	}

	num2 = func_268(hash);
	num3 = func_268(hash2);
	num4 = func_268(hash3);
	num6 = func_269(hash);
	num7 = func_269(hash2);
	num8 = func_269(hash3);

	if (iParam2 != 2)
	{
		num5 = func_268(hash4);
		num9 = func_269(hash4);
	}

	if (hParam0 == hash)
		if (num2 + iParam1 >= num6)
			num = num + num6;
		else
			num = num + num2 + iParam1;
	else if (num2 >= num6)
		num = num + num6;
	else
		num = num + num2;

	if (hParam0 == hash2)
		if (num3 + iParam1 >= num7)
			num = num + num7;
		else
			num = num + num3 + iParam1;
	else if (num3 >= num7)
		num = num + num7;
	else
		num = num + num3;

	if (hParam0 == hash3)
		if (num4 + iParam1 >= num8)
			num = num + num8;
		else
			num = num + num4 + iParam1;
	else if (num4 >= num8)
		num = num + num8;
	else
		num = num + num4;

	if (iParam2 != 2)
		if (hParam0 == hash4)
			if (num5 + iParam1 >= num9)
				num = num + num9;
			else
				num = num + num5 + iParam1;
		else if (num5 >= num9)
			num = num + num9;
		else
			num = num + num5;

	return num;
}

int func_268(Hash hParam0) // Position - 0xD696 (54934)
{
	int num;

	if (func_36(hParam0, 1, false))
		num = func_90(hParam0, false, false);

	return num;
}

int func_269(Hash hParam0) // Position - 0xD6B5 (54965)
{
	switch (hParam0)
	{
		case joaat("provision_ro_flower_clamshell"):
			return 5;
	
		case joaat("PROVISION_EGRET_PLUME_SNOWY"):
			return 5;
	
		case joaat("provision_ro_flower_acunas_star"):
			return 3;
	
		case joaat("provision_ro_flower_cigar"):
			return 7;
	
		case joaat("provision_ro_flower_rat_tail"):
			return 10;
	
		case joaat("PROVISION_HERON_FEATHER"):
			return 20;
	
		case joaat("PROVISION_EGRET_PLUME_REDDISH"):
			return 5;
	
		case joaat("provision_ro_flower_night_scented"):
			return 5;
	
		case joaat("PROVISION_EGRET_PLUME_LITTLE"):
			return 5;
	
		case joaat("provision_ro_flower_lady_of_night"):
			return 15;
	
		case joaat("provision_ro_flower_sparrows"):
			return 10;
	
		case joaat("provision_ro_flower_queens"):
			return 5;
	
		case joaat("provision_ro_flower_spider"):
			return 5;
	
		case joaat("provision_ro_flower_dragons"):
			return 5;
	
		case joaat("provision_ro_flower_lady_slipper"):
			return 7;
	
		case joaat("provision_ro_flower_moccasin"):
			return 10;
	
		case joaat("PROVISION_SPOONBILL_FEATHER"):
			return 30;
	
		case joaat("provision_ro_flower_ghost"):
			return 5;
	
		case joaat("PROVISION_GATOR_EGG"):
			return 25;
	
		default:
		
	}

	return 0;
}

int func_270(Hash hParam0) // Position - 0xD78E (55182)
{
	return COLLECTION::_COLLECTABLE_GET_NUM_FOUND(hParam0);
}

void func_271(Hash hParam0, int iParam1) // Position - 0xD79C (55196)
{
	COLLECTION::_COLLECTABLE_INCREMENT_NUM_FOUND(hParam0, iParam1);
	return;
}

void func_272(Hash hParam0, Hash hParam1, int iParam2, int iParam3, BOOL bParam4) // Position - 0xD7AC (55212)
{
	if (hParam0 == func_35(hParam1, 5) || hParam0 == func_35(hParam1, 6) || hParam0 == func_35(hParam1, 7) || hParam0 == func_35(hParam1, 8) || hParam0 == func_35(hParam1, 9))
	{
		func_263(hParam1, hParam0, &iParam2, false, iParam3, bParam4);
		func_39(51, 0, 0, hParam1, iParam2, false, -1, false);
		func_40(51, 0, 0, 0, 0, -1, 0);
	}

	return;
}

void func_273(Hash hParam0, Hash hParam1, BOOL bParam2) // Position - 0xD82E (55342)
{
	int num;

	num = 1;

	if (hParam0 == func_35(hParam1, 5) || hParam0 == func_35(hParam1, 6) || hParam0 == func_35(hParam1, 7) || hParam0 == func_35(hParam1, 8) || hParam0 == func_35(hParam1, 9))
	{
		if (func_263(hParam1, hParam0, &num, false, 0, false))
		{
			func_39(51, hParam0, 0, hParam1, num, false, -1, false);
		
			if (!bParam2)
				func_40(51, 0, 0, num, func_168(hParam1, 20), 1, 0);
		}
		else
		{
			func_39(51, hParam0, 0, hParam1, num, false, -1, false);
		
			if (!bParam2)
				func_40(51, 0, 0, num, func_168(hParam1, 20), 1, 0);
		}
	}

	return;
}

BOOL func_274() // Position - 0xD8EF (55535)
{
	if (func_229(Global_1347702[37 /*49*/].f_15) && Global_1392388.f_7)
		return true;

	return false;
}

void func_275(Hash hParam0) // Position - 0xD918 (55576)
{
	COLLECTION::_COLLECTABLE_INCREMENT_NUM_FOUND(hParam0, 1);
	return;
}

void func_276(Hash hParam0) // Position - 0xD927 (55591)
{
	if (!func_401(hParam0))
		COLLECTION::_COLLECTABLE_INCREMENT_NUM_FOUND(hParam0, 1);

	return;
}

void func_277(Hash hParam0) // Position - 0xD940 (55616)
{
	COLLECTION::_COLLECTABLE_INCREMENT_NUM_TURNED_IN(hParam0, 1);
	return;
}

void func_278(Hash hParam0, var uParam1, var uParam2) // Position - 0xD94F (55631)
{
	*uParam1 = 0;
	*uParam2 = 0;

	switch (hParam0)
	{
		case joaat("AMMO_REPEATER_AMMOBOX_EXPRESS"):
			*uParam1 = joaat("repeater_ammo_box_express");
			*uParam2 = joaat("ammo_repeater_express");
			break;
	
		case joaat("AMMO_REPEATER_AMMOBOX"):
			*uParam1 = joaat("repeater_ammo_box");
			*uParam2 = joaat("ammo_repeater");
			break;
	
		case joaat("AMMO_REVOLVER_AMMOBOX_HIGH_VELOCITY"):
			*uParam1 = joaat("revolver_ammo_box_high_velocity");
			*uParam2 = joaat("ammo_revolver_high_velocity");
			break;
	
		case joaat("AMMO_PISTOL_AMMOBOX"):
			*uParam1 = joaat("pistol_ammo_box");
			*uParam2 = joaat("AMMO_PISTOL");
			break;
	
		case joaat("AMMO_REVOLVER_AMMOBOX_USED"):
			*uParam1 = joaat("revolver_ammo_box_used");
			*uParam2 = joaat("ammo_revolver");
			break;
	
		case joaat("AMMO_SHOTGUN_AMMOBOX_USED"):
			*uParam1 = joaat("shotgun_ammo_box_used");
			*uParam2 = joaat("AMMO_SHOTGUN");
			break;
	
		case joaat("AMMO_RIFLE_AMMOBOX_HIGH_VELOCITY"):
			*uParam1 = joaat("rifle_ammo_box_high_velocity");
			*uParam2 = joaat("ammo_rifle_high_velocity");
			break;
	
		case joaat("AMMO_PISTOL_AMMOBOX_EXPRESS"):
			*uParam1 = joaat("pistol_ammo_box_express");
			*uParam2 = joaat("ammo_pistol_express");
			break;
	
		case joaat("AMMO_RIFLE_AMMOBOX_EXPRESS"):
			*uParam1 = joaat("rifle_ammo_box_express");
			*uParam2 = joaat("ammo_rifle_express");
			break;
	
		case joaat("AMMO_REPEATER_AMMOBOX_HIGH_VELOCITY"):
			*uParam1 = joaat("repeater_ammo_box_high_velocity");
			*uParam2 = joaat("ammo_repeater_high_velocity");
			break;
	
		case joaat("AMMO_SHOTGUN_AMMOBOX_SLUG"):
			*uParam1 = joaat("shotgun_ammo_box_slug");
			*uParam2 = joaat("ammo_shotgun_slug");
			break;
	
		case joaat("AMMO_RIFLE_AMMOBOX"):
			*uParam1 = joaat("rifle_ammo_box");
			*uParam2 = joaat("AMMO_RIFLE");
			break;
	
		case joaat("AMMO_22_AMMOBOX"):
			*uParam1 = joaat("22_ammo_box");
			*uParam2 = joaat("ammo_22");
			break;
	
		case joaat("AMMO_REVOLVER_AMMOBOX"):
			*uParam1 = joaat("revolver_ammo_box");
			*uParam2 = joaat("ammo_revolver");
			break;
	
		case joaat("AMMO_REVOLVER_AMMOBOX_EXPRESS"):
			*uParam1 = joaat("revolver_ammo_box_express");
			*uParam2 = joaat("ammo_revolver_express");
			break;
	
		case joaat("AMMO_RIFLE_AMMOBOX_USED"):
			*uParam1 = joaat("rifle_ammo_box_used");
			*uParam2 = joaat("AMMO_RIFLE");
			break;
	
		case joaat("AMMO_PISTOL_AMMOBOX_USED"):
			*uParam1 = joaat("pistol_ammo_box_used");
			*uParam2 = joaat("AMMO_PISTOL");
			break;
	
		case joaat("AMMO_PISTOL_AMMOBOX_HIGH_VELOCITY"):
			*uParam1 = joaat("pistol_ammo_box_high_velocity");
			*uParam2 = joaat("ammo_pistol_high_velocity");
			break;
	
		case joaat("AMMO_SHOTGUN_AMMOBOX"):
			*uParam1 = joaat("shotgun_ammo_box");
			*uParam2 = joaat("AMMO_SHOTGUN");
			break;
	
		case joaat("AMMO_REPEATER_AMMOBOX_USED"):
			*uParam1 = joaat("repeater_ammo_box_used");
			*uParam2 = joaat("ammo_repeater");
			break;
	}

	return;
}

int func_279(var uParam0) // Position - 0xDB5B (56155)
{
	int i;

	for (i = 0; i < 39; i = i + 1)
	{
		if (Global_1946054.f_57[i /*11*/].f_8 == uParam0)
			return func_402(i, 1);
	}

	return -358215195;
}

int func_280(int iParam0, int iParam1) // Position - 0xDB96 (56214)
{
	switch (iParam0)
	{
		case -1944638739:
			return 36;
	
		case joaat("MP_COMPONENT_TYPE_HEAD"):
			return 0;
	
		case -1884748965:
			return 32;
	
		case -1586649372:
			return 33;
	
		case joaat("MP_COMPONENT_TYPE_BEARDS_CHIN"):
			return 5;
	
		case -1505978566:
			return 22;
	
		case -1489346253:
			return 38;
	
		case -1364808185:
			return 19;
	
		case joaat("MP_COMPONENT_TYPE_UPPER_BODY"):
			return 8;
	
		case -1197751823:
			return 20;
	
		case joaat("MP_COMPONENT_TYPE_SATCHEL"):
			return 24;
	
		case -1130865351:
			return 31;
	
		case joaat("MP_COMPONENT_TYPE_HAIR"):
			return 1;
	
		case -893163968:
			return 17;
	
		case joaat("MP_COMPONENT_TYPE_LOADOUT_4"):
			return 28;
	
		case joaat("MP_COMPONENT_TYPE_BEARDS_CHOPS"):
			return 6;
	
		case -450913544:
			return 18;
	
		case -426430150:
			return 29;
	
		case -358215195:
			return 39;
	
		case -338487716:
			return 11;
	
		case joaat("MP_COMPONENT_TYPE_LOADOUT_2"):
			return 26;
	
		case joaat("MP_COMPONENT_TYPE_LOADOUT_3"):
			return 27;
	
		case 304805134:
			return 21;
	
		case joaat("MP_COMPONENT_TYPE_BEARDS_MUSTACHE"):
			return 7;
	
		case joaat("MP_COMPONENT_TYPE_EYES"):
			return 2;
	
		case joaat("MP_COMPONENT_TYPE_LOADOUT_1"):
			return 25;
	
		case 788010710:
			return 34;
	
		case 1108822547:
			return 10;
	
		case 1145151482:
			return 23;
	
		case 1250092473:
			return 16;
	
		case joaat("MP_COMPONENT_TYPE_BEARD"):
			return 4;
	
		case joaat("MP_COMPONENT_TYPE_LOWER_BODY"):
			return 9;
	
		case 1600962399:
			return 13;
	
		case 1672288269:
			return 15;
	
		case 1742327865:
			return 12;
	
		case joaat("MP_COMPONENT_TYPE_TEETH"):
			return 3;
	
		case 1788623170:
			return 30;
	
		case 1849504272:
			return 14;
	
		case 1900541263:
			return 37;
	
		case 1958421083:
			return 35;
	
		default:
		
	}

	iParam1 >= 1;
	return -1;
}

BOOL func_281(Hash hParam0, Hash hParam1, int iParam2, BOOL bParam3, BOOL bParam4) // Position - 0xDD67 (56679)
{
	var unk;
	int num;
	int i;

	func_403();

	if (iParam2 == 39)
	{
		unk = { func_218(hParam0, true, false) };
		iParam2 = func_280(func_279(unk.f_4), 1);
	}

	if (iParam2 < 0 || iParam2 >= 39)
		return false;

	if (func_107(hParam0, 866047851) && func_385(&(Global_1946054.f_1378)) >= 2)
		return false;

	if (func_284(32768) && iParam2 == 10 && hParam0 != Global_1946054.f_57[iParam2 /*11*/])
		func_404(func_402(iParam2, 1));

	num = 0;

	if (bParam4)
		num = 3;

	func_405(iParam2);
	func_406(iParam2, num);

	if (Global_1946054.f_1378.f_1[iParam2 /*3*/] != Global_1946054.f_57[iParam2 /*11*/] && Global_1946054.f_57[iParam2 /*11*/].f_1 > 1)
	{
		func_407(&Global_1946054.f_1378.f_1[iParam2 /*3*/], 4, 6);
		func_407(&Global_1946054.f_1497.f_1[iParam2 /*3*/], 4, 6);
	}

	func_408(&(Global_1946054.f_1378), hParam0, iParam2, bParam4, true);

	if (hParam1 == 0)
		hParam1 = Global_1946054.f_1378.f_1[iParam2 /*3*/].f_1;

	Global_1946054.f_1378.f_1[iParam2 /*3*/] = hParam0;
	Global_1946054.f_1378.f_1[iParam2 /*3*/].f_1 = func_409(hParam0, iParam2, hParam1, func_11() != -1);

	if (bParam4)
		func_410(&(Global_1946054.f_1378), true, 3);
	else
		func_410(&(Global_1946054.f_1378), true, 0);

	if (bParam3)
	{
		for (i = 0; i < Global_1946054.f_2589; i = i + 1)
		{
			if (Global_1946054.f_2589.f_2[i /*2*/] >= 0 && Global_1946054.f_2589.f_2[i /*2*/] < 39)
			{
				Global_1946054.f_2456[Global_1946054.f_2589.f_2[i /*2*/] /*2*/] = 0;
				Global_1946054.f_2456[Global_1946054.f_2589.f_2[i /*2*/] /*2*/].f_1 = 0;
				func_411(func_402(Global_1946054.f_2589.f_2[i /*2*/], 1), 1, 6);
			}
		}
	}

	return true;
}

void func_282(BOOL bParam0, BOOL bParam1, BOOL bParam2) // Position - 0xDF74 (57204)
{
	func_412(&(Global_1946054.f_2589), bParam0, bParam1, bParam2);
	return;
}

void func_283(int iParam0, Hash hParam1, int iParam2, Ped pedParam3, BOOL bParam4) // Position - 0xDF8D (57229)
{
	int num;

	if (bParam4)
		func_413(16384);

	num = iParam0;
	num.f_1 = hParam1;
	num.f_2 = iParam2;
	num.f_3 = pedParam3;
	func_414(num);
	return;
}

BOOL func_284(BOOL bParam0) // Position - 0xDFBF (57279)
{
	return Global_1946054 && bParam0 != false;
}

void func_285() // Position - 0xDFD0 (57296)
{
	func_415(&(Global_1946054.f_2776));
	func_416(32768);
	func_411(1108822547, 8, 6);
	return;
}

int func_286(int iParam0) // Position - 0xDFF7 (57335)
{
	int num;
	int num2;

	num = 0;
	num2 = func_280(iParam0, 1);

	switch (iParam0)
	{
		case 1108822547:
			if (Global_1946054.f_1497.f_1[num2 /*3*/] == Global_1946054.f_57[num2 /*11*/] || Global_1946054.f_1378.f_1[num2 /*3*/] == Global_1946054.f_57[num2 /*11*/])
				num = 48;
			break;
	}

	return num;
}

void func_287(int iParam0) // Position - 0xE05B (57435)
{
	int num;

	if (func_417(iParam0, 4096))
		Global_1946054.f_858 = Global_1946054.f_858 + 1;

	if (Global_1946054.f_858 <= 0)
		return;

	num.f_1 = iParam0;
	num = 34;
	func_418(num);
	return;
}

void func_288(int iParam0, int iParam1, int iParam2) // Position - 0xE09F (57503)
{
	int num;

	num.f_1 = iParam2;
	num = iParam0;
	num.f_2 = iParam1;
	func_418(num);
	return;
}

float func_289() // Position - 0xE0BF (57535)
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

	if (func_419())
		return 0f;

	if (ATTRIBUTE::_IS_ATTRIBUTE_CORE_OVERPOWERED(Global_35, 2) || Global_40.f_11095.f_46 == 0)
		return func_420(2);

	if (Global_1347477.f_119)
		return func_420(2);

	num = (float)Global_40.f_11095.f_46 * 60f;
	num = num / BUILTIN::TO_FLOAT(7);
	num2 = func_421();
	num3 = func_422();
	num4 = func_423();
	num5 = func_424();
	num6 = 1f / (1f - (num2 + num3 + num4 + num5 + Global_40.f_11095.f_50));
	num = num * num6;
	num7 = 200f / num;
	num7 = num7 * (30f / func_425());
	num8 = func_420(2) - num7;
	value = BUILTIN::ROUND((num / 60f) * BUILTIN::TO_FLOAT(7));
	num9 = 100f * (BUILTIN::TO_FLOAT(90) / BUILTIN::TO_FLOAT(value));
	num10 = (num8 + 100f) / 200f;
	func_426(3, BUILTIN::ROUND(BUILTIN::TO_FLOAT(value) * num10), false);
	func_427(3, num9, num9 > 100f);
	return func_428(num8, -100f, 100f);
}

float func_290() // Position - 0xE1E8 (57832)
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

	if (func_419())
		return 0f;

	if (ATTRIBUTE::_IS_ATTRIBUTE_CORE_OVERPOWERED(Global_35, 1) || Global_40.f_11095.f_47 == 0)
		return func_420(1);

	if (Global_1347477.f_119)
		return func_420(1);

	num = (float)Global_40.f_11095.f_47 * 60f;
	num = num / BUILTIN::TO_FLOAT(7);
	num2 = func_421();
	num3 = func_422();
	num4 = func_423();
	num5 = func_424();
	num6 = 1f / (1f - (num2 + num3 + num4 + num5 + Global_40.f_11095.f_51));
	num = num * num6;
	num7 = 200f / num;
	num7 = num7 * (30f / func_425());
	num8 = func_420(1) - num7;
	value = BUILTIN::ROUND((num / 60f) * BUILTIN::TO_FLOAT(7));
	num9 = 100f * (BUILTIN::TO_FLOAT(90) / BUILTIN::TO_FLOAT(value));
	num10 = (num8 + 100f) / 200f;
	func_426(2, BUILTIN::ROUND(BUILTIN::TO_FLOAT(value) * num10), false);
	func_427(2, num9, num9 > 100f);
	return func_428(num8, -100f, 100f);
}

float func_291() // Position - 0xE311 (58129)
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

	if (func_419())
		return 0f;

	if (ATTRIBUTE::_IS_ATTRIBUTE_CORE_OVERPOWERED(Global_35, 0) || Global_40.f_11095.f_48 == 0)
		return func_420(0);

	num = (float)Global_40.f_11095.f_48 * 60f;

	if (func_429())
		num = 10f * 60f * (Global_40.f_11095.f_54 + 1f);
	else if (func_430())
		num = 10f * 60f * (Global_40.f_11095.f_53 + 1f);
	else if (Global_1347477.f_119)
		return func_420(0);

	if (Global_40.f_11095.f_43)
		num = 10f * 60f;

	num = num / BUILTIN::TO_FLOAT(7);
	num2 = func_421();
	num3 = func_422();
	num4 = func_423();
	num5 = func_424();
	num6 = 1f / (1f - (num2 + num3 + num4 + num5 + Global_40.f_11095.f_49));
	num = num * num6;
	num7 = 200f / num;
	num7 = num7 * (30f / func_425());
	num8 = func_420(0) - num7;
	value = BUILTIN::ROUND((num / 60f) * BUILTIN::TO_FLOAT(7));
	num9 = 100f * (BUILTIN::TO_FLOAT(90) / BUILTIN::TO_FLOAT(value));
	num10 = (num8 + 100f) / 200f;
	func_426(1, BUILTIN::ROUND(BUILTIN::TO_FLOAT(value) * num10), false);
	func_427(1, num9, num9 > 100f);

	if (num8 <= -100f && PLAYER::_GET_PLAYER_HEALTH(PLAYER::PLAYER_ID()) < 1f)
		return func_420(0);

	return func_428(num8, -100f, 100f);
}

BOOL func_292(int iParam0, int iParam1) // Position - 0xE4B8 (58552)
{
	return Global_1905944.f_22[iParam0 /*9*/].f_2 && iParam1 != false;
}

BOOL func_293(Hash hParam0) // Position - 0xE4D1 (58577)
{
	return COLLECTION::_COLLECTABLE_GET_NUM_FOUND(hParam0) > 0;
}

int func_294(Hash hParam0, Any* panParam1, Any* panParam2, int iParam3, Hash hParam4, BOOL bParam5) // Position - 0xE4E1 (58593)
{
	!func_87(hParam0, 0);

	if (!INVENTORY::_INVENTORY_IS_GUID_VALID(panParam2))
		return 0;

	if (func_222(hParam0, panParam2, iParam3, bParam5, false))
		return 0;

	if (!func_114(false))
		return 0;

	if (!INVENTORY::_INVENTORY_ADD_ITEM_WITH_GUID(func_213(false), panParam1, panParam2, hParam0, panParam2->f_4, iParam3, hParam4))
		return 0;

	return 1;
}

int func_295(int iParam0, BOOL bParam1) // Position - 0xE543 (58691)
{
	switch (iParam0)
	{
		case -2061583405:
			return Global_1946054.f_2657.f_21;
	
		case -1719060085:
			return Global_1946054.f_2657.f_24;
	
		case -999503751:
			if (bParam1)
				return Global_1946054.f_2657.f_20;
			else
				return func_431();
			break;
	
		case -525676072:
			return Global_1946054.f_2657.f_22;
	
		case -413129408:
			return Global_1946054.f_2657.f_25;
	
		case 81053684:
			return Global_1946054.f_2657.f_23;
	}

	return 0;
}

eStackSize func_296(Hash hParam0) // Position - 0xE5D2 (58834)
{
	switch (hParam0)
	{
		case -2114499732:
			return 18;
	
		case joaat("CLOTHING_OUTFIT_NEW_RHDSHOP_002_L"):
			return 32;
	
		case joaat("CLOTHING_OUTFIT_NEW_STRSHOP_001_H"):
			return 53;
	
		case joaat("CLOTHING_OUTFIT_NEW_WALSHOP_001_H"):
			return 45;
	
		case -1951220140:
			return 78;
	
		case -1914506115:
			return 71;
	
		case -1826731591:
			return 24;
	
		case -1725704631:
			return 81;
	
		case joaat("CLOTHING_OUTFIT_NEW_TBLSHOP_002_L"):
			return 52;
	
		case -1611873049:
			return 91;
	
		case joaat("CLOTHING_OUTFIT_AMDSHOP_001_H"):
			return 37;
	
		case -1476781101:
			return 10;
	
		case joaat("CLOTHING_OUTFIT_NEW_STRSHOP_002_L"):
			return 56;
	
		case -1303643297:
			return 86;
	
		case -1300731953:
			return 74;
	
		case -1243402388:
			return 66;
	
		case joaat("CLOTHING_OUTFIT_NEW_VALSHOP_002_H"):
			return 43;
	
		case -1205612021:
			return 70;
	
		case joaat("CLOTHING_OUTFIT_NEW_WALSHOP_002_L"):
			return 48;
	
		case joaat("CLOTHING_OUTFIT_NEW_SDSHOP_001_H"):
			return 57;
	
		case joaat("CLOTHING_OUTFIT_NEW_BLCKSHOP_001_L"):
			return 34;
	
		case -978578725:
			return 94;
	
		case -926815459:
			return 72;
	
		case joaat("CLOTHING_OUTFIT_AMDSHOP_002_L"):
			return 40;
	
		case joaat("CLOTHING_OUTFIT_NEW_WALSHOP_002_H"):
			return 47;
	
		case joaat("CLOTHING_OUTFIT_NEW_RHDSHOP_002_H"):
			return 31;
	
		case -769081407:
			return 16;
	
		case -659341240:
			return 85;
	
		case -535599244:
			return 89;
	
		case joaat("CLOTHING_OUTFIT_NEW_RHDSHOP_001_L"):
			return 30;
	
		case -409616653:
			return 65;
	
		case -389591806:
			return 73;
	
		case -361635024:
			return 62;
	
		case joaat("CLOTHING_OUTFIT_AMDSHOP_002_H"):
			return 39;
	
		case joaat("CLOTHING_OUTFIT_NEW_SDSHOP_002_H"):
			return 59;
	
		case -291256376:
			return 23;
	
		case -272211555:
			return 61;
	
		case -55563408:
			return 64;
	
		case -19271249:
			return 82;
	
		case 65931886:
			return 67;
	
		case 162509669:
			return 3;
	
		case 166243423:
			return 0;
	
		case joaat("CLOTHING_OUTFIT_NEW_BLCKSHOP_001_H"):
			return 33;
	
		case 214175524:
			return 84;
	
		case 274995506:
			return 5;
	
		case 294553332:
			return 11;
	
		case joaat("CLOTHING_OUTFIT_AMDSHOP_001_L"):
			return 38;
	
		case 411856831:
			return 88;
	
		case 439606975:
			return 14;
	
		case joaat("CLOTHING_OUTFIT_NEW_TBLSHOP_002_H"):
			return 51;
	
		case joaat("CLOTHING_OUTFIT_NEW_RHDSHOP_001_H"):
			return 29;
	
		case 523337834:
			return 80;
	
		case 594312243:
			return 92;
	
		case 624063935:
			return 9;
	
		case 635948769:
			return 4;
	
		case 688004210:
			return 20;
	
		case joaat("CLOTHING_OUTFIT_NEW_BLCKSHOP_002_L"):
			return 36;
	
		case joaat("CLOTHING_OUTFIT_NEW_SDSHOP_002_L"):
			return 60;
	
		case 800827126:
			return 19;
	
		case 802495462:
			return 75;
	
		case 842905332:
			return 77;
	
		case 890706995:
			return 93;
	
		case joaat("CLOTHING_OUTFIT_NEW_STRSHOP_002_H"):
			return 55;
	
		case joaat("CLOTHING_OUTFIT_NEW_WALSHOP_001_L"):
			return 46;
	
		case joaat("CLOTHING_OUTFIT_NEW_VALSHOP_001_H"):
			return 41;
	
		case joaat("CLOTHING_OUTFIT_NEW_TBLSHOP_001_H"):
			return 49;
	
		case 1156438275:
			return 90;
	
		case 1160643979:
			return 8;
	
		case 1164374808:
			return 7;
	
		case 1201189539:
			return 28;
	
		case 1257427489:
			return 83;
	
		case joaat("CLOTHING_OUTFIT_NEW_STRSHOP_001_L"):
			return 54;
	
		case 1351927599:
			return 21;
	
		case 1352942778:
			return 26;
	
		case 1371678229:
			return 68;
	
		case 1383300684:
			return 1;
	
		case 1389254668:
			return 58;
	
		case 1460520700:
			return 76;
	
		case 1511551084:
			return 79;
	
		case 1560492757:
			return 15;
	
		case 1661121390:
			return 6;
	
		case 1784889667:
			return 13;
	
		case 1788874135:
			return 12;
	
		case joaat("CLOTHING_OUTFIT_NEW_BLCKSHOP_002_H"):
			return 35;
	
		case joaat("CLOTHING_OUTFIT_NEW_VALSHOP_001_L"):
			return 42;
	
		case joaat("CLOTHING_OUTFIT_NEW_VALSHOP_002_L"):
			return 44;
	
		case joaat("CLOTHING_OUTFIT_NEW_TBLSHOP_001_L"):
			return 50;
	
		case 1902428294:
			return 17;
	
		case 1964379549:
			return 27;
	
		case 2032023096:
			return 22;
	
		case 2038771525:
			return 87;
	
		case 2051441678:
			return 2;
	
		case 2102263084:
			return 69;
	
		case 2119049229:
			return 25;
	
		default:
		
	}

	return -1;
}

BOOL func_297(eStackSize essParam0) // Position - 0xE9E5 (59877)
{
	if (essParam0 < 0 || essParam0 >= 95)
		return false;

	return true;
}

void func_298(eStackSize essParam0, BOOL bParam1, BOOL bParam2) // Position - 0xEA04 (59908)
{
	Hash hash;

	if (!func_297(essParam0))
		return;

	if (func_432(essParam0))
		return;

	if (!func_433(essParam0))
		func_434(essParam0, true, false);

	hash = func_435(essParam0);

	if (hash != 0 && !(essParam0 >= 0 && essParam0 <= 5))
		if (func_436(essParam0, 512))
			func_283(30, hash, 0, 0, false);

	if (!func_437() && !bParam1 && !func_8(0, false, true))
		func_438(MISC::VAR_STRING(10, "OUT_JOURN_DONE", MISC::VAR_STRING(0, hash)), 10000, 0, 0, 0, true);

	func_439(essParam0, 6);

	if (bParam2)
		if (!func_8(0, false, true))
			func_42(true, 4);

	return;
}

int func_299() // Position - 0xEACA (60106)
{
	return Global_1946054.f_1;
}

BOOL func_300(int iParam0, BOOL bParam1) // Position - 0xEAD8 (60120)
{
	return func_295(iParam0, false) < func_440(iParam0, bParam1);
}

BOOL func_301(Hash hParam0, var uParam1) // Position - 0xEAF0 (60144)
{
	int i;
	Hash hash;

	for (i = 0; i < Global_1946054.f_2657.f_19; i = i + 1)
	{
		hash = Global_1946054.f_2657[i];
	
		if (func_110(hash) == hParam0)
		{
			*uParam1 = hash;
			return true;
		}
	}

	return false;
}

BOOL func_302(int iParam0) // Position - 0xEB34 (60212)
{
	if (iParam0 == -358215195)
		return false;

	return Global_1946054.f_1497.f_1[func_280(iParam0, 1) /*3*/] != Global_1946054.f_57[func_280(iParam0, 1) /*11*/];
}

void func_303(int iParam0, Hash hParam1) // Position - 0xEB6C (60268)
{
	if (func_107(hParam1, 130796156))
	{
		func_441(hParam1, false);
	}
	else if (func_107(hParam1, 930141731))
	{
		func_441(hParam1, true);
		func_442(iParam0);
	}

	return;
}

void func_304(var uParam0, int iParam1) // Position - 0xEBA7 (60327)
{
	int i;

	if (iParam1 == 0)
		return;

	for (i = 0; i < *uParam0; i = i + 1)
	{
		if (uParam0->f_1[i] == iParam1)
			return;
	
		if (iParam1 == joaat("LOOTER_PED_IS_MALE") && uParam0->f_1[i] == joaat("LOOTER_PED_IS_FEMALE") || iParam1 == joaat("LOOTER_PED_IS_FEMALE") && uParam0->f_1[i] == joaat("LOOTER_PED_IS_MALE") || iParam1 == joaat("LOOT_TYPE_NORMAL") && uParam0->f_1[i] == joaat("LOOT_TYPE_SKINNING") || iParam1 == joaat("LOOT_TYPE_SKINNING") && uParam0->f_1[i] == joaat("LOOT_TYPE_NORMAL"))
		{
			uParam0->f_1[i] = iParam1;
			return;
		}
	}

	if (*uParam0 >= 10)
		return;

	uParam0->f_1[*uParam0] = iParam1;
	*uParam0 = *uParam0 + 1;
	return;
}

int func_305(Hash hParam0, var uParam1, Any anParam2, int iParam3) // Position - 0xEC88 (60552)
{
	var unk;
	int num;

	if (hParam0 == 0)
		return 0;

	if (!NETSHOPPING::_CASHINVENTORY_IS_SESSION_READY())
		return 0;

	func_443(uParam1);
	SECURE_STORE(&unk, hParam0);

	if (!NETWORK::_0x77B299E8799B1332(&unk, &(uParam1->f_1), anParam2))
		return 0;

	num.f_2.f_1 = 10;
	num = iParam3;
	num.f_2 = { *uParam1 };
	func_444(anParam2, hParam0, num);
	return 1;
}

struct<2> func_306(int iParam0) // Position - 0xECF1 (60657)
{
	int num;

	num = iParam0;
	return num;
}

int func_307(int iParam0) // Position - 0xED01 (60673)
{
	return Global_1900073.f_159[iParam0];
}

char* func_308(int iParam0) // Position - 0xED13 (60691)
{
	switch (iParam0)
	{
		case 0:
			return "PROVISION_FISH_BLUEGILL";
	
		case 1:
			return "PROVISION_FISH_BULLHEAD_CATFISH";
	
		case 2:
			return "PROVISION_FISH_CHAIN_PICKEREL";
	
		case 3:
			return "PROVISION_FISH_CHANNEL_CATFISH";
	
		case 4:
			return "PROVISION_FISH_LAKE_STURGEON";
	
		case 5:
			return "PROVISION_FISH_LARGEMOUTH_BASS";
	
		case 6:
			return "PROVISION_FISH_LONGNOSE_GAR";
	
		case 7:
			return "PROVISION_FISH_MUSKIE";
	
		case 8:
			return "PROVISION_FISH_NORTHERN_PIKE";
	
		case 9:
			return "PROVISION_FISH_PERCH";
	
		case 10:
			return "PROVISION_FISH_REDFIN_PICKEREL";
	
		case 11:
			return "PROVISION_FISH_ROCK_BASS";
	
		case 12:
			return "PROVISION_FISH_SMALLMOUTH_BASS";
	
		case 13:
			return "PROVISION_FISH_SOCKEYE_SALMON";
	
		case 14:
			return "PROVISION_FISH_STEELHEAD_TROUT";
	
		default:
		
	}

	return "FISHTYPE_UNKNOWN";
}

Hash func_309(Hash hParam0) // Position - 0xEDEA (60906)
{
	Hash num;

	if (!func_445(hParam0, &num, joaat("Inventory"), 0, 0, joaat("ui_itemviewer")))
		return joaat("_placeholder");

	return num;
}

BOOL func_310() // Position - 0xEE14 (60948)
{
	return !Global_1911774;
}

void func_311(Hash hParam0, int iParam1, int iParam2, int iParam3) // Position - 0xEE21 (60961)
{
	Global_1911774.f_4[Global_1911774.f_3 /*4*/] = hParam0;
	Global_1911774.f_4[Global_1911774.f_3 /*4*/].f_1 = iParam1;
	Global_1911774.f_4[Global_1911774.f_3 /*4*/].f_2 = iParam2;
	Global_1911774.f_4[Global_1911774.f_3 /*4*/].f_3 = iParam3;

	if (Global_1911774.f_3 < 20)
		Global_1911774.f_3 = Global_1911774.f_3 + 1;

	return;
}

var func_312(BOOL bParam0, var uParam1, var uParam2) // Position - 0xEE8B (61067)
{
	if (bParam0)
		return uParam1;

	return uParam2;
}

// Unhandled jump detected. Output should be considered invalid
// Unhandled jump detected. Output should be considered invalid
// Unhandled jump detected. Output should be considered invalid
// Unhandled jump detected. Output should be considered invalid
BOOL func_313(Hash hParam0, var uParam1, int iParam2, Hash hParam3, Hash hParam4, Hash hParam5) // Position - 0xEEA2 (61090)
{
	int i;
	Hash hashKey;
	Hash hashKey2;
	var outData;

	outData.f_2 = 5;
	outData.f_18 = 8;

	if (ITEMDATABASE::_ITEMDATABASE_FILLOUT_UI_DATA(hParam0, &outData))
	{
		for (i = 0; i < 5; i = i + 1)
		{
			if (MISC::IS_STRING_NULL_OR_EMPTY(outData.f_2[i /*3*/]))
				goto 0xE3;
		
			if (MISC::IS_STRING_NULL_OR_EMPTY(outData.f_2[i /*3*/].f_1))
			{
			}
			else
			{
				hashKey = MISC::GET_HASH_KEY(outData.f_2[i /*3*/]);
				hashKey2 = MISC::GET_HASH_KEY(outData.f_2[i /*3*/].f_1);
			
				if (iParam2 != 0 && outData.f_2[i /*3*/].f_2 != iParam2)
					goto 0xE3;
			
				if (hParam3 != 0 && hashKey2 != hParam3)
					goto 0xE3;
			
				if (hParam4 != 0 && hashKey != hParam4)
					goto 0xE3;
			
				if (hParam5 != 0 && hashKey2 == hParam5)
				{
				}
				else
				{
					*uParam1 = { outData.f_2[i /*3*/] };
					return true;
				}
			}
		}
	}

	return false;
}

const char* func_314(const char* sParam0, int iParam1) // Position - 0xEF95 (61333)
{
	return MISC::VAR_STRING(42, "COLOR_STRING", MISC::_CREATE_COLOR_STRING(iParam1), sParam0);
}

int func_315() // Position - 0xEFAF (61359)
{
	return func_446(Global_40.f_12019);
}

int func_316() // Position - 0xEFC1 (61377)
{
	int num;
	int i;
	Hash hash;

	num = 0;

	for (i = 0; i < 12; i = i + 1)
	{
		hash = func_230(i);
	
		if (func_36(hash, 1, false) || func_322(func_321(hash)))
			num = num + 1;
	}

	return num;
}

int func_317() // Position - 0xF00A (61450)
{
	int num;
	int i;

	num = 0;

	for (i = 0; i < 30; i = i + 1)
	{
		if (func_447(COLLECTION::_COLLECTABLE_GET_COLLECTABLE_ITEM_HASH(i, joaat("dino_bones"), 0)))
			num = num + 1;
	}

	return num;
}

int func_318() // Position - 0xF043 (61507)
{
	int num;
	int i;

	num = 0;

	for (i = 0; i < 14; i = i + 1)
	{
		if (func_327(COLLECTION::_COLLECTABLE_GET_COLLECTABLE_ITEM_HASH(i, 1995362678, 0)))
			num = num + 1;
	}

	return num;
}

int func_319() // Position - 0xF07C (61564)
{
	return COLLECTION::_COLLECTABLE_CATEGORY_GET_NUM_TURNED_IN(joaat("rock_carvings"), 0);
}

int func_320(int iParam0) // Position - 0xF08E (61582)
{
	switch (iParam0)
	{
		case 0:
			return joaat("DOCUMENT_CIG_CARD_GUN_SET");
	
		case 1:
			return joaat("DOCUMENT_CIG_CARD_ART_SET");
	
		case 2:
			return joaat("DOCUMENT_CIG_CARD_LND_SET");
	
		case 3:
			return joaat("DOCUMENT_CIG_CARD_GRL_SET");
	
		case 4:
			return joaat("DOCUMENT_CIG_CARD_PLT_SET");
	
		case 5:
			return joaat("DOCUMENT_CIG_CARD_ACT_SET");
	
		case 6:
			return joaat("DOCUMENT_CIG_CARD_AML_SET");
	
		case 7:
			return joaat("DOCUMENT_CIG_CARD_VEH_SET");
	
		case 8:
			return joaat("DOCUMENT_CIG_CARD_SPT_SET");
	
		case 9:
			return joaat("DOCUMENT_CIG_CARD_INV_SET");
	
		case 10:
			return joaat("DOCUMENT_CIG_CARD_HOR_SET");
	
		case 11:
			return joaat("DOCUMENT_CIG_CARD_PAM_SET");
	
		default:
		
	}

	return 0;
}

BOOL func_321(Hash hParam0) // Position - 0xF147 (61767)
{
	switch (hParam0)
	{
		case joaat("DOCUMENT_CIG_CARD_INV_SET"):
			return 128;
	
		case joaat("DOCUMENT_CIG_CARD_ACT_SET"):
			return true;
	
		case joaat("DOCUMENT_CIG_CARD_GRL_SET"):
			return 16;
	
		case joaat("DOCUMENT_CIG_CARD_ART_SET"):
			return 8;
	
		case joaat("DOCUMENT_CIG_CARD_LND_SET"):
			return 256;
	
		case joaat("DOCUMENT_CIG_CARD_PAM_SET"):
			return 2;
	
		case joaat("DOCUMENT_CIG_CARD_SPT_SET"):
			return 1024;
	
		case joaat("DOCUMENT_CIG_CARD_AML_SET"):
			return 4;
	
		case joaat("DOCUMENT_CIG_CARD_PLT_SET"):
			return 512;
	
		case joaat("DOCUMENT_CIG_CARD_GUN_SET"):
			return 32;
	
		case joaat("DOCUMENT_CIG_CARD_HOR_SET"):
			return 64;
	
		case joaat("DOCUMENT_CIG_CARD_VEH_SET"):
			return 2048;
	
		default:
		
	}

	return false;
}

BOOL func_322(BOOL bParam0) // Position - 0xF1DD (61917)
{
	return Global_40.f_12019 && bParam0 != false;
}

char* func_323(int iParam0) // Position - 0xF1F0 (61936)
{
	switch (iParam0)
	{
		case 0:
			return "COL_DB_DINO_BONES_FOUND";
	
		case 1:
			return "COL_DB_SEND";
	
		case 2:
			return "COL_DB_COLLECT";
	
		default:
		
	}

	return "";
}

int func_324(int iParam0) // Position - 0xF22B (61995)
{
	switch (iParam0)
	{
		case 0:
			return 5;
	
		case 1:
			return 6;
	
		case 2:
			return 7;
	
		case 3:
			return 8;
	
		case 4:
			return 9;
	
		default:
		
	}

	return 5;
}

int func_325(int iParam0) // Position - 0xF270 (62064)
{
	switch (iParam0)
	{
		case 0:
			return 15;
	
		case 1:
			return 16;
	
		case 2:
			return 17;
	
		case 3:
			return 18;
	
		case 4:
			return 19;
	
		default:
		
	}

	return 15;
}

char* func_326(Hash hParam0) // Position - 0xF2B9 (62137)
{
	switch (hParam0)
	{
		case joaat("provision_ro_flower_clamshell"):
			return "COL_RO_CLAMSHELL_FOUND";
	
		case joaat("PROVISION_EGRET_PLUME_SNOWY"):
			return "COL_EP_SNOWY_FOUND";
	
		case joaat("provision_ro_flower_acunas_star"):
			return "COL_RO_ACUNAS_STAR_FOUND";
	
		case joaat("provision_ro_flower_cigar"):
			return "COL_RO_CIGAR_FOUND";
	
		case joaat("provision_ro_flower_rat_tail"):
			return "COL_RO_RAT_TAIL_FOUND";
	
		case joaat("PROVISION_HERON_FEATHER"):
			return "COL_HF_FOUND";
	
		case joaat("PROVISION_EGRET_PLUME_REDDISH"):
			return "COL_EP_REDDISH_FOUND";
	
		case joaat("provision_ro_flower_night_scented"):
			return "COL_RO_NIGHT_SCENTED_FOUND";
	
		case joaat("PROVISION_EGRET_PLUME_LITTLE"):
			return "COL_EP_LITTLE_FOUND";
	
		case joaat("provision_ro_flower_lady_of_night"):
			return "COL_RO_LADY_OF_NIGHT_FOUND";
	
		case joaat("provision_ro_flower_sparrows"):
			return "COL_RO_SPARROWS_FOUND";
	
		case joaat("provision_ro_flower_queens"):
			return "COL_RO_QUEENS_FOUND";
	
		case joaat("provision_ro_flower_spider"):
			return "COL_RO_SPIDER_FOUND";
	
		case joaat("provision_ro_flower_dragons"):
			return "COL_RO_DRAGONS_FOUND";
	
		case joaat("provision_ro_flower_lady_slipper"):
			return "COL_RO_LADY_SLIPPER_FOUND";
	
		case joaat("provision_ro_flower_moccasin"):
			return "COL_RO_MOCCASIN_FOUND";
	
		case joaat("PROVISION_SPOONBILL_FEATHER"):
			return "COL_SF_FOUND";
	
		case joaat("provision_ro_flower_ghost"):
			return "COL_RO_GHOST_FOUND";
	
		case joaat("PROVISION_GATOR_EGG"):
			return "COL_GF_FOUND";
	
		default:
		
	}

	return "";
}

BOOL func_327(Hash hParam0) // Position - 0xF3C7 (62407)
{
	return COLLECTION::_COLLECTABLE_GET_NUM_TURNED_IN(hParam0) > 0;
}

char* func_328(Hash hParam0) // Position - 0xF3D7 (62423)
{
	switch (hParam0)
	{
		case joaat("legendary_fish_01"):
			return "PROVISION_FISH_BULLHEAD_CATFISH_LEGENDARY";
	
		case joaat("legendary_fish_03"):
			return "PROVISION_FISH_LAKE_STURGEON_LEGENDARY";
	
		case joaat("legendary_fish_07"):
			return "PROVISION_FISH_PERCH_LEGENDARY";
	
		case joaat("legendary_fish_05"):
			return "PROVISION_FISH_LONGNOSE_GAR_LEGENDARY";
	
		case joaat("legendary_fish_06"):
			return "PROVISION_FISH_MUSKIE_LEGENDARY";
	
		case joaat("legendary_fish_04"):
			return "PROVISION_FISH_LARGEMOUTH_BASS_LEGENDARY";
	
		case joaat("legendary_fish_09"):
			return "PROVISION_FISH_ROCK_BASS_LEGENDARY";
	
		case joaat("legendary_fish_08"):
			return "PROVISION_FISH_REDFIN_PICKEREL_LEGENDARY";
	
		case joaat("legendary_fish_11"):
			return "PROVISION_FISH_SOCKEYE_SALMON_LEGENDARY";
	
		case joaat("legendary_fish_13"):
			return "PROVISION_FISH_BLUEGILL_LEGENDARY";
	
		case joaat("legendary_fish_12"):
			return "PROVISION_FISH_STEELHEAD_TROUT_LEGENDARY";
	
		case joaat("legendary_fish_10"):
			return "PROVISION_FISH_SMALLMOUTH_BASS_LEGENDARY";
	
		case joaat("legendary_fish_02"):
			return "PROVISION_FISH_CHAIN_PICKEREL_LEGENDARY";
	
		default:
		
	}

	return "";
}

char* func_329(int iParam0) // Position - 0xF494 (62612)
{
	switch (iParam0)
	{
		case 0:
			return "COL_RC_ROCK_FACES_FOUND";
	
		case 1:
			return "COL_RC_SEND";
	
		case 2:
			return "COL_RC_COLLECT";
	
		default:
		
	}

	return "";
}

BOOL func_330(Hash hParam0) // Position - 0xF4CF (62671)
{
	if (func_448(hParam0) && func_36(hParam0, 1, false))
		return 1;
	else if (func_449(hParam0) && func_450(hParam0))
		return 1;

	return 0;
}

char* func_331(Hash hParam0) // Position - 0xF50D (62733)
{
	if (!func_87(hParam0, 0))
		return "";

	return HUD::GET_STRING_FROM_HASH_KEY(func_154(hParam0));
}

int func_332(int iParam0) // Position - 0xF531 (62769)
{
	return Global_1898164.f_1[iParam0 /*5*/];
}

int func_333(int iParam0) // Position - 0xF543 (62787)
{
	return Global_1898164.f_1[iParam0 /*5*/].f_2;
}

int func_334(int iParam0) // Position - 0xF557 (62807)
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

BOOL func_335() // Position - 0xF5D8 (62936)
{
	if (func_246())
		return DLC::_GET_SPECIAL_EDITION_CASH_CAMP_BONUS_ENABLED();

	return false;
}

void func_336(int iParam0) // Position - 0xF5EF (62959)
{
	if (iParam0 <= 0)
		return;

	if (Global_40.f_4283.f_325 + iParam0 < 0)
		return;

	func_451(Global_40.f_4283.f_325 + iParam0);
	return;
}

void func_337(int iParam0, const char* sParam1, int iParam2) // Position - 0xF623 (63011)
{
	if (iParam0 == 0)
		return;

	if (MISC::IS_STRING_NULL_OR_EMPTY(sParam1))
		sParam1 = "FEED_GANG_MONEY_EARN";

	if (func_335())
		func_74(MISC::VAR_STRING(2, sParam1, iParam0), "ITEMTYPE_TEXTURES", joaat("itemtype_gang_savings_special"), 0, joaat("COLOR_GOLD"), 0, 0, 0, true);
	else
		func_74(MISC::VAR_STRING(2, sParam1, iParam0), "ITEMTYPE_TEXTURES", joaat("itemtype_gang_savings"), 0, joaat("COLOR_GOLD"), 0, 0, 0, true);

	return;
}

int func_338(int iParam0) // Position - 0xF68F (63119)
{
	switch (iParam0)
	{
		case -1:
			return -1;
	
		case 0:
			return 0;
	
		case 1:
			return 50;
	
		case 2:
			return 100;
	
		case 3:
			return 200;
	
		case 4:
			return 350;
	
		case 5:
			return 550;
	
		case 6:
			return 800;
	
		case 7:
			return 1100;
	
		default:
		
	}

	return 0;
}

BOOL func_339(int iParam0, var uParam1) // Position - 0xF705 (63237)
{
	return false;
}

BOOL func_340() // Position - 0xF70E (63246)
{
	return false;
}

int func_341(int iParam0) // Position - 0xF717 (63255)
{
	switch (iParam0)
	{
		case 0:
			return INVENTORY::_INVENTORY_GET_INVENTORY_ITEM_COUNT_WITH_ITEMID(func_213(false), joaat("UPGRADE_HEALTH_TANK_1"), false);
	
		case 1:
			return INVENTORY::_INVENTORY_GET_INVENTORY_ITEM_COUNT_WITH_ITEMID(func_213(false), joaat("UPGRADE_STAMINA_TANK_1"), false);
	
		case 2:
			return INVENTORY::_INVENTORY_GET_INVENTORY_ITEM_COUNT_WITH_ITEMID(func_213(false), joaat("UPGRADE_DEADEYE_TANK_1"), false);
	}

	return 0;
}

struct<4> func_342(int iParam0, int iParam1) // Position - 0xF779 (63353)
{
	var unk;

	if (iParam0 >= 10)
		iParam1 = 0;

	TEXT_LABEL_ASSIGN_STRING(&unk, "TOAST_RPG_LEVEL_", 32);
	TEXT_LABEL_APPEND_INT(&unk, iParam0, 32);
	TEXT_LABEL_APPEND_STRING(&unk, "_", 32);
	TEXT_LABEL_APPEND_INT(&unk, iParam1, 32);
	return unk;
}

const char* func_343(var uParam0, var uParam1, var uParam2, var uParam3) // Position - 0xF7AB (63403)
{
	return HUD::_GET_TEXT_SUBSTRING_2(&uParam0, HUD::GET_LENGTH_OF_LITERAL_STRING(&uParam0));
}

char* func_344(int iParam0) // Position - 0xF7BF (63423)
{
	switch (iParam0)
	{
		case 0:
			return "stamina" /*Stamina*/;
	
		case 1:
			return "health";
	
		case 2:
			return "dead_eye_level_up";
	
		default:
		
	}

	return "";
}

char* func_345(int iParam0) // Position - 0xF7FA (63482)
{
	switch (iParam0)
	{
		case 0:
			return "RPG_HEALTH";
	
		case 1:
			return "RPG_STAMINA";
	
		case 2:
			return "RPG_DEADEYE";
	
		default:
		
	}

	return "";
}

int func_346(int iParam0) // Position - 0xF835 (63541)
{
	switch (iParam0)
	{
		case 0:
			return joaat("toast_rpg_level_health");
	
		case 1:
			return joaat("toast_rpg_level_stamina");
	
		case 2:
			return joaat("toast_rpg_level_deadeye");
	
		default:
		
	}

	return 0;
}

int func_347(int iParam0) // Position - 0xF870 (63600)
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

int func_348(int iParam0) // Position - 0xF89F (63647)
{
	switch (iParam0)
	{
		case 0:
			return joaat("stats_health");
	
		case 1:
			return joaat("stats_stamina");
	
		case 2:
			return joaat("stats_deadeye");
	
		default:
		
	}

	return 0;
}

struct<18> func_349(Hash hParam0, int iParam1, int iParam2, int iParam3, int iParam4, int iParam5) // Position - 0xF8DA (63706)
{
	Hash hash;

	hash = -1;
	hash.f_1 = -1;
	hash.f_2 = -1;
	hash.f_3 = -1;
	hash.f_4 = -1;
	hash.f_5 = -1;
	hash.f_6 = -1;
	hash.f_7 = -1;
	hash.f_8 = -1;
	hash.f_13 = -1;
	hash.f_14 = -1;
	hash.f_15 = -1;
	hash.f_16 = -1;
	hash.f_17 = -1;

	if (hParam0 != 0)
		hash = hParam0;

	if (iParam1 != 0 && iParam1 != joaat("SLOTID_NONE"))
		hash.f_1 = iParam1;

	if (iParam2 != 0 && iParam2 != joaat("SLOTID_NONE"))
		hash.f_2 = iParam2;

	if (iParam3 != 0 && iParam3 != joaat("SLOTID_NONE"))
		hash.f_3 = iParam3;

	if (iParam4 != 0)
		hash.f_4 = iParam4;

	if (iParam5 != 0)
		hash.f_5 = iParam5;

	return hash;
}

struct<4> func_350(BOOL bParam0) // Position - 0xF9AC (63916)
{
	int num;

	num = func_213(bParam0);

	if (num == 2)
	{
		if (!INVENTORY::_INVENTORY_IS_GUID_VALID(&Global_1223200))
			Global_1223200 = { func_238(923904168, func_354(bParam0), -740156546, bParam0) };
	
		return Global_1223200;
	}
	else if (num == 3)
	{
		if (!INVENTORY::_INVENTORY_IS_GUID_VALID(&Global_1223208))
			Global_1223208 = { func_238(923904168, func_354(bParam0), -740156546, false) };
	
		return Global_1223208;
	}

	return func_238(923904168, func_354(bParam0), -740156546, false);
}

void func_351(var uParam0, var uParam1, var uParam2, var uParam3, var uParam4) // Position - 0xFA41 (64065)
{
	if (INVENTORY::_INVENTORY_IS_GUID_VALID(&uParam1))
		uParam0->f_9 = { uParam1 };

	return;
}

BOOL func_352(Any* panParam0, var uParam1, int* piParam2, BOOL bParam3) // Position - 0xFA5C (64092)
{
	*uParam1 = INVENTORY::_INVENTORY_CREATE_ITEM_COLLECTION_WITH_FILTER(func_213(bParam3), panParam0, piParam2);

	if (*uParam1 >= 0)
		return true;

	return false;
}

int func_353(Hash hParam0, Hash hParam1, var uParam2, BOOL bParam3) // Position - 0xFA81 (64129)
{
	var outData;

	if (!func_87(hParam0, 0))
		return 0;

	outData.f_4 = 15;
	outData.f_36 = 10;

	if (!ITEMDATABASE::_ITEMDATABASE_FILLOUT_ACQUIRE_COST(hParam0, hParam1, &outData))
	{
		!bParam3;
		return 0;
	}

	!bParam3;
	*uParam2 = outData.f_1;
	return 1;
}

struct<4> func_354(BOOL bParam0) // Position - 0xFACF (64207)
{
	return func_238(joaat("character"), func_452(), joaat("SLOTID_NONE"), bParam0);
}

BOOL func_355(Hash hParam0, BOOL bParam1) // Position - 0xFAEB (64235)
{
	if (func_110(hParam0) == 1779021115)
		return false;

	if (WEAPON::_IS_WEAPON_ONE_HANDED(hParam0))
		if (bParam1)
			return func_68(24);
		else
			return true;

	return false;
}

struct<4> func_356(BOOL bParam0) // Position - 0xFB24 (64292)
{
	int num;

	num = func_213(bParam0);

	if (num == 2 || num == 3)
	{
		if (!INVENTORY::_INVENTORY_IS_GUID_VALID(&Global_1223204))
			Global_1223204 = { func_238(271701509, func_354(bParam0), 12999093, false) };
	
		return Global_1223204;
	}

	return func_238(271701509, func_354(bParam0), 12999093, false);
}

BOOL func_357(Hash hParam0, Hash hParam1) // Position - 0xFB88 (64392)
{
	Hash outSlotId;
	Hash category;
	int i;
	int fitsSlotCount;

	if (hParam0 == 0 || hParam1 == 0)
		return false;

	category = func_110(hParam0);
	fitsSlotCount = ITEMDATABASE::_ITEMDATABASE_GET_FITS_SLOT_COUNT(category);

	for (i = 0; i < fitsSlotCount; i = i + 1)
	{
		if (ITEMDATABASE::_ITEMDATABASE_GET_FITS_SLOT_INFO(category, i, &outSlotId))
			if (ITEMDATABASE::_ITEMDATABASE_CAN_EQUIP_ITEM_ON_CATEGORY(hParam0, hParam1, outSlotId))
				return true;
	}

	return false;
}

BOOL func_358(var uParam0, var uParam1, var uParam2, var uParam3, Any* panParam4, BOOL bParam5, BOOL bParam6) // Position - 0xFBE7 (64487)
{
	if (!INVENTORY::_INVENTORY_IS_GUID_VALID(&uParam0))
		return false;

	if (!INVENTORY::INVENTORY_GET_INVENTORY_ITEM(func_213(bParam5), &uParam0, panParam4, !bParam6))
		return false;

	return true;
}

BOOL func_359(Hash hParam0) // Position - 0xFC17 (64535)
{
	if (func_453(hParam0, joaat("DEFAULT")) == 0)
		return false;

	return true;
}

int func_360(var uParam0) // Position - 0xFC33 (64563)
{
	if (!func_87(*uParam0, 0))
		return 0;

	switch (*uParam0)
	{
		case joaat("CONSUMABLE_CIGARETTE_BOX_USED"):
			*uParam0 = joaat("consumable_cigarette_box");
			return 1;
	
		case joaat("upgrade_fsh_bait_cricket_tin"):
			*uParam0 = joaat("upgrade_fsh_bait_cricket");
			return 1;
	
		case joaat("consumable_cocaine_chewing_gum_used"):
			*uParam0 = joaat("consumable_cocaine_chewing_gum");
			return 1;
	
		case joaat("consumable_chewing_tobacco_used"):
			*uParam0 = joaat("consumable_chewing_tobacco");
			return 1;
	
		case joaat("upgrade_fsh_bait_worm_can"):
			*uParam0 = joaat("upgrade_fsh_bait_worm");
			return 1;
	
		default:
		
	}

	return 0;
}

BOOL func_361(Hash hParam0, var uParam1, BOOL bParam2) // Position - 0xFCAF (64687)
{
	var unk;
	Hash hash;
	var unk6;
	BOOL flag;
	int i;

	if (!func_87(hParam0, 0))
		return false;

	unk = { func_218(hParam0, false, true) };
	hash = joaat("SLOTID_WEAPON_0");
	unk6.f_9 = joaat("SLOTID_NONE");
	flag = false;

	for (i = 0; i < 4; i = i + 1)
	{
		hash = func_235(398 + i, 1);
	
		if (func_236(hParam0, &unk, hash, false))
		{
			flag = func_237(hParam0, &unk6, hash);
		
			if (bParam2 && flag || !flag)
			{
				*uParam1 = hash;
				return true;
			}
		}
	}

	return false;
}

int func_362(Hash hParam0, var uParam1, var uParam2, var uParam3, var uParam4, Hash hParam5, BOOL bParam6) // Position - 0xFD43 (64835)
{
	var guid;
	int inventoryItemCountWithGuid;

	if (!func_87(hParam0, 0))
		return 0;

	guid = { func_238(hParam0, uParam1, hParam5, bParam6) };

	if (!INVENTORY::_INVENTORY_IS_GUID_VALID(&guid))
		return 0;

	inventoryItemCountWithGuid = INVENTORY::_INVENTORY_GET_INVENTORY_ITEM_COUNT_WITH_GUID(func_213(bParam6), &guid, false);
	return inventoryItemCountWithGuid;
}

BOOL func_363(int iParam0, int iParam1) // Position - 0xFD8B (64907)
{
	if (func_11() != -1)
		return MISC::IS_BIT_SET(Global_36638.f_1444[iParam0], iParam1);

	return MISC::IS_BIT_SET(Global_40.f_7832[iParam0], iParam1);
}

BOOL func_364(int iParam0) // Position - 0xFDBE (64958)
{
	if (func_11() != -1)
		if (func_292(iParam0, 4))
			return false;
	else if (func_292(iParam0, 2))
		return false;

	return true;
}

BOOL func_365(int iParam0) // Position - 0xFDEE (65006)
{
	int i;
	int cloudTimeAsInt;
	int num;
	int num2;

	cloudTimeAsInt = NETWORK::GET_CLOUD_TIME_AS_INT();

	if (!func_292(iParam0, 65536) && !func_292(iParam0, 32768))
		return false;

	for (i = 0; i < Global_40.f_7756; i = i + 1)
	{
		if (Global_40.f_7756[i /*3*/].f_2 == iParam0)
		{
			num2 = 3;
		
			if (func_292(iParam0, 131072))
				num2 = 2;
		
			num = cloudTimeAsInt - Global_40.f_7756[i /*3*/];
		
			if (Global_40.f_7756[i /*3*/].f_1 >= num2)
				return true;
		
			if (num < 1800 && func_292(iParam0, 32768))
				return true;
		}
	}

	return false;
}

BOOL func_366(int iParam0) // Position - 0xFE9A (65178)
{
	return Global_1572864.f_3 && iParam0 != false;
}

BOOL func_367() // Position - 0xFEAD (65197)
{
	return Global_1905944.f_5694;
}

void func_368(BOOL bParam0) // Position - 0xFEBC (65212)
{
	if (!ENTITY::DOES_ENTITY_EXIST(Global_35))
		return;

	if (bParam0)
	{
		PLAYER::_SET_PLAYER_HAT_ACCESS(PLAYER::PLAYER_ID(), 15, true);
	}
	else
	{
		PLAYER::_SET_PLAYER_HAT_ACCESS(PLAYER::PLAYER_ID(), 15, false);
		PLAYER::_SET_PLAYER_HAT_ACCESS(PLAYER::PLAYER_ID(), 1, true);
	}

	return;
}

void func_369(int iParam0) // Position - 0xFEFA (65274)
{
	Hash itemContextByIndex;

	if (!DATABINDING::DATABINDING_IS_ENTRY_VALID(Global_1954819.f_5.f_1))
		return;

	if (DATABINDING::_DATABINDING_GET_ARRAY_COUNT(Global_1954819.f_5.f_1) > iParam0)
	{
		itemContextByIndex = DATABINDING::_DATABINDING_GET_ITEM_CONTEXT_BY_INDEX(Global_1954819.f_5.f_1, iParam0);
	
		if (itemContextByIndex == Global_1954819.f_5.f_2[iParam0 /*36*/])
			return;
	}

	DATABINDING::_DATABINDING_INSERT_UI_ITEM_TO_LIST_FROM_CONTEXT_STRING_ALIAS(Global_1954819.f_5.f_1, iParam0, "pause_info_panel_list", Global_1954819.f_5.f_2[iParam0 /*36*/]);
	return;
}

void func_370(BOOL bParam0) // Position - 0xFF68 (65384)
{
	if (!ENTITY::DOES_ENTITY_EXIST(Global_35))
		return;

	ENTITY::IS_ENTITY_DEAD(Global_35) || PED::IS_PED_INJURED(Global_35);
	PED::SET_PED_CONFIG_FLAG(Global_35, 440, !bParam0);
	return;
}

void func_371(BOOL bParam0) // Position - 0xFFA2 (65442)
{
	if (!ENTITY::DOES_ENTITY_EXIST(Global_35))
		return;

	ENTITY::IS_ENTITY_DEAD(Global_35) || PED::IS_PED_INJURED(Global_35);
	PED::SET_PED_CONFIG_FLAG(Global_35, 439, !bParam0);
	return;
}

void func_372(BOOL bParam0) // Position - 0xFFDC (65500)
{
	if (!ENTITY::DOES_ENTITY_EXIST(Global_35))
		return;

	ENTITY::IS_ENTITY_DEAD(Global_35) || PED::IS_PED_INJURED(Global_35);
	PED::SET_PED_CONFIG_FLAG(Global_35, 438, !bParam0);
	return;
}

void func_373(BOOL bParam0) // Position - 0x10018 (65560)
{
	Hash hash;

	hash = 398076311;

	if (bParam0)
		HUD::_ENABLE_HUD_CONTEXT(hash);
	else
		HUD::_DISABLE_HUD_CONTEXT(hash);

	return;
}

void func_374(BOOL bParam0) // Position - 0x1003B (65595)
{
	int promptType;
	Player player;

	promptType = 50;
	player = PLAYER::PLAYER_ID();

	if (bParam0)
	{
		PLAYER::_MODIFY_PLAYER_UI_PROMPT(player, promptType, 0, true);
		PLAYER::_MODIFY_PLAYER_UI_PROMPT(player, promptType, 1, true);
	}
	else
	{
		PLAYER::_MODIFY_PLAYER_UI_PROMPT(player, promptType, 0, false);
		PLAYER::_MODIFY_PLAYER_UI_PROMPT(player, promptType, 1, false);
	}

	return;
}

void func_375(BOOL bParam0) // Position - 0x1007D (65661)
{
	int promptType;
	Player player;

	promptType = 49;
	player = PLAYER::PLAYER_ID();

	if (bParam0)
	{
		PLAYER::_MODIFY_PLAYER_UI_PROMPT(player, promptType, 0, true);
		PLAYER::_MODIFY_PLAYER_UI_PROMPT(player, promptType, 1, true);
	}
	else
	{
		PLAYER::_MODIFY_PLAYER_UI_PROMPT(player, promptType, 0, false);
		PLAYER::_MODIFY_PLAYER_UI_PROMPT(player, promptType, 1, false);
	}

	return;
}

Hash func_376(int iParam0) // Position - 0x100BF (65727)
{
	if (iParam0 == -358215195)
		return 0;

	return Global_1946054.f_1497.f_1[func_280(iParam0, 1) /*3*/];
}

void func_377() // Position - 0x100E7 (65767)
{
	if (!UNLOCK::UNLOCK_IS_UNLOCKED(joaat("SP_ENDLESS_SUMMER_WEAPONS")))
	{
		func_454();
		UNLOCK::UNLOCK_SET_UNLOCKED(joaat("SP_ENDLESS_SUMMER_WEAPONS"), true);
		func_113(joaat("weapon_revolver_cattleman_john"));
		func_160(joaat("weapon_revolver_cattleman_john"), 1, 752097756);
		WEAPON::SET_CURRENT_PED_WEAPON(Global_35, joaat("weapon_revolver_cattleman_john"), true, 2, false, false);
		func_113(joaat("weapon_melee_knife_john"));
		func_160(joaat("weapon_melee_knife_john"), 1, 752097756);
		WEAPON::SET_CURRENT_PED_WEAPON(Global_35, joaat("weapon_melee_knife_john"), true, 4, false, false);
	}

	return;
}

BOOL func_378(Hash hParam0, Any* panParam1, Any* panParam2, Hash hParam3) // Position - 0x1015F (65887)
{
	int inventoryId;

	inventoryId = func_213(false);
	*panParam1 = { func_238(hParam0, func_350(false), hParam3, false) };

	if (!INVENTORY::_INVENTORY_IS_GUID_VALID(panParam1))
		return false;

	if (!INVENTORY::_INVENTORY_GET_FULL_INVENTORY_ITEM_DATA(inventoryId, panParam1, panParam2, 22, 1))
		return false;

	return true;
}

BOOL func_379(Hash hParam0) // Position - 0x101A4 (65956)
{
	if (ITEMDATABASE::_ITEMDATABASE_IS_INTRINSIC_ITEM(hParam0))
		return true;

	return false;
}

int func_380(int iParam0, int iParam1) // Position - 0x101BA (65978)
{
	if (iParam0 > iParam1)
		return iParam1;

	return iParam0;
}

eStackSize func_381() // Position - 0x101D0 (66000)
{
	return Global_1899515;
}

void func_382(var uParam0, int iParam1, int iParam2, int iParam3, int iParam4, int iParam5, int iParam6, BOOL bParam7) // Position - 0x101DC (66012)
{
	int num;
	int i;
	int num2;
	int j;
	int k;
	int l;
	int m;

	num = func_455(*uParam0);
	i = func_456(*uParam0);
	num2 = func_457(*uParam0);
	j = func_458(*uParam0);
	k = func_459(*uParam0);
	l = func_460(*uParam0);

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

	for (m = func_461(i, num); num2 > m; m = func_461(i, num))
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

	func_462(uParam0, l, k, j, num2, i, num);
	return;
}

BOOL func_383(Hash hParam0) // Position - 0x10364 (66404)
{
	return WEAPON::IS_WEAPON_BOW(hParam0);
}

int func_384(Hash hParam0) // Position - 0x10372 (66418)
{
	var unk;

	unk = { func_218(hParam0, true, false) };
	return func_279(unk.f_4);
}

int func_385(Hash hParam0) // Position - 0x1038E (66446)
{
	int num;
	int num2;

	num = 0;
	num2 = 22;

	if (hParam0->f_1[num2 /*3*/] != Global_1946054.f_57[num2 /*11*/] && func_107(hParam0->f_1[num2 /*3*/], 866047851))
		num = num + 1;

	num2 = 37;

	if (hParam0->f_1[num2 /*3*/] != Global_1946054.f_57[num2 /*11*/] && func_107(hParam0->f_1[num2 /*3*/], 866047851))
		num = num + 1;

	num2 = 12;

	if (hParam0->f_1[num2 /*3*/] != Global_1946054.f_57[num2 /*11*/] && func_107(hParam0->f_1[num2 /*3*/], 866047851))
		num = num + 1;

	num2 = 29;

	if (hParam0->f_1[num2 /*3*/] != Global_1946054.f_57[num2 /*11*/] && func_107(hParam0->f_1[num2 /*3*/], 866047851))
		num = num + 1;

	num2 = 30;

	if (hParam0->f_1[num2 /*3*/] != Global_1946054.f_57[num2 /*11*/] && func_107(hParam0->f_1[num2 /*3*/], 866047851))
		num = num + 1;

	num2 = 31;

	if (hParam0->f_1[num2 /*3*/] != Global_1946054.f_57[num2 /*11*/] && func_107(hParam0->f_1[num2 /*3*/], 866047851))
		num = num + 1;

	return num;
}

BOOL func_386(Hash hParam0, var uParam1) // Position - 0x104DF (66783)
{
	Hash hash;
	int num;

	num = func_280(func_463(hParam0), 1);

	if (num >= 39)
		return false;

	if (Global_1946054.f_1497.f_1[num /*3*/] != 0 && Global_1946054.f_1497.f_1[num /*3*/] != Global_1946054.f_57[num /*11*/])
	{
		hash = Global_1946054.f_1497.f_1[num /*3*/];
	
		if (func_110(hash) == hParam0)
		{
			*uParam1 = hash;
			return true;
		}
	}

	*uParam1 = 0;
	return false;
}

int func_387(Hash hParam0, int iParam1, BOOL bParam2, BOOL bParam3) // Position - 0x10556 (66902)
{
	int num;

	if (hParam0 == Global_1946054.f_57[func_280(iParam1, 1) /*11*/])
		return 0;

	num = 0;

	if (!func_284(524288))
	{
		switch (iParam1)
		{
			case joaat("MP_COMPONENT_TYPE_LOADOUT_2"):
				num = num + 1;
				break;
		
			case joaat("MP_COMPONENT_TYPE_LOADOUT_1"):
				num = num + 1;
				break;
		}
	}

	num = num + PED::_0x31B2E7F2E3C58B89(hParam0, joaat("base"), bParam2, bParam3);
	return num;
}

BOOL func_388(Hash hParam0) // Position - 0x105C1 (67009)
{
	switch (hParam0)
	{
		case joaat("clothing_hl_player_boot_007_1"):
			return true;
	
		case joaat("clothing_hl_player_boot_022_2"):
			return true;
	
		case joaat("clothing_hl_player_boot_022_3"):
			return true;
	
		case joaat("clothing_hl_player_boot_009_1"):
			return true;
	
		case joaat("clothing_hl_player_boot_022_4"):
			return true;
	
		default:
		
	}

	return false;
}

Hash func_389(int iParam0) // Position - 0x10604 (67076)
{
	switch (iParam0)
	{
		case 0:
			return joaat("PROVISION_BEAVER_TOOTH_LEGENDARY");
	
		case 1:
			return joaat("PROVISION_BISON_HORN_LEGENDARY");
	
		case 2:
			return joaat("PROVISION_BUCK_ANTLER_LEGENDARY");
	
		case 3:
			return joaat("PROVISION_COUGAR_FANG_LEGENDARY");
	
		case 4:
			return joaat("PROVISION_COYOTE_FANG_LEGENDARY");
	
		case 5:
			return joaat("PROVISION_ELK_ANTLER_LEGENDARY");
	
		case 6:
			return joaat("PROVISION_FOX_CLAW_LEGENDARY");
	
		case 7:
			return joaat("provision_lions_paw");
	
		case 8:
			return joaat("PROVISION_MOOSE_ANTLER_LEGENDARY");
	
		case 9:
			return joaat("PROVISION_PANTHER_EYE_LEGENDARY");
	
		case 10:
			return joaat("PROVISION_PRONGHORN_ANTLER_LEGENDARY");
	
		case 11:
			return joaat("PROVISION_RAM_HORN_LEGENDARY");
	
		case 12:
			return joaat("PROVISION_WOLF_HEART_LEGENDARY");
	
		case 13:
			return joaat("PROVISION_ALLIGATOR_LEGENDARY_TOOTH");
	
		case 14:
			return joaat("provision_cc_vintage_handcuffs");
	
		case 15:
			return joaat("provision_bracelet_gold");
	
		case 16:
			return joaat("PROVISION_BEAR_LEGENDARY_CLAW");
	
		case 17:
			return joaat("provision_rc_quartz_chunk");
	
		case 18:
			return joaat("provision_bracelet_silver");
	
		case 19:
			return joaat("PROVISION_BOAR_TUSK_LEGENDARY");
	
		case 20:
			return joaat("provision_rf_wood_cobalt");
	
		case 21:
			return joaat("provision_earring_gold");
	
		case 22:
			return joaat("PROVISION_BUFFALO_HORN_LEGENDARY");
	
		case 23:
			return joaat("provision_rs_abalone_shell_fragment");
	
		case 24:
			return joaat("provision_earring_silver");
	
		case 25:
			return joaat("PROVISION_OLD_BRASS_COMPASS");
	
		default:
		
	}

	return 0;
}

int func_390(Hash hParam0) // Position - 0x10781 (67457)
{
	return func_464(hParam0, -1);
}

BOOL func_391(int iParam0, BOOL bParam1) // Position - 0x10790 (67472)
{
	return func_465(func_381(), iParam0, bParam1);
}

BOOL func_392(Hash hParam0) // Position - 0x107A4 (67492)
{
	return COLLECTION::_COLLECTABLE_GET_NUM_FOUND(hParam0) > 0;
}

void func_393(int iParam0) // Position - 0x107B4 (67508)
{
	int num;
	int num2;
	int offset;
	int num3;

	num = func_466(iParam0, 1);
	num2 = num / 31;
	offset = num % 31;

	if (Global_1572887.f_12 == -1)
	{
		MISC::SET_BIT(&Global_40.f_283[num2], offset);
	}
	else
	{
		num3 = PLAYER::NETWORK_PLAYER_ID_TO_INT();
	
		if (num3 == 255)
		{
			Global_1058888.f_40497.f_46 = 1;
			MISC::SET_BIT(&Global_1058888.f_40497.f_14[num2], offset);
		}
		else
		{
			MISC::SET_BIT(&Global_1055058[num3 /*116*/].f_72[num2], offset);
		}
	
		MISC::SET_BIT(&Global_1058888.f_40497[num2], offset);
	}

	Global_1934765 = 0;
	return;
}

void func_394(int iParam0) // Position - 0x1084D (67661)
{
	int num;
	int num2;
	int offset;
	int num3;

	num = func_466(iParam0, 1);
	num2 = num / 31;
	offset = num % 31;

	if (Global_1572887.f_12 == -1)
	{
		MISC::CLEAR_BIT(&Global_40.f_283[num2], offset);
	}
	else
	{
		num3 = PLAYER::NETWORK_PLAYER_ID_TO_INT();
	
		if (num3 == 255)
		{
			Global_1058888.f_40497.f_46 = 1;
			MISC::CLEAR_BIT(&Global_1058888.f_40497.f_14[num2], offset);
		}
		else
		{
			MISC::CLEAR_BIT(&Global_1055058[num3 /*116*/].f_72[num2], offset);
		}
	}

	Global_1934765 = 0;
	return;
}

void func_395() // Position - 0x108D3 (67795)
{
	func_394(-939420910);
	func_394(-1187950766);
	func_394(356365161);
	func_394(753127042);
	func_394(-2038424081);
	func_394(1884271742);
	func_394(459290420);
	return;
}

void func_396() // Position - 0x1091A (67866)
{
	func_394(704802028);
	func_394(588987611);
	func_394(2008888900);
	func_394(1649996811);
	func_394(227918160);
	func_394(168171957);
	func_394(1193080109);
	func_394(-491981251);
	func_394(-639037538);
	func_394(-618620429);
	return;
}

BOOL func_397(int iParam0) // Position - 0x1097C (67964)
{
	int num;
	int num2;
	int offset;

	num = func_466(iParam0, 1);
	num2 = num / 31;
	offset = num % 31;

	if (Global_1572887.f_12 == -1)
		return MISC::IS_BIT_SET(Global_40.f_283[num2], offset);

	return MISC::IS_BIT_SET(Global_1058888.f_40497[num2], offset);
}

BOOL func_398(Hash hParam0) // Position - 0x109CB (68043)
{
	return COLLECTION::_COLLECTABLE_GET_NUM_FOUND(hParam0) > 0;
}

int func_399(Hash hParam0) // Position - 0x109DB (68059)
{
	switch (hParam0)
	{
		case joaat("exotic_stage_02"):
			return 2;
	
		case joaat("exotic_stage_01"):
			return 1;
	
		case joaat("exotic_stage_05"):
			return 16;
	
		case joaat("exotic_stage_04"):
			return 8;
	
		case joaat("exotic_stage_03"):
			return 4;
	
		default:
		
	}

	return 0;
}

void func_400(int iParam0) // Position - 0x10A20 (68128)
{
	Global_40.f_12019.f_43 = Global_40.f_12019.f_43 || iParam0;
	return;
}

BOOL func_401(Hash hParam0) // Position - 0x10A3B (68155)
{
	return COLLECTION::_COLLECTABLE_GET_NUM_FOUND(hParam0) > 0;
}

int func_402(int iParam0, int iParam1) // Position - 0x10A4B (68171)
{
	switch (iParam0)
	{
		case 0:
			return joaat("MP_COMPONENT_TYPE_HEAD");
	
		case 1:
			return joaat("MP_COMPONENT_TYPE_HAIR");
	
		case 2:
			return joaat("MP_COMPONENT_TYPE_EYES");
	
		case 3:
			return joaat("MP_COMPONENT_TYPE_TEETH");
	
		case 4:
			return joaat("MP_COMPONENT_TYPE_BEARD");
	
		case 5:
			return joaat("MP_COMPONENT_TYPE_BEARDS_CHIN");
	
		case 6:
			return joaat("MP_COMPONENT_TYPE_BEARDS_CHOPS");
	
		case 7:
			return joaat("MP_COMPONENT_TYPE_BEARDS_MUSTACHE");
	
		case 8:
			return joaat("MP_COMPONENT_TYPE_UPPER_BODY");
	
		case 9:
			return joaat("MP_COMPONENT_TYPE_LOWER_BODY");
	
		case 10:
			return 1108822547;
	
		case 11:
			return -338487716;
	
		case 12:
			return 1742327865;
	
		case 13:
			return 1600962399;
	
		case 14:
			return 1849504272;
	
		case 15:
			return 1672288269;
	
		case 16:
			return 1250092473;
	
		case 17:
			return -893163968;
	
		case 18:
			return -450913544;
	
		case 19:
			return -1364808185;
	
		case 20:
			return -1197751823;
	
		case 21:
			return 304805134;
	
		case 22:
			return -1505978566;
	
		case 23:
			return 1145151482;
	
		case 24:
			return joaat("MP_COMPONENT_TYPE_SATCHEL");
	
		case 25:
			return joaat("MP_COMPONENT_TYPE_LOADOUT_1");
	
		case 26:
			return joaat("MP_COMPONENT_TYPE_LOADOUT_2");
	
		case 27:
			return joaat("MP_COMPONENT_TYPE_LOADOUT_3");
	
		case 28:
			return joaat("MP_COMPONENT_TYPE_LOADOUT_4");
	
		case 29:
			return -426430150;
	
		case 30:
			return 1788623170;
	
		case 31:
			return -1130865351;
	
		case 32:
			return -1884748965;
	
		case 33:
			return -1586649372;
	
		case 34:
			return 788010710;
	
		case 35:
			return 1958421083;
	
		case 36:
			return -1944638739;
	
		case 37:
			return 1900541263;
	
		case 38:
			return -1489346253;
	
		case 39:
			return -358215195;
	
		default:
		
	}

	iParam1 >= 1;
	return iParam1;
}

void func_403() // Position - 0x10C9A (68762)
{
	int i;

	Global_1946054.f_1378 = Global_1946054.f_1497;

	for (i = 0; i < 39; i = i + 1)
	{
		Global_1946054.f_1378.f_1[i /*3*/] = { Global_1946054.f_1497.f_1[i /*3*/] };
	}

	return;
}

void func_404(int iParam0) // Position - 0x10CE1 (68833)
{
	func_411(iParam0, 8, 6);
	return;
}

void func_405(int iParam0) // Position - 0x10CF2 (68850)
{
	func_467(&(Global_1946054.f_2589), iParam0);
	return;
}

void func_406(int iParam0, int iParam1) // Position - 0x10D07 (68871)
{
	func_468(&(Global_1946054.f_2589), iParam0, iParam1);
	return;
}

void func_407(Hash hParam0, int iParam1, int iParam2) // Position - 0x10D1E (68894)
{
	hParam0->f_2 = hParam0->f_2 || iParam1;
	return;
}

void func_408(Hash hParam0, Hash hParam1, int iParam2, BOOL bParam3, BOOL bParam4) // Position - 0x10D31 (68913)
{
	int num;
	int num2;
	Hash hash;
	int num3;

	num2 = 12;
	hash = func_110(hParam0->f_1[iParam2 /*3*/]);
	num3 = 0;

	if (bParam3)
		num3 = 3;

	if (func_469(iParam2, 65536) && hParam0->f_1[num2 /*3*/] == -452402570)
	{
		hParam0->f_1[num2 /*3*/] = Global_1946054.f_57[num2 /*11*/];
		hParam0->f_1[num2 /*3*/].f_1 = 0;
	
		if (bParam4)
			func_406(num2, num3);
	}

	if (func_302(-1586649372) && func_469(iParam2, 524288))
	{
		num2 = 33;
		hParam0->f_1[num2 /*3*/] = Global_1946054.f_57[num2 /*11*/];
		hParam0->f_1[num2 /*3*/].f_1 = 0;
	
		if (bParam4)
			func_406(num2, num3);
	}

	switch (hash)
	{
		case -1719060085:
		case -852381396:
		case 153430294:
		case 1033860813:
		case 1096747416:
		case 1282123855:
			func_470(hParam0, true & bParam4, true & bParam4, true & bParam4, bParam3);
			break;
	
		case -1423861687:
			func_470(hParam0, true & bParam4, true & bParam4, true & bParam4, bParam3);
			num2 = 16;
		
			if (hParam0->f_1[num2 /*3*/].f_1 == joaat("base"))
			{
				hParam0->f_1[num2 /*3*/].f_1 = -1539589426;
			
				if (bParam4)
					func_406(num2, num3);
			}
		
			if (hParam0->f_1[num2 /*3*/].f_1 == 1530758430)
			{
				hParam0->f_1[num2 /*3*/].f_1 = 1334603721;
			
				if (bParam4)
					func_406(num2, num3);
			}
			break;
	
		case -923693316:
			num2 = 36;
		
			if (hParam0->f_1[num2 /*3*/] == Global_1946054.f_57[num2 /*11*/])
			{
				hParam0->f_1[iParam2 /*3*/] = Global_1946054.f_57[iParam2 /*11*/];
				hParam0->f_1[iParam2 /*3*/].f_1 = 0;
			
				if (bParam4)
					func_406(num2, num3);
			}
		
			if (hParam0->f_1[iParam2 /*3*/] != Global_1946054.f_57[iParam2 /*11*/] && func_388(Global_1946054.f_1497.f_1[num2 /*3*/]) || func_107(Global_1946054.f_1497.f_1[num2 /*3*/], -1638171711))
			{
				hParam0->f_1[iParam2 /*3*/] = Global_1946054.f_57[iParam2 /*11*/];
				hParam0->f_1[iParam2 /*3*/].f_1 = 0;
			
				if (bParam4)
					func_406(num2, num3);
			}
			break;
	
		case -839140560:
			if (hParam1 == Global_1946054.f_57[iParam2 /*11*/])
			{
				num2 = 37;
			
				if (hParam0->f_1[num2 /*3*/] != Global_1946054.f_57[num2 /*11*/])
				{
					hParam0->f_1[num2 /*3*/] = Global_1946054.f_57[num2 /*11*/];
					hParam0->f_1[num2 /*3*/].f_1 = 0;
				
					if (bParam4)
						func_406(num2, num3);
				}
			
				num2 = 38;
			
				if (hParam0->f_1[num2 /*3*/] != Global_1946054.f_57[num2 /*11*/])
				{
					hParam0->f_1[num2 /*3*/] = Global_1946054.f_57[num2 /*11*/];
					hParam0->f_1[num2 /*3*/].f_1 = 0;
				
					if (bParam4)
						func_406(num2, num3);
				}
			
				num2 = 35;
			
				if (-923693316 == func_110(hParam0->f_1[num2 /*3*/]))
				{
					hParam0->f_1[num2 /*3*/] = Global_1946054.f_57[num2 /*11*/];
					hParam0->f_1[num2 /*3*/].f_1 = 0;
				
					if (bParam4)
						func_406(num2, num3);
				}
			}
			else
			{
				num2 = 35;
			
				if (func_388(hParam1) && hParam0->f_1[num2 /*3*/] != Global_1946054.f_57[num2 /*11*/] && -923693316 == func_110(hParam0->f_1[num2 /*3*/]))
				{
					hParam0->f_1[num2 /*3*/] = Global_1946054.f_57[num2 /*11*/];
					hParam0->f_1[num2 /*3*/].f_1 = 0;
				
					if (bParam4)
						func_406(num2, num3);
				}
			}
			break;
	
		case -497931013:
			func_470(hParam0, true & bParam4, false, true, bParam3);
			break;
	
		case 688587926:
			func_470(hParam0, false, true & bParam4, true & bParam4, bParam3);
			num2 = 22;
		
			if (hParam0->f_1[num2 /*3*/] == Global_1946054.f_57[num2 /*11*/])
				break;
		
			num = 16;
		
			if (hParam0->f_1[num /*3*/].f_1 == joaat("base") || hParam0->f_1[num /*3*/].f_1 == 1530758430)
			{
				hParam0->f_1[num2 /*3*/] = Global_1946054.f_57[num2 /*11*/];
				hParam0->f_1[num2 /*3*/].f_1 = 0;
			
				if (bParam4)
					func_406(num2, num3);
			}
			break;
	
		case 698653232:
			if (hParam1 == Global_1946054.f_57[iParam2 /*11*/])
			{
				num2 = 12;
			
				if (hParam0->f_1[num2 /*3*/] == joaat("clothing_hl_player_necktie_004_3"))
				{
					hParam0->f_1[num2 /*3*/] = Global_1946054.f_57[num2 /*11*/];
					hParam0->f_1[num2 /*3*/].f_1 = 0;
				
					if (bParam4)
						func_406(num2, num3);
				}
			}
		
			func_470(hParam0, true & bParam4, true & bParam4, true & bParam4, bParam3);
			break;
	
		case 1769055947:
			num2 = 36;
		
			if (hParam0->f_1[iParam2 /*3*/] != Global_1946054.f_57[iParam2 /*11*/] && func_107(Global_1946054.f_1497.f_1[num2 /*3*/], -1638171711))
			{
				hParam0->f_1[iParam2 /*3*/] = Global_1946054.f_57[iParam2 /*11*/];
				hParam0->f_1[iParam2 /*3*/].f_1 = 0;
			
				if (bParam4)
					func_406(num2, num3);
			}
			break;
	
		case 1868067663:
			func_470(hParam0, true & bParam4, true & bParam4, false, bParam3);
			num2 = 22;
		
			if (hParam0->f_1[num2 /*3*/] != Global_1946054.f_57[num2 /*11*/])
			{
				hParam0->f_1[num2 /*3*/] = Global_1946054.f_57[num2 /*11*/];
				hParam0->f_1[num2 /*3*/].f_1 = 0;
			
				if (bParam4)
					func_406(num2, num3);
			}
			break;
	}

	switch (func_110(hParam1))
	{
		case -525676072:
			num2 = 12;
		
			if (81053684 == func_110(hParam0->f_1[num2 /*3*/]) || func_107(hParam0->f_1[num2 /*3*/], 866047851))
			{
				hParam0->f_1[num2 /*3*/] = Global_1946054.f_57[num2 /*11*/];
				hParam0->f_1[num2 /*3*/].f_1 = 0;
			
				if (bParam4)
					func_406(num2, num3);
			}
			break;
	
		case 81053684:
			num2 = 10;
		
			if (-525676072 == func_110(hParam0->f_1[num2 /*3*/]))
			{
				hParam0->f_1[num2 /*3*/] = Global_1946054.f_57[num2 /*11*/];
				hParam0->f_1[num2 /*3*/].f_1 = 0;
			
				if (bParam4)
					func_406(num2, num3);
			}
			break;
	}

	return;
}

Hash func_409(Hash hParam0, int iParam1, Hash hParam2, BOOL bParam3) // Position - 0x11375 (70517)
{
	BOOL flag;

	flag = func_471(0);

	if (hParam2 != 0 && func_472(hParam0, flag, hParam2, bParam3) != -1)
		return hParam2;

	if (func_473(hParam0, func_402(iParam1, 1), &hParam2))
		return hParam2;

	return 0;
}

void func_410(Hash hParam0, BOOL bParam1, int iParam2) // Position - 0x113BB (70587)
{
	int num;
	int num2;
	int i;
	int num3;
	int num4;
	int num5;
	BOOL flag;
	BOOL flag2;
	int num6;

	flag = func_11() != -1;
	flag2 = func_471(0);

	if (func_284(32768))
		num2 = num2 + 1;

	for (i = 0; i < 39; i = i + 1)
	{
		num = Global_1946054.f_57.f_430[i];
	
		if (num <= -1 || num >= 39)
		{
		}
		else
		{
			num5 = func_402(num, 1);
		
			if (func_474(num5, 8))
			{
			}
			else if (Global_1946054.f_57[num /*11*/].f_2[0] == joaat("MISSING") || hParam0->f_1[num /*3*/] == 0)
			{
			}
			else if (func_474(num5, 6) || hParam0->f_1[num /*3*/] == Global_1946054.f_57[num /*11*/])
			{
			}
			else
			{
				num4 = func_387(hParam0->f_1[num /*3*/], num5, flag2, flag);
			
				if (num2 + num4 > 31)
				{
					num3 = i;
					break;
				}
			
				num2 = num2 + num4;
			}
		}
	}

	num6 = func_475(hParam0);

	if (num3 > 0)
	{
		if (!func_284(524288))
		{
			func_413(524288);
			num2 = num2 - num6;
		}
	
		for (i = num3; i <= 38; i = i + 1)
		{
			num = Global_1946054.f_57.f_430[i];
		
			if (num <= -1 || num >= 39)
			{
			}
			else
			{
				num5 = func_402(num, 1);
			
				if (func_474(num5, 8))
				{
				}
				else if (Global_1946054.f_57[num /*11*/].f_2[0] == joaat("MISSING") || hParam0->f_1[num /*3*/] == 0)
				{
				}
				else if (func_474(num5, 6) || hParam0->f_1[num /*3*/] == Global_1946054.f_57[num /*11*/])
				{
				}
				else
				{
					num4 = func_387(hParam0->f_1[num /*3*/], num5, flag2, flag);
				
					if (num2 + num4 > 31)
					{
						hParam0->f_1[num /*3*/] = Global_1946054.f_57[num /*11*/];
						hParam0->f_1[num /*3*/].f_1 = 0;
					
						if (bParam1)
							func_406(num, iParam2);
					}
				
					num2 = num2 + num4;
				}
			}
		}
	}

	if (num2 + num6 < 31)
		func_416(524288);

	return;
}

void func_411(int iParam0, int iParam1, int iParam2) // Position - 0x115D8 (71128)
{
	Global_1946054.f_57[func_280(iParam0, 1) /*11*/].f_10 = Global_1946054.f_57[func_280(iParam0, 1) /*11*/].f_10 - Global_1946054.f_57[func_280(iParam0, 1) /*11*/].f_10 && iParam1;
	return;
}

void func_412(int iParam0, BOOL bParam1, BOOL bParam2, BOOL bParam3) // Position - 0x11617 (71191)
{
	int i;

	if (*iParam0 <= 0)
		return;

	for (i = 0; i < *iParam0; i = i + 1)
	{
		func_476(iParam0->f_2[i /*2*/], bParam1, bParam2);
	}

	if (func_11() == -1)
	{
		if (Global_40.f_7729 != 0 || !func_477(2, Global_26796.f_776) || Global_1946054.f_1497 != func_435(0))
		{
			if (Global_40.f_7157[Global_40.f_7729 /*3*/] & 512 != 0)
			{
				Global_40.f_7157[Global_40.f_7729 /*3*/] = Global_40.f_7157[Global_40.f_7729 /*3*/] - Global_40.f_7157[Global_40.f_7729 /*3*/] & 4096;
				Global_40.f_7729 = 0;
				Global_1905941 = Global_40.f_7729;
				Global_40.f_7157[Global_40.f_7729 /*3*/] = Global_40.f_7157[Global_40.f_7729 /*3*/] | 4096;
				Global_1946054.f_1497 = func_435(Global_40.f_7729);
				Global_1946054.f_1378 = func_435(Global_40.f_7729);
				Global_26796.f_776 = 0;
				func_478(-1, false, 6);
			}
		}
	}

	if (bParam3)
		func_479(false, true);

	return;
}

void func_413(BOOL bParam0) // Position - 0x11736 (71478)
{
	Global_1946054 = Global_1946054 || bParam0;
	return;
}

void func_414(int iParam0, var uParam1, var uParam2, var uParam3) // Position - 0x11749 (71497)
{
	int i;
	int num;

	switch (iParam0)
	{
		case 1:
		case 2:
		case 3:
		case 4:
		case 5:
		case 6:
		case 7:
		case 8:
		case 9:
		case 10:
		case 11:
		case 12:
		case 13:
		case 14:
		case 15:
		case 16:
		case 17:
		case 18:
		case 19:
		case 20:
		case 21:
		case 22:
		case 26:
			if (Global_1946054.f_850 >= 25)
				return;
		
			if (func_480(iParam0))
			{
				for (i = 0; i < Global_1946054.f_850; i = i + 1)
				{
					num = (Global_1946054.f_855 + i) % 25;
				
					if (Global_1946054.f_668[num /*4*/] == iParam0 && Global_1946054.f_668[num /*4*/].f_1 == iParam0.f_1 && Global_1946054.f_668[num /*4*/].f_2 == iParam0.f_2)
						return;
				}
			}
		
			func_481(iParam0);
			Global_1946054.f_668[Global_1946054.f_856 /*4*/] = { iParam0 };
			Global_1946054.f_850 = Global_1946054.f_850 + 1;
			Global_1946054.f_856 = (Global_1946054.f_856 + 1) % 25;
			func_413(8);
			break;
	
		case 23:
		case 24:
		case 25:
		case 27:
		case 28:
		case 29:
			if (Global_1946054.f_851 >= 25)
				return;
		
			if (func_480(iParam0))
				return;
		
			func_481(iParam0);
			Global_1946054.f_567[Global_1946054.f_851 /*4*/] = { iParam0 };
			Global_1946054.f_851 = Global_1946054.f_851 + 1;
			func_413(8);
			break;
	
		case 30:
		case 31:
		case 32:
		case 33:
		case 35:
		case 36:
			func_288(iParam0, iParam0.f_1, iParam0.f_2);
			break;
	}

	return;
}

void func_415(var uParam0) // Position - 0x11955 (72021)
{
	*uParam0 = 0;
	uParam0->f_1 = 0;
	uParam0->f_8 = 0;
	uParam0->f_2 = 0;
	uParam0->f_3[0] = 0;
	uParam0->f_3[1] = 0;
	uParam0->f_3[2] = 0;
	uParam0->f_3[3] = 0;
	uParam0->f_9 = 0;
	uParam0->f_10 = 0;
	uParam0->f_11 = 0;

	if (uParam0->f_12)
		PED::_RELEASE_META_PED_ASSET_REQUEST(uParam0->f_13);

	uParam0->f_12 = 0;
	return;
}

void func_416(BOOL bParam0) // Position - 0x119B3 (72115)
{
	Global_1946054 = Global_1946054 - Global_1946054 && bParam0;
	return;
}

BOOL func_417(int iParam0, int iParam1) // Position - 0x119CB (72139)
{
	return iParam0 && iParam1 != false;
}

void func_418(int iParam0, var uParam1, var uParam2, var uParam3) // Position - 0x119DA (72154)
{
	int i;
	int num;

	if (Global_1946054.f_852 >= 20)
		return;

	if (func_480(iParam0))
	{
		for (i = 0; i < Global_1946054.f_852; i = i + 1)
		{
			num = (Global_1946054.f_853 + i) % 20;
		
			if (Global_1946054.f_769[num /*4*/] == iParam0 && Global_1946054.f_769[num /*4*/].f_2 == iParam0.f_2 && Global_1946054.f_769[num /*4*/].f_3 == iParam0.f_3 && Global_1946054.f_769[num /*4*/].f_1 == iParam0.f_1)
				return;
		
			if (Global_1946054.f_769[num /*4*/] == 34 && func_480(20))
				return;
		}
	}

	func_481(iParam0);
	Global_1946054.f_769[Global_1946054.f_854 /*4*/] = { iParam0 };
	Global_1946054.f_852 = Global_1946054.f_852 + 1;
	Global_1946054.f_854 = (Global_1946054.f_854 + 1) % 20;
	func_413(8);
	return;
}

BOOL func_419() // Position - 0x11ADE (72414)
{
	if (Global_1572887.f_12 != -1)
		return false;

	return Global_1347477.f_203;
}

float func_420(int iParam0) // Position - 0x11AFA (72442)
{
	return Global_40.f_11095[iParam0];
}

float func_421() // Position - 0x11B0C (72460)
{
	float num;
	int num2;

	num = func_482(13);
	num2 = func_483(num);

	if (num2 == 0)
		return 0.15f;

	if (num2 == 10 || num2 == -10)
		return -0.25f;

	return 0f;
}

float func_422() // Position - 0x11B4F (72527)
{
	if (PED::IS_PED_ON_MOUNT(Global_35))
		return 0.25f;

	return 0f;
}

float func_423() // Position - 0x11B6A (72554)
{
	if (func_246())
		if (DLC::_GET_SPECIAL_EDITION_CORE_STATS_BONUS_ENABLED())
			return 0.2f;

	return 0f;
}

float func_424() // Position - 0x11B89 (72585)
{
	if (Global_40.f_39 == joaat("player_three"))
		return 0f;

	if (Global_40.f_11095.f_67 >= 9)
		return -0.2f;

	if (Global_40.f_11095.f_67 >= 7)
		return -0.05f;

	return 0f;
}

var func_425() // Position - 0x11BCB (72651)
{
	return Global_1954815.f_3;
}

void func_426(int iParam0, int iParam1, BOOL bParam2) // Position - 0x11BD9 (72665)
{
	char* str;

	str = func_484(iParam0, 1, false, false);
	str = MISC::VAR_STRING(2, str, iParam1);
	DATABINDING::_DATABINDING_WRITE_DATA_STRING(Global_1954819.f_5.f_2[iParam0 /*36*/].f_12[1], str);
	DATABINDING::_DATABINDING_WRITE_DATA_BOOL(Global_1954819.f_5.f_2[iParam0 /*36*/].f_16[1], bParam2);
	return;
}

void func_427(int iParam0, float fParam1, BOOL bParam2) // Position - 0x11C25 (72741)
{
	char* str;

	str = func_484(iParam0, 2, false, false);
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

float func_428(float fParam0, float fParam1, float fParam2) // Position - 0x11D6B (73067)
{
	if (fParam0 > fParam2)
		return fParam2;
	else if (fParam0 < fParam1)
		return fParam1;

	return fParam0;
}

BOOL func_429() // Position - 0x11D92 (73106)
{
	return func_482(12) <= -99f;
}

BOOL func_430() // Position - 0x11DA6 (73126)
{
	return func_482(12) >= 99f;
}

int func_431() // Position - 0x11DBA (73146)
{
	int i;
	Hash hash;
	int num;

	num = 0;

	for (i = 0; i < Global_1946054.f_2657.f_19; i = i + 1)
	{
		hash = Global_1946054.f_2657[i];
	
		if (func_110(hash) == -999503751)
			if (func_485() != hash)
				num = num + 1;
	}

	return num;
}

BOOL func_432(eStackSize essParam0) // Position - 0x11E0B (73227)
{
	if (!func_297(essParam0))
		return false;

	if (func_436(essParam0, 4))
		return true;

	return false;
}

BOOL func_433(eStackSize essParam0) // Position - 0x11E30 (73264)
{
	if (!func_297(essParam0))
		return false;

	if (func_436(essParam0, 2))
		return true;

	return false;
}

void func_434(eStackSize essParam0, BOOL bParam1, BOOL bParam2) // Position - 0x11E55 (73301)
{
	if (!func_297(essParam0))
		return;

	if (!func_433(essParam0))
	{
		func_439(essParam0, 2);
	
		if (bParam2)
			if (!func_8(0, false, true))
				func_42(true, 4);
	
		if (!func_437() && !bParam1 && !func_8(0, false, true))
			func_438(MISC::VAR_STRING(10, "OUT_JOURN_ADD", func_486(essParam0)), 10000, 0, 0, 0, true);
	}

	return;
}

Hash func_435(eStackSize essParam0) // Position - 0x11ECA (73418)
{
	switch (essParam0)
	{
		case 0:
			return 166243423;
	
		case 1:
			return 1383300684;
	
		case 2:
			return 2051441678;
	
		case 3:
			return 162509669;
	
		case 4:
			return 635948769;
	
		case 5:
			return 274995506;
	
		case 6:
			return 1661121390;
	
		case 7:
			return 1164374808;
	
		case 8:
			return 1160643979;
	
		case 9:
			return 624063935;
	
		case 10:
			return -1476781101;
	
		case 11:
			return 294553332;
	
		case 12:
			return 1788874135;
	
		case 13:
			return 1784889667;
	
		case 14:
			return 439606975;
	
		case 15:
			return 1560492757;
	
		case 16:
			return -769081407;
	
		case 17:
			return 1902428294;
	
		case 18:
			return -2114499732;
	
		case 19:
			return 800827126;
	
		case 20:
			return 688004210;
	
		case 21:
			return 1351927599;
	
		case 22:
			return 2032023096;
	
		case 23:
			return -291256376;
	
		case 24:
			return -1826731591;
	
		case 25:
			return 2119049229;
	
		case 26:
			return 1352942778;
	
		case 27:
			return 1964379549;
	
		case 28:
			return 1201189539;
	
		case 29:
			return joaat("CLOTHING_OUTFIT_NEW_RHDSHOP_001_H");
	
		case 30:
			return joaat("CLOTHING_OUTFIT_NEW_RHDSHOP_001_L");
	
		case 31:
			return joaat("CLOTHING_OUTFIT_NEW_RHDSHOP_002_H");
	
		case 32:
			return joaat("CLOTHING_OUTFIT_NEW_RHDSHOP_002_L");
	
		case 33:
			return joaat("CLOTHING_OUTFIT_NEW_BLCKSHOP_001_H");
	
		case 34:
			return joaat("CLOTHING_OUTFIT_NEW_BLCKSHOP_001_L");
	
		case 35:
			return joaat("CLOTHING_OUTFIT_NEW_BLCKSHOP_002_H");
	
		case 36:
			return joaat("CLOTHING_OUTFIT_NEW_BLCKSHOP_002_L");
	
		case 37:
			return joaat("CLOTHING_OUTFIT_AMDSHOP_001_H");
	
		case 38:
			return joaat("CLOTHING_OUTFIT_AMDSHOP_001_L");
	
		case 39:
			return joaat("CLOTHING_OUTFIT_AMDSHOP_002_H");
	
		case 40:
			return joaat("CLOTHING_OUTFIT_AMDSHOP_002_L");
	
		case 41:
			return joaat("CLOTHING_OUTFIT_NEW_VALSHOP_001_H");
	
		case 42:
			return joaat("CLOTHING_OUTFIT_NEW_VALSHOP_001_L");
	
		case 43:
			return joaat("CLOTHING_OUTFIT_NEW_VALSHOP_002_H");
	
		case 44:
			return joaat("CLOTHING_OUTFIT_NEW_VALSHOP_002_L");
	
		case 45:
			return joaat("CLOTHING_OUTFIT_NEW_WALSHOP_001_H");
	
		case 46:
			return joaat("CLOTHING_OUTFIT_NEW_WALSHOP_001_L");
	
		case 47:
			return joaat("CLOTHING_OUTFIT_NEW_WALSHOP_002_H");
	
		case 48:
			return joaat("CLOTHING_OUTFIT_NEW_WALSHOP_002_L");
	
		case 49:
			return joaat("CLOTHING_OUTFIT_NEW_TBLSHOP_001_H");
	
		case 50:
			return joaat("CLOTHING_OUTFIT_NEW_TBLSHOP_001_L");
	
		case 51:
			return joaat("CLOTHING_OUTFIT_NEW_TBLSHOP_002_H");
	
		case 52:
			return joaat("CLOTHING_OUTFIT_NEW_TBLSHOP_002_L");
	
		case 53:
			return joaat("CLOTHING_OUTFIT_NEW_STRSHOP_001_H");
	
		case 54:
			return joaat("CLOTHING_OUTFIT_NEW_STRSHOP_001_L");
	
		case 55:
			return joaat("CLOTHING_OUTFIT_NEW_STRSHOP_002_H");
	
		case 56:
			return joaat("CLOTHING_OUTFIT_NEW_STRSHOP_002_L");
	
		case 57:
			return joaat("CLOTHING_OUTFIT_NEW_SDSHOP_001_H");
	
		case 58:
			return 1389254668;
	
		case 59:
			return joaat("CLOTHING_OUTFIT_NEW_SDSHOP_002_H");
	
		case 60:
			return joaat("CLOTHING_OUTFIT_NEW_SDSHOP_002_L");
	
		case 61:
			return -272211555;
	
		case 62:
			return -361635024;
	
		case 64:
			return -55563408;
	
		case 65:
			return -409616653;
	
		case 66:
			return -1243402388;
	
		case 67:
			return 65931886;
	
		case 68:
			return 1371678229;
	
		case 69:
			return 2102263084;
	
		case 70:
			return -1205612021;
	
		case 71:
			return -1914506115;
	
		case 72:
			return -926815459;
	
		case 73:
			return -389591806;
	
		case 74:
			return -1300731953;
	
		case 75:
			return 802495462;
	
		case 76:
			return 1460520700;
	
		case 77:
			return 842905332;
	
		case 78:
			return -1951220140;
	
		case 79:
			return 1511551084;
	
		case 80:
			return 523337834;
	
		case 81:
			return -1725704631;
	
		case 82:
			return -19271249;
	
		case 83:
			return 1257427489;
	
		case 84:
			return 214175524;
	
		case 85:
			return -659341240;
	
		case 86:
			return -1303643297;
	
		case 87:
			return 2038771525;
	
		case 88:
			return 411856831;
	
		case 89:
			return -535599244;
	
		case 90:
			return 1156438275;
	
		case 91:
			return -1611873049;
	
		case 92:
			return 594312243;
	
		case 93:
			return 890706995;
	
		case 94:
			return -978578725;
	
		default:
		
	}

	return 0;
}

BOOL func_436(eStackSize essParam0, BOOL bParam1) // Position - 0x123FF (74751)
{
	if (!func_297(essParam0))
		return false;

	return Global_40.f_7157[essParam0 /*3*/] && bParam1 != false;
}

BOOL func_437() // Position - 0x12424 (74788)
{
	int currentMessage;

	currentMessage = UIFEED::UI_FEED_GET_CURRENT_MESSAGE(1);
	return currentMessage != 0 && UIFEED::_UI_FEED_GET_MESSAGE_STATE(currentMessage) == 4;
}

int func_438(const char* sParam0, int iParam1, int iParam2, int iParam3, int iParam4, BOOL bParam5) // Position - 0x12444 (74820)
{
	int num;
	var unk13;
	int num2;

	num = -2;
	num = iParam1;
	num.f_1 = iParam2;
	num.f_2 = iParam3;
	num.f_3 = iParam4;
	unk13.f_1 = sParam0;
	num2 = UIFEED::_UI_FEED_POST_HELP_TEXT(&num, &unk13, bParam5);
	return num2;
}

void func_439(eStackSize essParam0, BOOL bParam1) // Position - 0x1247F (74879)
{
	if (!func_297(essParam0))
		return;

	Global_40.f_7157[essParam0 /*3*/] = Global_40.f_7157[essParam0 /*3*/] || bParam1;
	return;
}

int func_440(int iParam0, BOOL bParam1) // Position - 0x124AB (74923)
{
	int num;

	num = 0;

	switch (iParam0)
	{
		case -2061583405:
			num = Global_1946054.f_2657.f_26.f_1;
			break;
	
		case -1719060085:
			num = 1;
			break;
	
		case -999503751:
			num = Global_1946054.f_2657.f_26;
			break;
	
		case -525676072:
			num = Global_1946054.f_2657.f_26.f_2;
			break;
	
		case -413129408:
			num = 1;
			break;
	
		case 81053684:
			num = 1;
			break;
	
		default:
			return 0;
	}

	switch (iParam0)
	{
		case -999503751:
			if (num > 0 && !bParam1)
				num = num - 1;
			break;
	}

	return num;
}

void func_441(Hash hParam0, BOOL bParam1) // Position - 0x1254E (75086)
{
	int num;

	num = func_487(hParam0);

	switch (num)
	{
		case 0:
			if (bParam1)
				func_109(50);
			else
				func_109(48);
			break;
	
		case 1:
			if (bParam1)
				func_109(51);
			else
				func_109(49);
			break;
	
		case 2:
			if (bParam1)
			{
				if (!func_488(num))
				{
					Global_40.f_11095.f_60 = Global_40.f_11095.f_60 + 0.1f;
					func_141();
				}
			}
			else
			{
				Global_40.f_11095.f_60 = Global_40.f_11095.f_60 + 0.1f;
				func_141();
			}
			break;
	
		case 3:
			func_109(24);
		
			if (bParam1)
			{
				if (!func_488(num))
				{
					Global_40.f_11095.f_60 = Global_40.f_11095.f_60 + 0.1f;
					func_141();
				}
			}
			break;
	}

	return;
}

void func_442(int iParam0) // Position - 0x1262D (75309)
{
	int num;

	num = 0;

	switch (iParam0)
	{
		case 0:
		case 2:
		case 4:
			if (func_489(0))
				num = num + 1;
		
			if (func_489(2))
				num = num + 1;
		
			if (func_489(4))
				num = num + 1;
		
			if (!func_490(16))
			{
				if (num == 1)
				{
					func_491();
					func_100(456, true);
					func_492(16);
				}
			}
		
			if (!func_490(32))
			{
				if (num >= 3)
				{
					func_491();
					func_100(456, true);
					func_492(32);
				}
			}
			break;
	
		case 1:
		case 3:
		case 7:
			if (func_489(1))
				num = num + 1;
		
			if (func_489(3))
				num = num + 1;
		
			if (func_489(7))
				num = num + 1;
		
			if (!func_490(1))
			{
				if (num == 1)
				{
					func_493();
					func_100(457, true);
					func_492(1);
				}
			}
		
			if (!func_490(2))
			{
				if (num >= 3)
				{
					func_493();
					func_100(457, true);
					func_492(2);
				}
			}
			break;
	
		case 5:
		case 6:
		case 8:
			if (func_489(5))
				num = num + 1;
		
			if (func_489(6))
				num = num + 1;
		
			if (func_489(8))
				num = num + 1;
		
			if (!func_490(4))
			{
				if (num == 1)
				{
					func_494();
					func_100(455, true);
					func_492(4);
				}
			}
		
			if (!func_490(8))
			{
				if (num >= 3)
				{
					func_494();
					func_100(455, true);
					func_492(8);
				}
			}
			break;
	}

	return;
}

void func_443(var uParam0) // Position - 0x127C4 (75716)
{
	func_304(uParam0, joaat("MULTIPLAYER_GAME"));

	if (Global_1946054.f_1 == joaat("MPC_PLAYER_TYPE_MP_MALE"))
		func_304(uParam0, joaat("LOOTER_PED_IS_MALE"));
	else
		func_304(uParam0, joaat("LOOTER_PED_IS_FEMALE"));

	return;
}

void func_444(Any anParam0, Hash hParam1, var uParam2, var uParam3, var uParam4, var uParam5, var uParam6, var uParam7, var uParam8, var uParam9, var uParam10, var uParam11, var uParam12, var uParam13, var uParam14, var uParam15) // Position - 0x127FE (75774)
{
	int i;
	var unk;

	if (!func_495(anParam0))
		return;

	if (Global_1223851 < 20)
	{
		Global_1223851 = Global_1223851 + 1;
	}
	else
	{
		for (i = 0; i < 19; i = i + 1)
		{
			Global_1223851.f_1[i /*21*/] = { Global_1223851.f_1[i + 1 /*21*/] };
		}
	}

	unk.f_7.f_2.f_1 = 10;
	unk = { *anParam0 };
	unk.f_4 = hParam1;
	unk.f_6 = 1;
	unk.f_7 = { uParam2 };
	Global_1223851.f_1[Global_1223851 - 1 /*21*/] = { unk };
	return;
}

// Unhandled jump detected. Output should be considered invalid
// Unhandled jump detected. Output should be considered invalid
// Unhandled jump detected. Output should be considered invalid
// Unhandled jump detected. Output should be considered invalid
BOOL func_445(Hash hParam0, var uParam1, int iParam2, Hash hParam3, Hash hParam4, Hash hParam5) // Position - 0x1289F (75935)
{
	int i;
	Hash hashKey;
	Hash hashKey2;
	var outData;

	outData.f_2 = 5;
	outData.f_18 = 8;

	if (ITEMDATABASE::_ITEMDATABASE_FILLOUT_UI_DATA(hParam0, &outData))
	{
		for (i = 0; i < 5; i = i + 1)
		{
			if (MISC::IS_STRING_NULL_OR_EMPTY(outData.f_2[i /*3*/]))
				goto 0xE6;
		
			if (MISC::IS_STRING_NULL_OR_EMPTY(outData.f_2[i /*3*/].f_1))
			{
			}
			else
			{
				hashKey = MISC::GET_HASH_KEY(outData.f_2[i /*3*/]);
				hashKey2 = MISC::GET_HASH_KEY(outData.f_2[i /*3*/].f_1);
			
				if (iParam2 != 0 && outData.f_2[i /*3*/].f_2 != iParam2)
					goto 0xE6;
			
				if (hParam3 != 0 && hashKey2 != hParam3)
					goto 0xE6;
			
				if (hParam4 != 0 && hashKey != hParam4)
					goto 0xE6;
			
				if (hParam5 != 0 && hashKey2 == hParam5)
				{
				}
				else
				{
					*uParam1 = hashKey;
					uParam1->f_1 = hashKey2;
					uParam1->f_2 = iParam2;
					return true;
				}
			}
		}
	}

	return false;
}

int func_446(BOOL bParam0) // Position - 0x12995 (76181)
{
	int i;

	for (i = 0; bParam0 != false; i = i + 1)
	{
		bParam0 = bParam0 && bParam0 - 1;
	}

	return i;
}

BOOL func_447(Hash hParam0) // Position - 0x129BA (76218)
{
	return COLLECTION::_COLLECTABLE_GET_NUM_TURNED_IN(hParam0) > 0;
}

BOOL func_448(Hash hParam0) // Position - 0x129CA (76234)
{
	switch (hParam0)
	{
		case joaat("PROVISION_ANIMAL_CARCASS_CARDINAL_PERFECT"):
			return true;
	
		case joaat("PROVISION_ANIMAL_CARCASS_BULLFROG_PERFECT"):
			return true;
	
		case joaat("PROVISION_ANIMAL_CARCASS_ORIOLE_PERFECT"):
			return true;
	
		case joaat("PROVISION_ANIMAL_CARCASS_ROBIN_PERFECT"):
			return true;
	
		case joaat("PROVISION_ANIMAL_CARCASS_BLUEJAY_PERFECT"):
			return true;
	
		case joaat("PROVISION_ANIMAL_CARCASS_WOODPECKER_PERFECT"):
			return true;
	
		case joaat("PROVISION_ANIMAL_CARCASS_CHIPMUNK_PERFECT"):
			return true;
	
		case joaat("PROVISION_ANIMAL_CARCASS_TOAD_PERFECT"):
			return true;
	
		case joaat("PROVISION_ANIMAL_CARCASS_SONGBIRD_PERFECT"):
			return true;
	
		case joaat("PROVISION_ANIMAL_CARCASS_CROW_PERFECT"):
			return true;
	
		case joaat("PROVISION_ANIMAL_CARCASS_SPARROW_PERFECT"):
			return true;
	
		case joaat("PROVISION_ANIMAL_CARCASS_SQUIRREL_PERFECT"):
			return true;
	
		case joaat("PROVISION_ANIMAL_CARCASS_CEDARWAXWING_PERFECT"):
			return true;
	
		case joaat("PROVISION_ANIMAL_CARCASS_BAT_PERFECT"):
			return true;
	
		case joaat("PROVISION_ANIMAL_CARCASS_RAT_PERFECT"):
			return true;
	
		default:
		
	}

	return false;
}

int func_449(Hash hParam0) // Position - 0x12A71 (76401)
{
	switch (hParam0)
	{
		case joaat("PROVISION_ANIMAL_CARCASS_RABBIT_PERFECT"):
			return 1;
	
		case joaat("PROVISION_ANIMAL_CARCASS_OPOSSUM_PERFECT"):
			return 1;
	
		case joaat("PROVISION_ANIMAL_CARCASS_SKUNK_PERFECT"):
			return 1;
	
		case joaat("PROVISION_ANIMAL_CARCASS_BEAVER_PERFECT"):
			return 1;
	
		default:
		
	}

	return 0;
}

int func_450(Hash hParam0) // Position - 0x12AAA (76458)
{
	Entity entity;
	Hash model;
	int i;

	model.f_10 = 10;

	for (i = 0; i < 3; i = i + 1)
	{
		if (!func_496(&entity, 0, i, &model) && !func_496(&entity, 1, i, &model))
		{
		}
		else if (STREAMING::IS_MODEL_A_PED(model))
		{
			func_497(entity, &model);
		
			if (func_87(model.f_1, 0))
				return 1;
		}
	}

	return 0;
}

void func_451(int iParam0) // Position - 0x12B16 (76566)
{
	var statId;

	if (iParam0 < 0)
		iParam0 = 0;

	Global_40.f_4283.f_325 = iParam0;
	statId = { func_306(joaat("GANG_SAVINGS_CASH")) };
	STATS::STAT_ID_SET_INT(&statId, iParam0, true);
	return;
}

struct<4> func_452() // Position - 0x12B49 (76617)
{
	var unk;

	return unk;
}

int func_453(Hash hParam0, Hash hParam1) // Position - 0x12B55 (76629)
{
	if (hParam1 == 0)
		return 0;

	return ITEMDATABASE::_ITEMDATABASE_GET_ITEM_PATHSET(hParam0, hParam1);
}

void func_454() // Position - 0x12B6F (76655)
{
	var unk;
	var unk31;

	if (!INVENTORY::_INVENTORY_IS_USING_BACKUP_INVENTORY())
		return;

	unk = 29;
	func_498(Global_35, &unk);
	unk31 = { func_354(false) };
	INVENTORY::_INVENTORY_USE_BACKUP_INVENTORY(false);
	INVENTORY::_INVENTORY_COPY_ITEM_TO_INVENTORY(5, 1, &unk31, 0);
	INVENTORY::_INVENTORY_REMOVE_INVENTORY_ITEMS(5, -142743235);
	func_499(false);
	func_500(7);
	func_501(joaat("kit_bandana"), true, true, false);

	if (func_299() == 1160113249)
	{
		func_501(joaat("clothing_p3_player_three_ms1_hat_000_000"), true, true, true);
		func_501(-361635024, true, true, true);
	}

	func_502(Global_35, &unk);
	return;
}

int func_455(int iParam0) // Position - 0x12BF8 (76792)
{
	return (BUILTIN::SHIFT_RIGHT(iParam0, 26) & 31 * MISC::IS_BIT_SET(iParam0, 31) ? -1 : 1) + 1898;
}

int func_456(int iParam0) // Position - 0x12C1D (76829)
{
	return BUILTIN::SHIFT_RIGHT(iParam0, 22) & 15;
}

int func_457(int iParam0) // Position - 0x12C30 (76848)
{
	return BUILTIN::SHIFT_RIGHT(iParam0, 17) & 31;
}

int func_458(int iParam0) // Position - 0x12C43 (76867)
{
	return BUILTIN::SHIFT_RIGHT(iParam0, 12) & 31;
}

int func_459(int iParam0) // Position - 0x12C56 (76886)
{
	return BUILTIN::SHIFT_RIGHT(iParam0, 6) & 63;
}

int func_460(int iParam0) // Position - 0x12C68 (76904)
{
	return BUILTIN::SHIFT_RIGHT(iParam0, 0) & 63;
}

int func_461(int iParam0, int iParam1) // Position - 0x12C7A (76922)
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

void func_462(var uParam0, int iParam1, int iParam2, int iParam3, int iParam4, int iParam5, int iParam6) // Position - 0x12D14 (77076)
{
	func_504(uParam0, iParam6);
	func_505(uParam0, iParam5);
	func_506(uParam0, iParam4);
	func_507(uParam0, iParam3);
	func_508(uParam0, iParam2);
	func_509(uParam0, iParam1);
	return;
}

int func_463(Hash hParam0) // Position - 0x12D4C (77132)
{
	var outSlotId;

	if (!ITEMDATABASE::_ITEMDATABASE_GET_FITS_SLOT_INFO(hParam0, 0, &outSlotId))
		return -358215195;

	return func_279(outSlotId);
}

int func_464(Hash hParam0, int iParam1) // Position - 0x12D6F (77167)
{
	int year;
	int month;
	int day;
	int hour;
	int minute;
	int second;
	int num;

	if (iParam1 < 0)
		iParam1 = func_213(false);

	if (!INVENTORY::_0x112BCA290D2EB53C(iParam1, hParam0, &year, &month, &day, &hour, &minute, &second))
		return -15;

	func_504(&num, year);
	func_505(&num, month);
	func_506(&num, day);
	func_507(&num, hour);
	func_508(&num, minute);
	func_509(&num, second);
	return num;
}

BOOL func_465(eStackSize essParam0, eStackSize essParam1, BOOL bParam2) // Position - 0x12DD4 (77268)
{
	if (bParam2)
		if (!func_510(essParam1) || !func_510(essParam0))
			return true;

	return essParam0 > essParam1;
}

int func_466(int iParam0, int iParam1) // Position - 0x12E01 (77313)
{
	switch (iParam0)
	{
		case -2106445152:
			return 292;
	
		case -2106214197:
			return 104;
	
		case -2101264851:
			return 195;
	
		case -2073072369:
			return 59;
	
		case -2069570138:
			return 25;
	
		case joaat("WS_MP_FETCH_OTH_TALL_TREES"):
			return 357;
	
		case -2058120606:
			return 197;
	
		case -2038424081:
			return 49;
	
		case -2034257789:
			return 92;
	
		case -2022369555:
			return 265;
	
		case -2021582629:
			return 112;
	
		case -2020023971:
			return 278;
	
		case -1957523409:
			return 208;
	
		case -1952856164:
			return 165;
	
		case -1949204933:
			return 276;
	
		case -1925798111:
			return 41;
	
		case joaat("WS_MP_CAMP_DEFEND_ROANOKE_CIRCLE"):
			return 353;
	
		case -1852605133:
			return 10;
	
		case -1847672446:
			return 376;
	
		case -1840704908:
			return 289;
	
		case -1838712533:
			return 26;
	
		case -1838352012:
			return 57;
	
		case -1835851517:
			return 56;
	
		case -1831552326:
			return 123;
	
		case -1825294305:
			return 266;
	
		case -1824738758:
			return 277;
	
		case -1818850842:
			return 253;
	
		case -1799960545:
			return 257;
	
		case -1764522338:
			return 372;
	
		case -1763509974:
			return 141;
	
		case -1741667789:
			return 64;
	
		case -1738165526:
			return 3;
	
		case -1718674470:
			return 23;
	
		case -1717960576:
			return 61;
	
		case -1711895055:
			return 13;
	
		case -1706438978:
			return 233;
	
		case -1700452710:
			return 53;
	
		case -1674179981:
			return 55;
	
		case -1666278201:
			return 33;
	
		case -1612662716:
			return 201;
	
		case joaat("WS_MP_HIDEOUT_CUMBERLAND_FALLS"):
			return 322;
	
		case -1582926490:
			return 146;
	
		case -1579419919:
			return 147;
	
		case -1558439474:
			return 301;
	
		case -1556423728:
			return 218;
	
		case -1532284567:
			return 116;
	
		case -1530132748:
			return 311;
	
		case -1524512402:
			return 209;
	
		case -1523910291:
			return 155;
	
		case joaat("WS_MP_HIDEOUT_SEA_OF_CORONADO"):
			return 338;
	
		case -1447311849:
			return 215;
	
		case -1436021162:
			return 172;
	
		case -1433686245:
			return 12;
	
		case -1425209566:
			return 32;
	
		case -1419919497:
			return 22;
	
		case -1414537028:
			return 73;
	
		case -1405998267:
			return 105;
	
		case -1344601768:
			return 314;
	
		case joaat("WS_MP_HIDEOUT_ROCKY_SEVEN"):
			return 331;
	
		case -1329135070:
			return 140;
	
		case -1318987693:
			return 222;
	
		case -1311865656:
			return 37;
	
		case joaat("WS_MP_HIDEOUT_QUAKERS_COVE"):
			return 320;
	
		case joaat("WS_MP_HIDEOUT_THE_LOFT"):
			return 321;
	
		case -1282804314:
			return 270;
	
		case -1278074582:
			return 171;
	
		case -1271608261:
			return 98;
	
		case -1257057567:
			return 21;
	
		case -1241340344:
			return 300;
	
		case -1236261996:
			return 235;
	
		case -1232809834:
			return 113;
	
		case -1230112817:
			return 170;
	
		case -1223121209:
			return 126;
	
		case -1215445344:
			return 131;
	
		case -1209597203:
			return 333;
	
		case -1206122982:
			return 156;
	
		case -1187950766:
			return 45;
	
		case -1179948750:
			return 136;
	
		case -1170496998:
			return 46;
	
		case -1164215952:
			return 234;
	
		case -1151084372:
			return 124;
	
		case -1145519186:
			return 100;
	
		case -1124061431:
			return 242;
	
		case -1123615607:
			return 29;
	
		case -1080627546:
			return 378;
	
		case -1077783786:
			return 194;
	
		case -1063147448:
			return 151;
	
		case -1062490780:
			return 79;
	
		case -1060078174:
			return 239;
	
		case -1056767524:
			return 176;
	
		case -1053549743:
			return 58;
	
		case -1029225159:
			return 106;
	
		case -1014145132:
			return 288;
	
		case -978957786:
			return 251;
	
		case -959357075:
			return 36;
	
		case -950054349:
			return 152;
	
		case -939420910:
			return 44;
	
		case -939114198:
			return 221;
	
		case -919512195:
			return 40;
	
		case joaat("WS_MP_HIDEOUT_RATTLESNAKE_HOLLOW"):
			return 336;
	
		case joaat("WS_MP_HIDEOUT_CUERA_SECO"):
			return 334;
	
		case joaat("WS_MP_FETCH_OTH_SHEPHERDS_RISE"):
			return 356;
	
		case -879507474:
			return 236;
	
		case -868076593:
			return 84;
	
		case -857964358:
			return 83;
	
		case -853383233:
			return 65;
	
		case joaat("WS_MP_HIDEOUT_CHOLLA_SPRINGS"):
			return 339;
	
		case -828139293:
			return 260;
	
		case -811637947:
			return 245;
	
		case -796902762:
			return 88;
	
		case -792853067:
			return 254;
	
		case -789397228:
			return 262;
	
		case -785605431:
			return 250;
	
		case joaat("WS_MP_INTRO_HIDEOUT_RHODES"):
			return 345;
	
		case -764163380:
			return 228;
	
		case -748969569:
			return 78;
	
		case -741351766:
			return 60;
	
		case -736853952:
			return 366;
	
		case joaat("WS_MP_HIDEOUT_OLD_BACCHUS_PLACE"):
			return 340;
	
		case -699277634:
			return 4;
	
		case joaat("WS_MP_HIDEOUT_FORT_RIGGS"):
			return 323;
	
		case -683458244:
			return 80;
	
		case -666014935:
			return 157;
	
		case -664512648:
			return 67;
	
		case -664252410:
			return 191;
	
		case -644722288:
			return 261;
	
		case -640663440:
			return 214;
	
		case -639037538:
			return 185;
	
		default:
		
	}

	iParam1 >= 1;
	return -1;
}

void func_467(int iParam0, int iParam1) // Position - 0x13F1A (81690)
{
	int i;
	int num;
	var unk;
	var unk3;

	unk = 39;
	unk3 = 10;
	unk3.f_1 = 39;
	unk3.f_1.f_2 = 39;
	unk3.f_1.f_2.f_2 = 39;
	unk3.f_1.f_2.f_2.f_2 = 39;
	unk3.f_1.f_2.f_2.f_2.f_2 = 39;
	unk3.f_1.f_2.f_2.f_2.f_2.f_2 = 39;
	unk3.f_1.f_2.f_2.f_2.f_2.f_2.f_2 = 39;
	unk3.f_1.f_2.f_2.f_2.f_2.f_2.f_2.f_2 = 39;
	unk3.f_1.f_2.f_2.f_2.f_2.f_2.f_2.f_2.f_2 = 39;
	unk3.f_1.f_2.f_2.f_2.f_2.f_2.f_2.f_2.f_2.f_2 = 39;

	for (i = 0; i < 10; i = i + 1)
	{
		if (i < *iParam0)
		{
			if (func_511(&iParam0->f_2[i /*2*/], 2) || iParam0->f_2[i /*2*/] == iParam1 || iParam0->f_2[i /*2*/] == 39)
			{
				iParam0->f_2[i /*2*/] = { unk };
			}
			else
			{
				if (func_511(&iParam0->f_2[i /*2*/], 1))
					func_512(&iParam0->f_2[i /*2*/], 2, 6);
			
				unk3[num /*2*/] = { iParam0->f_2[i /*2*/] };
				num = num + 1;
				iParam0->f_2[i /*2*/] = { unk };
			}
		}
	
		iParam0->f_2[i /*2*/] = { unk };
	}

	for (i = 0; i < num; i = i + 1)
	{
		iParam0->f_2[i /*2*/] = { unk3[i /*2*/] };
	}

	*iParam0 = num;
	return;
}

void func_468(int iParam0, int iParam1, int iParam2) // Position - 0x14047 (81991)
{
	if (*iParam0 + 1 >= 10)
		return;

	if (!func_513(iParam0, 1))
		func_514(iParam0, 1);

	iParam0->f_2[*iParam0 /*2*/].f_1 = iParam2;
	iParam0->f_2[*iParam0 /*2*/] = iParam1;
	*iParam0 = *iParam0 + 1;
	return;
}

BOOL func_469(int iParam0, Hash hParam1) // Position - 0x1408E (82062)
{
	return Global_1946054.f_57[iParam0 /*11*/].f_9 && hParam1 != false;
}

void func_470(Hash hParam0, BOOL bParam1, BOOL bParam2, BOOL bParam3, BOOL bParam4) // Position - 0x140A7 (82087)
{
	int num;
	int num2;
	int num3;
	int num4;

	num = 0;

	if (bParam4)
		num = 3;

	num2 = 12;
	num3 = 20;
	num4 = 16;

	if (hParam0->f_1[num4 /*3*/].f_1 == 1216705912 || hParam0->f_1[num4 /*3*/].f_1 == 654181853)
	{
		if (hParam0->f_1[num2 /*3*/] == Global_1946054.f_57[num2 /*11*/])
		{
			hParam0->f_1[num4 /*3*/].f_1 = 1334603721;
		}
		else
		{
			hParam0->f_1[num4 /*3*/].f_1 = -1539589426;
			hParam0->f_1[num2 /*3*/].f_1 = joaat("base");
		}
	
		if (bParam2)
			func_406(num2, num);
	
		if (bParam1)
			func_406(num4, num);
	}

	if (hParam0->f_1[num3 /*3*/].f_1 == -1333118809 || hParam0->f_1[num3 /*3*/].f_1 == joaat("Custom"))
	{
		hParam0->f_1[num3 /*3*/].f_1 = joaat("base");
	
		if (bParam3)
			func_406(num3, num);
	}

	return;
}

BOOL func_471(int iParam0) // Position - 0x14193 (82323)
{
	int num;

	if (iParam0 == 0)
		iParam0 = func_299();

	num = 0;

	if (iParam0 == joaat("MPC_PLAYER_TYPE_MP_FEMALE"))
		num = 1;

	return num;
}

int func_472(Hash hParam0, BOOL bParam1, Hash hParam2, BOOL bParam3) // Position - 0x141B9 (82361)
{
	int i;

	if (hParam2 == 0)
		return -1;

	for (i = 0; i < PED::_GET_SHOP_ITEM_NUM_WEARABLE_STATES(hParam0, bParam1, bParam3); i = i + 1)
	{
		if (PED::_GET_SHOP_ITEM_WEARABLE_STATE_BY_INDEX(hParam0, i, bParam1, bParam3) == hParam2)
			return i;
	}

	return -1;
}

BOOL func_473(Hash hParam0, int iParam1, var uParam2) // Position - 0x141FD (82429)
{
	*uParam2 = joaat("base");
	return true;
}

BOOL func_474(int iParam0, int iParam1) // Position - 0x1420E (82446)
{
	return Global_1946054.f_57[func_280(iParam0, 1) /*11*/].f_10 && iParam1 != false;
}

int func_475(Hash hParam0) // Position - 0x1422C (82476)
{
	int num;
	int num2;

	num = 25;
	num2 = 0;

	if (hParam0->f_1[num /*3*/] != Global_1946054.f_57[num /*11*/])
		num2 = num2 + 1;

	num = 26;

	if (hParam0->f_1[num /*3*/] != Global_1946054.f_57[num /*11*/])
		num2 = num2 + 1;

	return num2;
}

void func_476(int iParam0, BOOL bParam1, BOOL bParam2) // Position - 0x14277 (82551)
{
	if (bParam1)
		Global_1946054.f_1497.f_1[iParam0 /*3*/] = { Global_1946054.f_1378.f_1[iParam0 /*3*/] };

	if (!bParam2)
		return;

	if (func_11() == -1)
		func_515(&Global_1946054.f_1497.f_1[iParam0 /*3*/], iParam0, Global_26796.f_776);
	else
		func_516(&Global_1946054.f_1497.f_1[iParam0 /*3*/], iParam0, Global_36638.f_45.f_350.f_1011);

	return;
}

BOOL func_477(BOOL bParam0, eStackSize essParam1) // Position - 0x142ED (82669)
{
	if (func_11() == -1)
	{
		if (essParam1 == -1)
			essParam1 = Global_26796.f_776;
	
		if (essParam1 > -1 && essParam1 < 5)
			return Global_26796.f_26[essParam1 /*120*/] && bParam0 != false;
	
		return false;
	}

	if (essParam1 == -1)
		essParam1 = Global_36638.f_45.f_350.f_1011;

	if (essParam1 > -1 && essParam1 < 5)
		return Global_36638.f_45.f_350.f_26[essParam1 /*120*/] && bParam0 != false;

	return false;
}

void func_478(eStackSize essParam0, BOOL bParam1, int iParam2) // Position - 0x1436A (82794)
{
	func_517(&(Global_1946054.f_1378), essParam0);
	func_518(2, essParam0, 6);

	if (bParam1)
		func_479(false, true);

	return;
}

void func_479(BOOL bParam0, BOOL bParam1) // Position - 0x14392 (82834)
{
	if (bParam1)
		func_519(0);

	if (bParam0)
	{
		func_413(8);
		func_413(512);
	}
	else
	{
		func_413(8);
		func_413(16);
	}

	return;
}

BOOL func_480(int iParam0) // Position - 0x143C5 (82885)
{
	return Global_1946054.f_529[iParam0] > 0;
}

void func_481(int iParam0) // Position - 0x143DA (82906)
{
	Global_1946054.f_529[iParam0] = Global_1946054.f_529[iParam0] + 1;
	return;
}

float func_482(int iParam0) // Position - 0x143FA (82938)
{
	return Global_40.f_11095.f_11[iParam0];
}

int func_483(float fParam0) // Position - 0x1440E (82958)
{
	return BUILTIN::ROUND((fParam0 / 100f) * BUILTIN::TO_FLOAT(10));
}

char* func_484(int iParam0, int iParam1, BOOL bParam2, BOOL bParam3) // Position - 0x14429 (82985)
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

Hash func_485() // Position - 0x144D2 (83154)
{
	return Global_1946054.f_1497;
}

char* func_486(eStackSize essParam0) // Position - 0x144E1 (83169)
{
	Hash hash;

	hash = func_435(essParam0);

	if (hash == 0)
		return "OUT_UNKNOWN";

	return func_331(hash);
}

int func_487(Hash hParam0) // Position - 0x14504 (83204)
{
	int num;

	if (func_520(hParam0))
		num = 0;
	else if (func_521(hParam0))
		num = 1;
	else if (func_522(hParam0))
		num = 2;
	else if (func_523(hParam0))
		num = 3;

	return num;
}

BOOL func_488(int iParam0) // Position - 0x14547 (83271)
{
	int i;
	int num;

	num = 0;

	for (i = 0; i < 9; i = i + 1)
	{
		if (func_36(func_524(i, iParam0), 1, false))
			num = num + 1;
	}

	if (num > 1)
		return true;

	return false;
}

BOOL func_489(int iParam0) // Position - 0x14587 (83335)
{
	int i;
	int num;

	num = 0;

	for (i = 0; i < 4; i = i + 1)
	{
		if (func_36(func_525(i, iParam0), 1, false))
			num = num + 1;
	}

	if (num >= 4)
		return true;

	return false;
}

BOOL func_490(int iParam0) // Position - 0x145C6 (83398)
{
	return Global_40.f_12003 && iParam0 != false;
}

void func_491() // Position - 0x145D9 (83417)
{
	int num;

	if (func_11() != -1)
		return;

	func_160(joaat("UPGRADE_STAMINA_TANK_1"), 1, 752097756);
	num = func_70(1);
	func_202(1, num, 0);
	return;
}

void func_492(int iParam0) // Position - 0x1460B (83467)
{
	Global_40.f_12003 = Global_40.f_12003 || iParam0;
	return;
}

void func_493() // Position - 0x14622 (83490)
{
	int num;

	if (func_11() != -1)
		return;

	func_160(joaat("UPGRADE_DEADEYE_TANK_1"), 1, 752097756);
	num = func_70(2);
	func_202(2, num, 0);
	return;
}

void func_494() // Position - 0x14654 (83540)
{
	int num;

	if (func_11() != -1)
		return;

	func_160(joaat("UPGRADE_HEALTH_TANK_1"), 1, 752097756);
	num = func_70(0);
	func_202(0, num, 0);
	return;
}

BOOL func_495(Any anParam0) // Position - 0x14686 (83590)
{
	if (*anParam0 == 0 && anParam0->f_1 == 0 && anParam0->f_2 == 0 && anParam0->f_3 == 0)
		return false;

	return true;
}

BOOL func_496(var uParam0, int iParam1, int iParam2, var uParam3) // Position - 0x146BC (83644)
{
	Ped ped;
	var unk;
	int num;

	if (func_526(iParam1) && !func_527(iParam1))
		ped = func_528(iParam1);
	else
		return false;

	func_529(uParam3);
	num = func_530(iParam2);

	if (!PED::GET_CARRIED_ATTACHED_INFO_FOR_SLOT(&unk, ped, num, 0))
		return false;

	*uParam0 = unk.f_3;

	if (!ENTITY::DOES_ENTITY_EXIST(*uParam0))
		return false;

	if (ENTITY::IS_ENTITY_A_MISSION_ENTITY(*uParam0) && !ENTITY::_DOES_THREAD_OWN_THIS_ENTITY(*uParam0))
		return false;

	*uParam3 = ENTITY::GET_ENTITY_MODEL(*uParam0);
	uParam3->f_2 = ENTITY::_0xD21C7418C590BB40(*uParam0);
	uParam3->f_3 = ENTITY::_GET_ENTITY_CARRY_CONFIG(*uParam0);
	return true;
}

void func_497(Entity eParam0, var uParam1) // Position - 0x1475B (83803)
{
	Ped pedIndexFromEntityIndex;

	pedIndexFromEntityIndex = ENTITY::GET_PED_INDEX_FROM_ENTITY_INDEX(eParam0);

	if (ENTITY::DOES_ENTITY_EXIST(pedIndexFromEntityIndex))
	{
		func_531(pedIndexFromEntityIndex, &(uParam1->f_5), &(uParam1->f_6), &(uParam1->f_7), &(uParam1->f_4));
	
		if (func_532(&(uParam1->f_1), pedIndexFromEntityIndex, uParam1->f_7, uParam1->f_5))
		{
		}
	}

	return;
}

void func_498(Ped pedParam0, Any* panParam1) // Position - 0x147A5 (83877)
{
	var src;
	int i;
	Hash weaponHash;

	if (ENTITY::IS_ENTITY_DEAD(pedParam0))
		return;

	src = 29;
	MISC::COPY_SCRIPT_STRUCT(panParam1, &src, 30);

	for (i = 0; i < 29; i = i + 1)
	{
		weaponHash = 0;
		WEAPON::GET_CURRENT_PED_WEAPON(Global_35, &weaponHash, false, i, true);
	
		if (func_210(weaponHash))
			panParam1->[i] = weaponHash;
		else
			panParam1->[i] = 0;
	}

	return;
}

void func_499(BOOL bParam0) // Position - 0x1480A (83978)
{
	int i;
	Hash hash;

	for (i = 17; i >= 0; i = i + -1)
	{
		hash = Global_1946054.f_2657[i];
	
		if (func_87(hash, 0))
			func_533(hash, false, bParam0);
	
		Global_1946054.f_2657[i] = 0;
	}

	Global_1946054.f_2657.f_20 = 0;
	Global_1946054.f_2657.f_21 = 0;
	Global_1946054.f_2657.f_22 = 0;
	Global_1946054.f_2657.f_23 = 0;
	Global_1946054.f_2657.f_24 = 0;
	Global_1946054.f_2657.f_25 = 0;
	Global_1946054.f_2657.f_19 = 0;
	Global_1946054.f_2657.f_26.f_6 = 0;
	return;
}

void func_500(int iParam0) // Position - 0x148A3 (84131)
{
	int i;
	int num;
	Hash hash;

	Global_1946054.f_2657.f_26.f_2 = 3;
	Global_1946054.f_2657.f_26.f_1 = 3;
	Global_1946054.f_2657.f_26 = 3;

	if (func_11() == -1)
	{
		func_534(352481484);
	
		for (i = 0; i < Global_26796.f_19; i = i + 1)
		{
			Global_1946054.f_2657[i] = Global_26796[i];
		}
	
		Global_1946054.f_2657.f_20 = Global_26796.f_20;
		Global_1946054.f_2657.f_21 = Global_26796.f_21;
		Global_1946054.f_2657.f_22 = Global_26796.f_22;
		Global_1946054.f_2657.f_23 = Global_26796.f_23;
		Global_1946054.f_2657.f_24 = Global_26796.f_24;
		Global_1946054.f_2657.f_25 = Global_26796.f_25;
		Global_1946054.f_2657.f_19 = Global_26796.f_19;
	}
	else
	{
		for (i = 0; i < Global_36638.f_45.f_350.f_19; i = i + 1)
		{
			Global_1946054.f_2657[i] = Global_36638.f_45.f_350[i];
		}
	
		Global_1946054.f_2657.f_20 = Global_36638.f_45.f_350.f_20;
		Global_1946054.f_2657.f_21 = Global_36638.f_45.f_350.f_21;
		Global_1946054.f_2657.f_22 = Global_36638.f_45.f_350.f_22;
		Global_1946054.f_2657.f_23 = Global_36638.f_45.f_350.f_23;
		Global_1946054.f_2657.f_24 = Global_36638.f_45.f_350.f_24;
		Global_1946054.f_2657.f_25 = Global_36638.f_45.f_350.f_25;
		Global_1946054.f_2657.f_19 = Global_36638.f_45.f_350.f_19;
	}

	for (i = 0; i < Global_1946054.f_2657.f_19; i = i + 1)
	{
		hash = Global_1946054.f_2657[i];
	
		if (func_110(hash) != -999503751)
			func_535(&(Global_1946054.f_2657.f_26.f_26), hash, i);
	
		if (func_536(hash, false))
			func_537(hash, Global_1946054.f_1497.f_1[num /*3*/] == Global_1946054.f_2657[i]);
	}

	return;
}

void func_501(Hash hParam0, BOOL bParam1, BOOL bParam2, BOOL bParam3) // Position - 0x14A93 (84627)
{
	Hash hash;
	BOOL flag;

	if (!func_538(hParam0))
		return;

	hash = func_110(hParam0);
	flag = false;

	switch (hash)
	{
		case -2061583405:
			flag = func_539(hParam0, &(Global_1946054.f_2657.f_21), Global_1946054.f_2657.f_26.f_1, bParam1);
			break;
	
		case -1719060085:
			flag = func_539(hParam0, &(Global_1946054.f_2657.f_24), 1, bParam1);
			break;
	
		case -999503751:
			flag = func_539(hParam0, &(Global_1946054.f_2657.f_20), Global_1946054.f_2657.f_26, bParam1);
			break;
	
		case -525676072:
			flag = func_539(hParam0, &(Global_1946054.f_2657.f_22), Global_1946054.f_2657.f_26.f_2, bParam1);
			break;
	
		case -413129408:
			flag = func_539(hParam0, &(Global_1946054.f_2657.f_24), 1, bParam1);
			break;
	
		case 81053684:
			flag = func_539(hParam0, &(Global_1946054.f_2657.f_23), 1, bParam1);
			break;
	}

	if (!flag)
		return;

	if (hParam0 == func_540(0))
	{
		func_541(hParam0, true);
	
		if (func_299() == 1160113249)
			func_541(func_540(-2125499975), false);
		else
			func_541(func_540(1160113249), false);
	}

	func_542();

	if (func_543(hash))
		INVENTORY::_INVENTORY_DISABLE_ITEM(func_213(false), hParam0, 0);

	func_537(hParam0, bParam3);

	if (bParam2)
		func_479(false, false);

	return;
}

void func_502(Ped pedParam0, var uParam1) // Position - 0x14BF9 (84985)
{
	int i;
	int weaponHash;

	if (ENTITY::IS_ENTITY_DEAD(pedParam0))
		return;

	for (i = 0; i < 29; i = i + 1)
	{
		if (uParam1->[i] != 0)
		{
			if (!WEAPON::HAS_PED_GOT_WEAPON(Global_35, uParam1->[i], 0, false))
				if (func_234(uParam1->[i]))
					WEAPON::GIVE_WEAPON_TO_PED(pedParam0, uParam1->[i], 0, false, false, 0, false, 1056964608, 1065353216, 752097756, false, 0, false);
		
			weaponHash = 0;
			WEAPON::GET_CURRENT_PED_WEAPON(Global_35, &weaponHash, false, i, true);
		
			if (weaponHash != uParam1->[i])
				WEAPON::SET_CURRENT_PED_WEAPON(Global_35, uParam1->[i], true, i, false, false);
		}
	}

	return;
}

var func_503(BOOL bParam0, var uParam1, var uParam2) // Position - 0x14CA2 (85154)
{
	if (bParam0)
		return uParam1;

	return uParam2;
}

void func_504(var uParam0, int iParam1) // Position - 0x14CB9 (85177)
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

void func_505(var uParam0, int iParam1) // Position - 0x14D3F (85311)
{
	if (iParam1 < 0 || iParam1 > 11)
		return;

	*uParam0 = *uParam0 - *uParam0 & 62914560;
	*uParam0 = *uParam0 || BUILTIN::SHIFT_LEFT(iParam1, 22);
	return;
}

void func_506(var uParam0, int iParam1) // Position - 0x14D7B (85371)
{
	int num;
	int num2;

	num = func_456(*uParam0);
	num2 = func_455(*uParam0);

	if (iParam1 < 1 || iParam1 > func_461(num, num2))
		return;

	*uParam0 = *uParam0 - *uParam0 & 4063232;
	*uParam0 = *uParam0 || BUILTIN::SHIFT_LEFT(iParam1, 17);
	return;
}

void func_507(var uParam0, int iParam1) // Position - 0x14DCE (85454)
{
	if (iParam1 < 0 || iParam1 > 23)
		return;

	*uParam0 = *uParam0 - *uParam0 & 126976;
	*uParam0 = *uParam0 || BUILTIN::SHIFT_LEFT(iParam1, 12);
	return;
}

void func_508(var uParam0, int iParam1) // Position - 0x14E09 (85513)
{
	if (iParam1 < 0 || iParam1 >= 60)
		return;

	*uParam0 = *uParam0 - *uParam0 & 4032;
	*uParam0 = *uParam0 || BUILTIN::SHIFT_LEFT(iParam1, 6);
	return;
}

void func_509(var uParam0, int iParam1) // Position - 0x14E42 (85570)
{
	if (iParam1 < 0 || iParam1 >= 60)
		return;

	*uParam0 = *uParam0 - *uParam0 & 63;
	*uParam0 = *uParam0 || BUILTIN::SHIFT_LEFT(iParam1, 0);
	return;
}

BOOL func_510(eStackSize essParam0) // Position - 0x14E7A (85626)
{
	int num;
	int num2;
	int num3;
	int num4;
	int num5;
	int num6;

	if (essParam0 == -15)
		return false;

	num = func_460(essParam0);

	if (num < 0 || num >= 60)
		return false;

	num2 = func_459(essParam0);

	if (num2 < 0 || num2 >= 60)
		return false;

	num3 = func_458(essParam0);

	if (num3 < 0 || num3 > 23)
		return false;

	num4 = func_455(essParam0);

	if (num4 <= 0 || num4 > 1930 || num4 < 1866)
		return false;

	num5 = func_456(essParam0);

	if (num5 < 0 || num5 > 11)
		return false;

	num6 = func_457(essParam0);

	if (num6 < 1 || num6 > func_461(num5, num4))
		return false;

	return true;
}

BOOL func_511(var uParam0, int iParam1) // Position - 0x14F56 (85846)
{
	return uParam0->f_1 && iParam1 != false;
}

void func_512(var uParam0, int iParam1, int iParam2) // Position - 0x14F67 (85863)
{
	uParam0->f_1 = uParam0->f_1 || iParam1;
	return;
}

BOOL func_513(int iParam0, int iParam1) // Position - 0x14F7A (85882)
{
	return iParam0->f_1 && iParam1 != false;
}

void func_514(int iParam0, int iParam1) // Position - 0x14F8B (85899)
{
	iParam0->f_1 = iParam0->f_1 || iParam1;
	return;
}

void func_515(Hash hParam0, int iParam1, eStackSize essParam2) // Position - 0x14F9E (85918)
{
	Global_26796.f_26[essParam2 /*120*/].f_1.f_1[iParam1 /*3*/] = { *hParam0 };
	Global_26796.f_26[essParam2 /*120*/].f_1.f_1[iParam1 /*3*/].f_2 = Global_26796.f_26[essParam2 /*120*/].f_1.f_1[iParam1 /*3*/].f_2 - Global_26796.f_26[essParam2 /*120*/].f_1.f_1[iParam1 /*3*/].f_2 & 1;
	return;
}

void func_516(Hash hParam0, int iParam1, eStackSize essParam2) // Position - 0x14FF9 (86009)
{
	Global_36638.f_45.f_350.f_26[essParam2 /*120*/].f_1.f_1[iParam1 /*3*/] = { *hParam0 };
	Global_36638.f_45.f_350.f_26[essParam2 /*120*/].f_1.f_1[iParam1 /*3*/].f_2 = Global_36638.f_45.f_350.f_26[essParam2 /*120*/].f_1.f_1[iParam1 /*3*/].f_2 - Global_26796.f_26[essParam2 /*120*/].f_1.f_1[iParam1 /*3*/].f_2 & 1;
	return;
}

void func_517(Hash hParam0, eStackSize essParam1) // Position - 0x15063 (86115)
{
	int i;

	if (func_11() == -1)
	{
		if (essParam1 == -1)
			essParam1 = Global_26796.f_776;
	
		Global_26796.f_26[essParam1 /*120*/].f_1 = *hParam0;
	
		for (i = 0; i < 39; i = i + 1)
		{
			func_515(&hParam0->f_1[i /*3*/], i, essParam1);
		}
	
		return;
	}

	if (essParam1 == -1)
		essParam1 = Global_36638.f_45.f_350.f_1011;

	Global_36638.f_45.f_350.f_26[essParam1 /*120*/].f_1 = *hParam0;

	for (i = 0; i < 39; i = i + 1)
	{
		func_516(&hParam0->f_1[i /*3*/], i, essParam1);
	}

	return;
}

void func_518(BOOL bParam0, eStackSize essParam1, int iParam2) // Position - 0x150FE (86270)
{
	if (func_11() == -1)
	{
		if (essParam1 == -1)
			essParam1 = Global_26796.f_776;
	
		if (essParam1 > -1 && essParam1 < 5)
			Global_26796.f_26[essParam1 /*120*/] = Global_26796.f_26[essParam1 /*120*/] || bParam0;
	
		return;
	}

	if (essParam1 == -1)
		essParam1 = Global_36638.f_45.f_350.f_1011;

	if (essParam1 > -1 && essParam1 < 5)
		Global_36638.f_45.f_350.f_26[essParam1 /*120*/] = Global_36638.f_45.f_350.f_26[essParam1 /*120*/] || bParam0;

	return;
}

void func_519(int iParam0) // Position - 0x15186 (86406)
{
	Global_1946054.f_978 = iParam0;
	return;
}

BOOL func_520(Hash hParam0) // Position - 0x15197 (86423)
{
	if (!func_87(hParam0, 0))
		return false;

	if (func_107(hParam0, -1066545920))
		return true;

	return false;
}

BOOL func_521(Hash hParam0) // Position - 0x151C1 (86465)
{
	if (!func_87(hParam0, 0))
		return false;

	if (func_107(hParam0, -284267618))
		return true;

	return false;
}

BOOL func_522(Hash hParam0) // Position - 0x151EB (86507)
{
	if (!func_87(hParam0, 0))
		return false;

	if (func_107(hParam0, 363491182))
		return true;

	return false;
}

BOOL func_523(Hash hParam0) // Position - 0x15215 (86549)
{
	if (!func_87(hParam0, 0))
		return false;

	if (func_107(hParam0, 1406113494))
		return true;

	return false;
}

Hash func_524(int iParam0, int iParam1) // Position - 0x1523F (86591)
{
	switch (iParam1)
	{
		case 0:
			return func_544(iParam0);
	
		case 1:
			return func_545(iParam0);
	
		case 2:
			return func_546(iParam0);
	
		case 3:
			return func_547(iParam0);
	}

	return 0;
}

Hash func_525(int iParam0, int iParam1) // Position - 0x15298 (86680)
{
	switch (iParam1)
	{
		case 0:
			return func_548(iParam0);
	
		case 1:
			return func_549(iParam0);
	
		case 2:
			return func_550(iParam0);
	
		case 3:
			return func_551(iParam0);
	
		case 4:
			return func_552(iParam0);
	
		case 5:
			return func_553(iParam0);
	
		case 6:
			return func_554(iParam0);
	
		case 7:
			return func_555(iParam0);
	
		case 8:
			return func_556(iParam0);
	}

	return 0;
}

BOOL func_526(int iParam0) // Position - 0x1534B (86859)
{
	iParam0 = func_557(iParam0);

	if (iParam0 <= -1)
		return false;

	if (iParam0 >= 7)
		return false;

	if (ENTITY::DOES_ENTITY_EXIST(Global_1900383[iParam0 /*45*/]))
		return true;

	return false;
}

BOOL func_527(int iParam0) // Position - 0x15383 (86915)
{
	Ped ped;

	iParam0 = func_557(iParam0);

	if (iParam0 == -1)
		return false;

	if (iParam0 >= 7)
		return false;

	if (!func_526(iParam0))
		return false;

	ped = func_528(iParam0);

	if (ENTITY::IS_ENTITY_DEAD(ped) || PED::IS_PED_INJURED(ped))
		return true;

	return false;
}

Ped func_528(int iParam0) // Position - 0x153D7 (86999)
{
	iParam0 = func_557(iParam0);

	if (iParam0 == -1)
		return 0;

	if (iParam0 >= 7)
		return 0;

	return Global_1900383[iParam0 /*45*/];
}

void func_529(var uParam0) // Position - 0x15403 (87043)
{
	int i;

	*uParam0 = 0;
	uParam0->f_2 = 0;
	uParam0->f_3 = 0;
	uParam0->f_4 = -1;
	uParam0->f_6 = 0;
	uParam0->f_7 = 0;
	uParam0->f_8 = 0;
	uParam0->f_9 = 0;

	for (i = 0; i < 10; i = i + 1)
	{
		uParam0->f_10[i /*8*/] = 0;
		uParam0->f_10[i /*8*/].f_1 = 0;
		uParam0->f_10[i /*8*/].f_2 = 0;
		uParam0->f_10[i /*8*/].f_3 = 0;
		uParam0->f_10[i /*8*/].f_4 = 0;
		uParam0->f_10[i /*8*/].f_5 = 0;
		uParam0->f_10[i /*8*/].f_6 = 0;
		uParam0->f_10[i /*8*/].f_7 = 0;
	}

	uParam0->f_91 = 0;
	uParam0->f_92 = 0;
	uParam0->f_93 = 0;
	return;
}

int func_530(int iParam0) // Position - 0x154AA (87210)
{
	switch (iParam0)
	{
		case 0:
			return 4;
	
		case 1:
			return 5;
	
		case 2:
			return 6;
	}

	return 0;
}

void func_531(Ped pedParam0, var uParam1, var uParam2, var uParam3, var uParam4) // Position - 0x154E2 (87266)
{
	*uParam3 = PED::_GET_PED_DAMAGE_CLEANLINESS(pedParam0);
	*uParam2 = FLOCK::_GET_ANIMAL_RARITY(pedParam0);

	if (*uParam2 == 2)
	{
		*uParam1 = 4;
	}
	else if (*uParam2 == 1)
	{
		*uParam1 = 3;
	}
	else
	{
		*uParam4 = PED::_GET_PED_QUALITY(pedParam0);
	
		switch (*uParam4)
		{
			case -1:
			case 2:
				*uParam1 = 2;
				break;
		
			case 0:
				*uParam1 = 0;
				break;
		
			case 1:
				*uParam1 = 1;
				break;
		}
	}

	return;
}

BOOL func_532(Any anParam0, Ped pedParam1, int iParam2, var uParam3) // Position - 0x15557 (87383)
{
	int num;
	var unk;
	BOOL flag;

	num = uParam3;
	unk = iParam2;

	if (num < unk)
		iParam2 = num;

	flag = PED::COMPUTE_SATCHEL_ITEM_FOR_PED_DAMAGE(anParam0, pedParam1, iParam2);
	return flag;
}

void func_533(Hash hParam0, BOOL bParam1, BOOL bParam2) // Position - 0x15580 (87424)
{
	BOOL flag;

	switch (func_110(hParam0))
	{
		case -2061583405:
			flag = func_558(hParam0, &(Global_1946054.f_2657.f_21));
			break;
	
		case -1719060085:
			flag = func_558(hParam0, &(Global_1946054.f_2657.f_24));
			break;
	
		case -999503751:
			flag = func_558(hParam0, &(Global_1946054.f_2657.f_20));
			break;
	
		case -525676072:
			flag = func_558(hParam0, &(Global_1946054.f_2657.f_22));
			break;
	
		case -413129408:
			flag = func_558(hParam0, &(Global_1946054.f_2657.f_25));
			break;
	
		case 81053684:
			flag = func_558(hParam0, &(Global_1946054.f_2657.f_23));
			break;
	}

	if (!flag)
		return;

	if (bParam2)
		func_542();

	if (bParam1)
		func_479(false, false);

	return;
}

void func_534(int iParam0) // Position - 0x1564D (87629)
{
	int num;
	int num2;
	var unk;

	unk = -1;
	unk.f_1 = -1;
	unk.f_2 = -1;
	unk.f_3 = -1;
	unk.f_4 = -1;
	unk.f_5 = -1;
	unk.f_6 = -1;
	unk.f_7 = -1;
	unk.f_8 = -1;
	unk.f_13 = -1;
	unk.f_14 = -1;
	unk.f_15 = -1;
	unk.f_16 = -1;
	unk.f_17 = -1;
	unk = { func_349(0, joaat("SLOTID_NONE"), joaat("SLOTID_NONE"), joaat("SLOTID_NONE"), 0, iParam0) };

	if (func_352(&unk, &num, &num2, false))
	{
		if (num2 > 0)
		{
			switch (iParam0)
			{
				case 352481484:
					Global_1946054.f_2657.f_26.f_2 = 5;
					Global_1946054.f_2657.f_26.f_1 = 5;
					Global_1946054.f_2657.f_26 = 5;
					break;
			}
		}
	
		func_211(num);
	}

	return;
}

void func_535(var uParam0, Hash hParam1, int iParam2) // Position - 0x15717 (87831)
{
	if (*uParam0 >= 13)
		return;

	func_559(iParam2, *uParam0);
	func_560(&uParam0->f_1[*uParam0 /*5*/], hParam1, -1, true, 0);
	*uParam0 = *uParam0 + 1;
	return;
}

BOOL func_536(Hash hParam0, BOOL bParam1) // Position - 0x1574D (87885)
{
	var unk;
	var guid;

	unk = { func_218(hParam0, false, false) };
	guid = { func_238(hParam0, unk, unk.f_4, false) };

	if (func_362(hParam0, unk, unk.f_4, false) <= 0)
		return false;

	INVENTORY::_INVENTORY_SET_INVENTORY_ITEM_HIDDEN(func_213(false), &guid, bParam1);
	return true;
}

void func_537(Hash hParam0, BOOL bParam1) // Position - 0x15799 (87961)
{
	var unk;
	var guid;

	unk = { func_218(hParam0, false, false) };
	guid = { func_238(hParam0, unk, unk.f_4, false) };

	if (func_362(hParam0, unk, unk.f_4, false) <= 0)
		return;

	INVENTORY::_INVENTORY_SET_INVENTORY_ITEM_IN_USE(func_213(false), &guid, bParam1);
	return;
}

BOOL func_538(Hash hParam0) // Position - 0x157E3 (88035)
{
	if (func_11() == -1)
		if (Global_40.f_4283 != 0)
			if (hParam0 == 1164374808)
				return false;

	return true;
}

BOOL func_539(Hash hParam0, int iParam1, int iParam2, BOOL bParam3) // Position - 0x1580C (88076)
{
	var unk;
	Hash hash;

	hash = hParam0;

	if (Global_1946054.f_2657.f_19 >= 18)
		return 0;

	if (*iParam1 >= iParam2)
		return 0;

	if (func_561(hash, &unk))
		return 0;

	if (bParam3 && !func_536(hParam0, false))
		return 0;

	Global_1946054.f_2657[Global_1946054.f_2657.f_19] = hash;

	if (func_110(hParam0) != -999503751)
		func_535(&(Global_1946054.f_2657.f_26.f_26), hParam0, Global_1946054.f_2657.f_19);

	Global_1946054.f_2657.f_19 = Global_1946054.f_2657.f_19 + 1;
	*iParam1 = *iParam1 + 1;
	return 1;
}

Hash func_540(int iParam0) // Position - 0x158B4 (88244)
{
	if (iParam0 == 0)
		iParam0 = func_299();

	if (iParam0 == 1160113249)
		return joaat("clothing_p3_player_three_ms1_hat_000_000");

	return joaat("clothing_item_hat_pzero_000");
}

int func_541(Hash hParam0, BOOL bParam1) // Position - 0x158DF (88287)
{
	var unk;
	var guid;

	unk = { func_218(hParam0, false, false) };
	guid = { func_238(hParam0, unk, unk.f_4, false) };

	if (func_362(hParam0, unk, unk.f_4, false) <= 0)
		return 0;

	INVENTORY::_0x0349404A22736740(bParam1, func_213(false), &guid);
	return 1;
}

void func_542() // Position - 0x1592B (88363)
{
	int i;

	if (func_11() == -1)
	{
		for (i = 0; i < Global_1946054.f_2657.f_19; i = i + 1)
		{
			Global_26796[i] = Global_1946054.f_2657[i];
		}
	
		Global_26796.f_20 = Global_1946054.f_2657.f_20;
		Global_26796.f_21 = Global_1946054.f_2657.f_21;
		Global_26796.f_22 = Global_1946054.f_2657.f_22;
		Global_26796.f_23 = Global_1946054.f_2657.f_23;
		Global_26796.f_24 = Global_1946054.f_2657.f_24;
		Global_26796.f_19 = Global_1946054.f_2657.f_19;
		return;
	}

	for (i = 0; i < Global_1946054.f_2657.f_19; i = i + 1)
	{
		Global_36638.f_45.f_350[i] = Global_1946054.f_2657[i];
	}

	Global_36638.f_45.f_350.f_20 = Global_1946054.f_2657.f_20;
	Global_36638.f_45.f_350.f_21 = Global_1946054.f_2657.f_21;
	Global_36638.f_45.f_350.f_22 = Global_1946054.f_2657.f_22;
	Global_36638.f_45.f_350.f_23 = Global_1946054.f_2657.f_23;
	Global_36638.f_45.f_350.f_24 = Global_1946054.f_2657.f_24;
	Global_36638.f_45.f_350.f_19 = Global_1946054.f_2657.f_19;
	return;
}

BOOL func_543(Hash hParam0) // Position - 0x15A61 (88673)
{
	return func_563(func_562(hParam0));
}

Hash func_544(int iParam0) // Position - 0x15A73 (88691)
{
	switch (iParam0)
	{
		case 0:
			return joaat("provision_reinforced_bandolier_gator");
	
		case 1:
			return joaat("provision_reinforced_bandolier_bear");
	
		case 2:
			return joaat("provision_reinforced_bandolier_boar");
	
		case 3:
			return joaat("provision_reinforced_bandolier_buffalo");
	
		case 4:
			return joaat("provision_reinforced_bandolier_cougar");
	
		case 5:
			return joaat("provision_reinforced_bandolier_deer");
	
		case 6:
			return joaat("provision_reinforced_bandolier_panther");
	
		case 7:
			return joaat("provision_reinforced_bandolier_rabbit");
	
		case 8:
			return joaat("provision_reinforced_bandolier_snake");
	
		default:
		
	}

	return 0;
}

Hash func_545(int iParam0) // Position - 0x15B02 (88834)
{
	switch (iParam0)
	{
		case 0:
			return joaat("provision_reinforced_gunbelt_gator");
	
		case 1:
			return joaat("provision_reinforced_gunbelt_bear");
	
		case 2:
			return joaat("provision_reinforced_gunbelt_boar");
	
		case 3:
			return joaat("provision_reinforced_gunbelt_buffalo");
	
		case 4:
			return joaat("provision_reinforced_gunbelt_cougar");
	
		case 5:
			return joaat("provision_reinforced_gunbelt_deer");
	
		case 6:
			return joaat("provision_reinforced_gunbelt_panther");
	
		case 7:
			return joaat("provision_reinforced_gunbelt_rabbit");
	
		case 8:
			return joaat("provision_reinforced_gunbelt_snake");
	
		default:
		
	}

	return 0;
}

Hash func_546(int iParam0) // Position - 0x15B91 (88977)
{
	switch (iParam0)
	{
		case 0:
			return joaat("provision_reinforced_holster_gator");
	
		case 1:
			return joaat("provision_reinforced_holster_bear");
	
		case 2:
			return joaat("provision_reinforced_holster_boar");
	
		case 3:
			return joaat("provision_reinforced_holster_buffalo");
	
		case 4:
			return joaat("provision_reinforced_holster_cougar");
	
		case 5:
			return joaat("provision_reinforced_holster_deer");
	
		case 6:
			return joaat("provision_reinforced_holster_panther");
	
		case 7:
			return joaat("provision_reinforced_holster_rabbit");
	
		case 8:
			return joaat("provision_reinforced_holster_snake");
	
		default:
		
	}

	return 0;
}

Hash func_547(int iParam0) // Position - 0x15C20 (89120)
{
	switch (iParam0)
	{
		case 0:
			return joaat("provision_reinforced_offhand_gator");
	
		case 1:
			return joaat("provision_reinforced_offhand_bear");
	
		case 2:
			return joaat("provision_reinforced_offhand_boar");
	
		case 3:
			return joaat("provision_reinforced_offhand_buffalo");
	
		case 4:
			return joaat("provision_reinforced_offhand_cougar");
	
		case 5:
			return joaat("provision_reinforced_offhand_deer");
	
		case 6:
			return joaat("provision_reinforced_offhand_panther");
	
		case 7:
			return joaat("provision_reinforced_offhand_rabbit");
	
		case 8:
			return joaat("provision_reinforced_offhand_snake");
	
		default:
		
	}

	return 0;
}

Hash func_548(int iParam0) // Position - 0x15CAF (89263)
{
	switch (iParam0)
	{
		case 0:
			return joaat("provision_reinforced_bandolier_gator");
	
		case 1:
			return joaat("provision_reinforced_gunbelt_gator");
	
		case 2:
			return joaat("provision_reinforced_holster_gator");
	
		case 3:
			return joaat("provision_reinforced_offhand_gator");
	
		default:
		
	}

	return 0;
}

Hash func_549(int iParam0) // Position - 0x15CF8 (89336)
{
	switch (iParam0)
	{
		case 0:
			return joaat("provision_reinforced_bandolier_bear");
	
		case 1:
			return joaat("provision_reinforced_gunbelt_bear");
	
		case 2:
			return joaat("provision_reinforced_holster_bear");
	
		case 3:
			return joaat("provision_reinforced_offhand_bear");
	
		default:
		
	}

	return 0;
}

Hash func_550(int iParam0) // Position - 0x15D41 (89409)
{
	switch (iParam0)
	{
		case 0:
			return joaat("provision_reinforced_bandolier_boar");
	
		case 1:
			return joaat("provision_reinforced_gunbelt_boar");
	
		case 2:
			return joaat("provision_reinforced_holster_boar");
	
		case 3:
			return joaat("provision_reinforced_offhand_boar");
	
		default:
		
	}

	return 0;
}

Hash func_551(int iParam0) // Position - 0x15D8A (89482)
{
	switch (iParam0)
	{
		case 0:
			return joaat("provision_reinforced_bandolier_buffalo");
	
		case 1:
			return joaat("provision_reinforced_gunbelt_buffalo");
	
		case 2:
			return joaat("provision_reinforced_holster_buffalo");
	
		case 3:
			return joaat("provision_reinforced_offhand_buffalo");
	
		default:
		
	}

	return 0;
}

Hash func_552(int iParam0) // Position - 0x15DD3 (89555)
{
	switch (iParam0)
	{
		case 0:
			return joaat("provision_reinforced_bandolier_cougar");
	
		case 1:
			return joaat("provision_reinforced_gunbelt_cougar");
	
		case 2:
			return joaat("provision_reinforced_holster_cougar");
	
		case 3:
			return joaat("provision_reinforced_offhand_cougar");
	
		default:
		
	}

	return 0;
}

Hash func_553(int iParam0) // Position - 0x15E1C (89628)
{
	switch (iParam0)
	{
		case 0:
			return joaat("provision_reinforced_bandolier_deer");
	
		case 1:
			return joaat("provision_reinforced_gunbelt_deer");
	
		case 2:
			return joaat("provision_reinforced_holster_deer");
	
		case 3:
			return joaat("provision_reinforced_offhand_deer");
	
		default:
		
	}

	return 0;
}

Hash func_554(int iParam0) // Position - 0x15E65 (89701)
{
	switch (iParam0)
	{
		case 0:
			return joaat("provision_reinforced_bandolier_panther");
	
		case 1:
			return joaat("provision_reinforced_gunbelt_panther");
	
		case 2:
			return joaat("provision_reinforced_holster_panther");
	
		case 3:
			return joaat("provision_reinforced_offhand_panther");
	
		default:
		
	}

	return 0;
}

Hash func_555(int iParam0) // Position - 0x15EAE (89774)
{
	switch (iParam0)
	{
		case 0:
			return joaat("provision_reinforced_bandolier_rabbit");
	
		case 1:
			return joaat("provision_reinforced_gunbelt_rabbit");
	
		case 2:
			return joaat("provision_reinforced_holster_rabbit");
	
		case 3:
			return joaat("provision_reinforced_offhand_rabbit");
	
		default:
		
	}

	return 0;
}

Hash func_556(int iParam0) // Position - 0x15EF7 (89847)
{
	switch (iParam0)
	{
		case 0:
			return joaat("provision_reinforced_bandolier_snake");
	
		case 1:
			return joaat("provision_reinforced_gunbelt_snake");
	
		case 2:
			return joaat("provision_reinforced_holster_snake");
	
		case 3:
			return joaat("provision_reinforced_offhand_snake");
	
		default:
		
	}

	return 0;
}

int func_557(int iParam0) // Position - 0x15F40 (89920)
{
	if (iParam0 == 7)
		return Global_40.f_1095;

	return iParam0;
}

BOOL func_558(Hash hParam0, int iParam1) // Position - 0x15F59 (89945)
{
	int num;
	Hash hash;

	hash = hParam0;

	if (!func_561(hash, &num))
		return 0;

	if (Global_1946054.f_2657.f_19 == 1)
	{
		Global_1946054.f_2657.f_19 = 0;
		*iParam1 = 0;
	
		if (func_110(hParam0) != -999503751)
			func_564(&(Global_1946054.f_2657.f_26), 0, Global_1946054.f_2657.f_19);
	
		Global_1946054.f_2657[0] = 0;
		return 1;
	}

	Global_1946054.f_2657.f_19 = Global_1946054.f_2657.f_19 - 1;
	*iParam1 = *iParam1 - 1;
	Global_1946054.f_2657[num] = Global_1946054.f_2657[Global_1946054.f_2657.f_19];
	Global_1946054.f_2657[Global_1946054.f_2657.f_19] = 0;

	if (func_110(hParam0) != -999503751)
		func_564(&(Global_1946054.f_2657.f_26), num, Global_1946054.f_2657.f_19);

	func_536(hParam0, true);
	return 1;
}

void func_559(int iParam0, int iParam1) // Position - 0x1603F (90175)
{
	Global_1946054.f_2657.f_26.f_7[iParam0] = iParam1;
	return;
}

void func_560(var uParam0, Hash hParam1, int iParam2, BOOL bParam3, int iParam4) // Position - 0x16058 (90200)
{
	if (PED::_IS_META_PED_ASSET_VALID(uParam0->f_3.f_1))
		func_565(uParam0);

	if (iParam2 == -1)
	{
		uParam0->f_1 = func_280(func_384(hParam1), 1);
		uParam0->f_1 == -1;
	}
	else
	{
		uParam0->f_1 = iParam2;
	}

	uParam0->f_2 = iParam4;
	*uParam0 = hParam1;
	uParam0->f_3 = 0;

	if (bParam3)
		func_566(uParam0);

	return;
}

BOOL func_561(Hash hParam0, var uParam1) // Position - 0x160B4 (90292)
{
	*uParam1 = 0;
	*uParam1 = 0;

	while (*uParam1 < Global_1946054.f_2657.f_19)
	{
		if (hParam0 == Global_1946054.f_2657[*uParam1])
			return true;
	
		*uParam1 = *uParam1 + 1;
	}

	return false;
}

int func_562(Hash hParam0) // Position - 0x160F4 (90356)
{
	switch (hParam0)
	{
		case -2061583405:
			return 2;
	
		case -1719060085:
			return 16;
	
		case -999503751:
			return 1;
	
		case -525676072:
			return 4;
	
		case -413129408:
			return 32;
	
		case 81053684:
			return 8;
	
		default:
		
	}

	return 0;
}

BOOL func_563(int iParam0) // Position - 0x16144 (90436)
{
	return Global_1946054.f_2657.f_26.f_6 && iParam0 != false;
}

void func_564(int iParam0, int iParam1, int iParam2) // Position - 0x1615C (90460)
{
	int num;
	int num2;

	num2 = func_567(iParam1);
	func_568(iParam1, iParam2);

	if (num2 >= 0 && iParam0->f_26 > 0)
	{
		func_569(&(iParam0->f_26), num2);
	
		if (func_570(iParam0->f_26, &num))
			func_571(num, num2);
	}

	return;
}

void func_565(var uParam0) // Position - 0x161A5 (90533)
{
	*uParam0 = 0;
	uParam0->f_1 = -1;
	uParam0->f_2 = 0;
	func_572(&(uParam0->f_3));
	return;
}

void func_566(var uParam0) // Position - 0x161C3 (90563)
{
	if (uParam0->f_3)
		return;

	func_573(&(uParam0->f_3), *uParam0, uParam0->f_2);
	return;
}

int func_567(int iParam0) // Position - 0x161E4 (90596)
{
	return Global_1946054.f_2657.f_26.f_7[iParam0];
}

void func_568(int iParam0, int iParam1) // Position - 0x161FB (90619)
{
	int num;

	num = Global_1946054.f_2657.f_26.f_7[iParam0];
	Global_1946054.f_2657.f_26.f_7[iParam0] = Global_1946054.f_2657.f_26.f_7[iParam1];
	Global_1946054.f_2657.f_26.f_7[iParam1] = num;
	return;
}

void func_569(var uParam0, int iParam1) // Position - 0x16243 (90691)
{
	*uParam0 = *uParam0 - 1;
	func_565(&uParam0->f_1[iParam1 /*5*/]);
	uParam0->f_1[iParam1 /*5*/] = { uParam0->f_1[*uParam0 /*5*/] };
	return;
}

BOOL func_570(int iParam0, var uParam1) // Position - 0x16274 (90740)
{
	*uParam1 = 0;
	*uParam1 = 0;

	while (*uParam1 < Global_1946054.f_2657.f_19)
	{
		if (Global_1946054.f_2657.f_26.f_7[*uParam1] == iParam0)
			return true;
	
		*uParam1 = *uParam1 + 1;
	}

	return false;
}

void func_571(int iParam0, int iParam1) // Position - 0x162B8 (90808)
{
	Global_1946054.f_2657.f_26.f_7[iParam0] = iParam1;
	return;
}

void func_572(var uParam0) // Position - 0x162D1 (90833)
{
	if (*uParam0 && PED::_IS_META_PED_ASSET_VALID(uParam0->f_1))
	{
		PED::_RELEASE_META_PED_ASSET_REQUEST(uParam0->f_1);
		uParam0->f_1 = -1;
	}

	*uParam0 = 0;
	return;
}

void func_573(var uParam0, Any anParam1, int iParam2) // Position - 0x162FD (90877)
{
	int metaPedType;

	metaPedType = func_574(func_299());

	if (*uParam0)
		func_572(uParam0);

	uParam0->f_1 = PED::_REQUEST_META_PED_COMPONENT(metaPedType, anParam1, 0, func_11() != -1, iParam2);
	*uParam0 = 1;
	return;
}

int func_574(int iParam0) // Position - 0x16334 (90932)
{
	if (func_11() == -1)
	{
		switch (iParam0)
		{
			case -2125499975:
				return 0;
		
			case -449205311:
				return 0;
		
			case 1160113249:
				return 0;
		
			default:
			
		}
	
		return 0;
	}

	switch (iParam0)
	{
		case joaat("MPC_PLAYER_TYPE_MP_FEMALE"):
			return 1;
	
		case joaat("MPC_PLAYER_TYPE_MP_MALE"):
			return 0;
	
		default:
		
	}

	return 0;
}

