#region Local Var
	var uScriptParam_0 = 0;
	var uScriptParam_1 = 0;
	var uScriptParam_2 = 0;
	var uScriptParam_3 = 0;
	var uScriptParam_4 = 0;
#endregion

void main() // Position - 0x0 (0)
{
	int num;
	Hash hash;
	int num2;
	Hash itemInteractionState;
	int scenarioPointTypePedIsUsing;

	num.f_1.f_2 = 1086324736;
	num.f_1.f_11.f_1 = 20;
	num.f_1.f_33 = 20;

	if (PLAYER::HAS_FORCE_CLEANUP_OCCURRED(523))
	{
		if (ENTITY::DOES_ENTITY_EXIST(num.f_179))
			OBJECT::DELETE_OBJECT(&(num.f_179));
	
		if (!uScriptParam_0.f_3)
			func_1(false);
	
		SCRIPTS::TERMINATE_THIS_THREAD();
	}

	hash = uScriptParam_0.f_2;

	if (!func_2(hash, 0))
		hash = 599184882;

	if (func_3())
	{
		if (Global_1357549.f_1492 != 878851736)
		{
			hash = Global_1357549.f_1492;
		}
		else
		{
			num2 = Global_1357549.f_1488;
			func_4(&num2, 0, 0, 24, 0, 0, 0, false);
		
			if (func_5(num2, true))
			{
				if (Global_40.f_4283.f_313 > 1)
					Global_1357549.f_1492 = 1762298001;
				else
					Global_1357549.f_1492 = 878851736;
			
				hash = Global_1357549.f_1492;
			}
			else
			{
				hash = Global_1357549.f_1492;
			}
		}
	}

	STREAMING::_REQUEST_CLIP_SET_BY_HASH(joaat("MECH_DYNAMIC@PROP_PLAYER_DYNAMIC_SEAT_CHAIR_TABLE@ARTHUR@TRANS@A_STEW_TRANS_GENERIC_A"));
	STREAMING::REQUEST_MODEL(joaat("p_spoon01x_food"), false);
	num.f_1 = hash;

	if (!uScriptParam_0.f_3)
		func_1(true);

	num.f_1.f_2 = 5f;

	while (!SCRIPTS::IS_THREAD_EXIT_REQUESTED() && !ENTITY::IS_ENTITY_DEAD(Global_35))
	{
		if (!uScriptParam_0.f_3)
		{
			PED::SET_PED_MAX_MOVE_BLEND_RATIO(Global_35, 1.5f);
			PAD::DISABLE_CONTROL_ACTION(PLAYER_CONTROL, joaat("INPUT_ENTER"), false);
		
			if (!ENTITY::DOES_ENTITY_EXIST(num.f_179))
			{
				if (STREAMING::HAS_MODEL_LOADED(joaat("p_spoon01x_food")))
				{
					num.f_179 = OBJECT::CREATE_OBJECT(joaat("p_spoon01x_food"), Global_36, false, true, false, false, true);
					ENTITY::ATTACH_ENTITY_TO_ENTITY(num.f_179, Global_35, PED::GET_PED_BONE_INDEX(Global_35, 7966), 0f, 0f, 0f, 0f, 0f, 0f, false, false, false, false, 2, true, false, false);
					ENTITY::SET_ENTITY_VISIBLE(num.f_179, false);
				}
			}
			else if (ENTITY::HAS_ANIM_EVENT_FIRED(Global_35, -701457528))
			{
				ENTITY::SET_ENTITY_VISIBLE(num.f_179, true);
			}
			else if (ENTITY::HAS_ANIM_EVENT_FIRED(Global_35, -1402617856))
			{
				ENTITY::SET_ENTITY_VISIBLE(num.f_179, false);
			}
		}
	
		if ((float)num.f_1.f_1 < num.f_1.f_2)
		{
			if (ENTITY::HAS_ANIM_EVENT_FIRED(Global_35, 442509369))
			{
				num.f_1.f_1 = num.f_1.f_1 + 1;
				func_6(&(num.f_1), (float)num.f_1.f_1 >= num.f_1.f_2);
			}
		}
	
		switch (num)
		{
			case 0:
				if (func_2(num.f_1, 0))
					func_7(&(num.f_1));
			
				func_8(&num, 1);
				break;
		
			case 1:
				itemInteractionState = TASK::GET_ITEM_INTERACTION_STATE(Global_35);
			
				if (itemInteractionState == joaat("eat_stew_bowl_base"))
				{
					if (TASK::IS_PED_ACTIVE_IN_SCENARIO(Global_35, 1))
					{
						scenarioPointTypePedIsUsing = TASK::_GET_SCENARIO_POINT_TYPE_PED_IS_USING(Global_35);
					
						if (scenarioPointTypePedIsUsing == joaat("prop_player_dynamic_seat_chair_table"))
							TASK::_SET_ITEM_INTERACTION_STATE(Global_35, joaat("eat_stew_bowl_table_base"), 1f);
						else if (scenarioPointTypePedIsUsing == joaat("prop_player_seat_chair_dynamic"))
							TASK::_SET_ITEM_INTERACTION_STATE(Global_35, joaat("eat_stew_bowl_chair_base"), 1f);
					}
				}
				else if (itemInteractionState == joaat("eat_stew_bowl_table_base") || itemInteractionState == joaat("eat_stew_bowl_chair_base"))
				{
					if (!TASK::IS_PED_ACTIVE_IN_SCENARIO(Global_35, 1) || TASK::IS_PED_EXITING_SCENARIO(Global_35, false))
						TASK::_SET_ITEM_INTERACTION_STATE(Global_35, joaat("eat_stew_bowl_base"), 1f);
				}
			
				if ((float)num.f_1.f_1 >= num.f_1.f_2 - 1f || MISC::GET_FRAME_COUNT() % 10 == 0 && ENTITY::GET_ENTITY_SUBMERGED_LEVEL(Global_35) > 0.2f)
					func_8(&num, 2);
				break;
		
			case 2:
				itemInteractionState = TASK::GET_ITEM_INTERACTION_STATE(Global_35);
				PED::_SET_PED_BLACKBOARD_BOOL(Global_35, "HIDE_STEW_DROP_PROMPT", true, 1);
			
				if (itemInteractionState == joaat("eat_stew_bowl_base") || itemInteractionState == joaat("eat_stew_bowl_chair_base"))
				{
					PED::_SET_PED_BLACKBOARD_BOOL(Global_35, "HIDE_STEW_EAT_PROMPT", true, 1);
				
					if (!func_9(-1))
					{
						if (itemInteractionState != joaat("eat_stew_bowl_chair_base"))
							TASK::_SET_ITEM_INTERACTION_STATE(Global_35, joaat("eat_stew_bowl_eat_finish_discard_auto"), 1048576000);
						else
							TASK::_SET_ITEM_INTERACTION_STATE(Global_35, joaat("eat_stew_bowl_chair_eat_finish_discard_auto"), 1048576000);
					
						func_8(&num, 3);
					}
				}
				else if (itemInteractionState == joaat("eat_stew_bowl_table_base") || itemInteractionState == joaat("eat_stew_bowl_table_eat_finish_hold") && ENTITY::HAS_ANIM_EVENT_FIRED(Global_35, 1160706425))
				{
					PED::_SET_PED_BLACKBOARD_BOOL(Global_35, "HIDE_STEW_EAT_PROMPT", true, 1);
				
					if (!func_9(-1))
					{
						PED::_ADD_SCENARIO_TRANSITION(Global_35);
						PED::_GIVE_PED_HASH_COMMAND(Global_35, joaat("A_STEW_TRANS_GENERIC_A"), 1.5f);
					}
				}
				break;
		
			case 3:
				PED::_SET_PED_BLACKBOARD_BOOL(Global_35, "HIDE_STEW_EAT_PROMPT", true, 1);
				PED::_SET_PED_BLACKBOARD_BOOL(Global_35, "HIDE_STEW_DROP_PROMPT", true, 1);
				break;
		}
	
		BUILTIN::WAIT(0);
	}

	if (ENTITY::DOES_ENTITY_EXIST(num.f_179))
		OBJECT::DELETE_OBJECT(&(num.f_179));

	if (!uScriptParam_0.f_3)
		func_1(false);

	if (Global_1357549.f_1492 != 878851736)
		Global_1357549.f_1492 = 878851736;

	return;
}

void func_1(BOOL bParam0) // Position - 0x470 (1136)
{
	PLAYER::_MODIFY_PLAYER_UI_PROMPT(PLAYER::PLAYER_ID(), 5, 0, bParam0);
	PLAYER::_MODIFY_PLAYER_UI_PROMPT(PLAYER::PLAYER_ID(), 50, 0, bParam0);
	PLAYER::_MODIFY_PLAYER_UI_PROMPT(PLAYER::PLAYER_ID(), 49, 0, bParam0);
	PLAYER::_MODIFY_PLAYER_UI_PROMPT(PLAYER::PLAYER_ID(), 11, 0, bParam0);
	return;
}

BOOL func_2(Hash hParam0, int iParam1) // Position - 0x4AB (1195)
{
	if (hParam0 == 0)
		return false;

	return ITEMDATABASE::_ITEMDATABASE_IS_KEY_VALID(hParam0, iParam1);
}

BOOL func_3() // Position - 0x4C5 (1221)
{
	return Global_1894899 & 2 != 0;
}

void func_4(eStackSize essParam0, int iParam1, int iParam2, int iParam3, int iParam4, int iParam5, int iParam6, BOOL bParam7) // Position - 0x4D5 (1237)
{
	int num;
	int i;
	int num2;
	int j;
	int k;
	int l;
	int m;

	num = func_10(*essParam0);
	i = func_11(*essParam0);
	num2 = func_12(*essParam0);
	j = func_13(*essParam0);
	k = func_14(*essParam0);
	l = func_15(*essParam0);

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

	for (m = func_16(i, num); num2 > m; m = func_16(i, num))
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

	func_17(essParam0, l, k, j, num2, i, num);
	return;
}

BOOL func_5(eStackSize essParam0, BOOL bParam1) // Position - 0x65D (1629)
{
	return func_19(func_18(), essParam0, bParam1);
}

void func_6(var uParam0, BOOL bParam1) // Position - 0x671 (1649)
{
	int i;
	float num;
	float num2;
	float num3;
	float num4;
	float num5;
	float num6;
	float num7;
	BOOL flag;
	BOOL flag2;
	BOOL flag3;
	BOOL flag4;

	if (func_20(*uParam0, 1573112293) || func_20(*uParam0, 672467738) || func_20(*uParam0, -550842268))
		flag = true;

	ATTRIBUTE::STOP_ITEM_PREVIEW();
	Global_1935496.f_26 = 0;

	for (i = 0; i < uParam0->f_11; i = i + 1)
	{
		if (-943921969 == uParam0->f_33[i /*7*/].f_1)
		{
			num = func_21(0, (float)uParam0->f_33[i /*7*/].f_2 / uParam0->f_2);
			func_22((float)uParam0->f_33[i /*7*/].f_2 / uParam0->f_2, true);
			func_23(0, 7000);
			flag3 = true;
		}
		else if (-1104847406 == uParam0->f_33[i /*7*/].f_1)
		{
			num2 = func_21(2, (float)uParam0->f_33[i /*7*/].f_2 / uParam0->f_2);
			func_24((float)uParam0->f_33[i /*7*/].f_2 / uParam0->f_2);
			func_23(2, 7000);
			flag2 = true;
		}
		else if (381158954 == uParam0->f_33[i /*7*/].f_1)
		{
			num3 = func_21(1, (float)uParam0->f_33[i /*7*/].f_2 / uParam0->f_2);
			func_25((float)uParam0->f_33[i /*7*/].f_2 / uParam0->f_2);
			func_23(1, 7000);
		}
		else if (joaat("EFFECT_HEALTH_CORE") == uParam0->f_33[i /*7*/].f_1)
		{
			num4 = func_26((float)uParam0->f_33[i /*7*/].f_2 / uParam0->f_2, uParam0->f_33[i /*7*/].f_5 / uParam0->f_2);
		
			if (func_27(&(uParam0->f_9), &(uParam0->f_10), num4))
			{
				func_28(num4, true, flag, true);
				func_23(0, 7000);
			}
		
			flag3 = true;
		}
		else if (joaat("EFFECT_DEADEYE_CORE") == uParam0->f_33[i /*7*/].f_1)
		{
			num5 = func_26((float)uParam0->f_33[i /*7*/].f_2 / uParam0->f_2, uParam0->f_33[i /*7*/].f_5 / uParam0->f_2);
		
			if (func_27(&(uParam0->f_9), &(uParam0->f_10), num5))
			{
				func_29(num5, true, flag, true);
				func_23(2, 7000);
				flag2 = true;
			}
		}
		else if (joaat("EFFECT_STAMINA_CORE") == uParam0->f_33[i /*7*/].f_1)
		{
			num6 = func_26((float)uParam0->f_33[i /*7*/].f_2 / uParam0->f_2, uParam0->f_33[i /*7*/].f_5 / uParam0->f_2);
		
			if (func_27(&(uParam0->f_9), &(uParam0->f_10), num6))
			{
				func_30(num6, true, flag, true);
				func_23(1, 7000);
			}
		}
		else if (-816334026 == uParam0->f_33[i /*7*/].f_1)
		{
			func_31(BUILTIN::TO_FLOAT(uParam0->f_33[i /*7*/].f_2) / uParam0->f_2, 1 == uParam0->f_1);
		}
		else if (bParam1)
		{
			if (joaat("Effect_Health_Core_Gold") == uParam0->f_33[i /*7*/].f_1)
			{
				num7 = func_32(BUILTIN::TO_FLOAT(uParam0->f_33[i /*7*/].f_3), uParam0->f_33[i /*7*/].f_4);
				func_33(19, num7);
				flag3 = true;
			}
			else if (joaat("Effect_Deadeye_Core_Gold") == uParam0->f_33[i /*7*/].f_1)
			{
				num7 = func_32(BUILTIN::TO_FLOAT(uParam0->f_33[i /*7*/].f_3), uParam0->f_33[i /*7*/].f_4);
				func_33(20, num7);
				flag2 = true;
			}
			else if (joaat("Effect_Stamina_Core_Gold") == uParam0->f_33[i /*7*/].f_1)
			{
				num7 = func_32(BUILTIN::TO_FLOAT(uParam0->f_33[i /*7*/].f_3), uParam0->f_33[i /*7*/].f_4);
				func_33(18, num7);
			}
			else if (1869697234 == uParam0->f_33[i /*7*/].f_1)
			{
				num7 = func_32(BUILTIN::TO_FLOAT(uParam0->f_33[i /*7*/].f_3), uParam0->f_33[i /*7*/].f_4);
				func_33(0, num7);
				flag3 = true;
			}
			else if (1342237631 == uParam0->f_33[i /*7*/].f_1)
			{
				num7 = func_32(BUILTIN::TO_FLOAT(uParam0->f_33[i /*7*/].f_3), uParam0->f_33[i /*7*/].f_4);
				func_33(2, num7);
				flag2 = true;
			}
			else if (-1240225157 == uParam0->f_33[i /*7*/].f_1)
			{
				num7 = func_32(BUILTIN::TO_FLOAT(uParam0->f_33[i /*7*/].f_3), uParam0->f_33[i /*7*/].f_4);
				func_33(1, num7);
			}
		}
	}

	if (flag3)
		if (num4 > 0f || num > 0f)
			flag4 = true;

	func_34(*uParam0, bParam1, flag2, flag4);
	func_35(uParam0);
	uParam0->f_3 = uParam0->f_3 + num;
	uParam0->f_4 = uParam0->f_4 + num2;
	uParam0->f_5 = uParam0->f_5 + num3;
	uParam0->f_6 = uParam0->f_6 + num4;
	uParam0->f_7 = uParam0->f_7 + num5;
	uParam0->f_8 = uParam0->f_8 + num6;
	return;
}

void func_7(var uParam0) // Position - 0xAD8 (2776)
{
	int i;

	ITEMDATABASE::_ITEMDATABASE_FILLOUT_ITEM_EFFECT_IDS(*uParam0, &(uParam0->f_11));

	for (i = 0; i < uParam0->f_11; i = i + 1)
	{
		ITEMDATABASE::ITEMDATABASE_FILLOUT_ITEM_EFFECT_ID_INFO(uParam0->f_11.f_1[i], &uParam0->f_33[i /*7*/]);
	}

	return;
}

void func_8(var uParam0, int iParam1) // Position - 0xB18 (2840)
{
	*uParam0 = iParam1;
	return;
}

BOOL func_9(int iParam0) // Position - 0xB25 (2853)
{
	if (Global_1327590.f_19744 == -1)
		return false;

	if (iParam0 != -1)
		if (func_36(iParam0))
			return false;

	return true;
}

int func_10(int iParam0) // Position - 0xB50 (2896)
{
	return (BUILTIN::SHIFT_RIGHT(iParam0, 26) & 31 * MISC::IS_BIT_SET(iParam0, 31) ? -1 : 1) + 1898;
}

int func_11(int iParam0) // Position - 0xB75 (2933)
{
	return BUILTIN::SHIFT_RIGHT(iParam0, 22) & 15;
}

int func_12(int iParam0) // Position - 0xB88 (2952)
{
	return BUILTIN::SHIFT_RIGHT(iParam0, 17) & 31;
}

int func_13(int iParam0) // Position - 0xB9B (2971)
{
	return BUILTIN::SHIFT_RIGHT(iParam0, 12) & 31;
}

int func_14(int iParam0) // Position - 0xBAE (2990)
{
	return BUILTIN::SHIFT_RIGHT(iParam0, 6) & 63;
}

int func_15(int iParam0) // Position - 0xBC0 (3008)
{
	return BUILTIN::SHIFT_RIGHT(iParam0, 0) & 63;
}

int func_16(int iParam0, int iParam1) // Position - 0xBD2 (3026)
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

void func_17(var uParam0, int iParam1, int iParam2, int iParam3, int iParam4, int iParam5, int iParam6) // Position - 0xC6C (3180)
{
	func_38(uParam0, iParam6);
	func_39(uParam0, iParam5);
	func_40(uParam0, iParam4);
	func_41(uParam0, iParam3);
	func_42(uParam0, iParam2);
	func_43(uParam0, iParam1);
	return;
}

eStackSize func_18() // Position - 0xCA4 (3236)
{
	return Global_1899515;
}

BOOL func_19(eStackSize essParam0, eStackSize essParam1, BOOL bParam2) // Position - 0xCB0 (3248)
{
	if (bParam2)
		if (!func_44(essParam1) || !func_44(essParam0))
			return true;

	return essParam0 > essParam1;
}

BOOL func_20(Hash hParam0, Hash hParam1) // Position - 0xCDD (3293)
{
	if (hParam0 == 0)
		return false;

	if (hParam1 == 0)
		return false;

	if (ITEMDATABASE::_ITEMDATABASE_DOES_ITEM_HAVE_TAG(hParam0, hParam1, joaat("TAG_ITEM_PROPERTY")))
		return true;

	return false;
}

float func_21(int iParam0, float fParam1) // Position - 0xD0E (3342)
{
	float pedStamina;
	float pedMaxStamina;
	float num;
	float num2;

	switch (iParam0)
	{
		case 0:
			pedStamina = BUILTIN::TO_FLOAT(ENTITY::GET_ENTITY_HEALTH(Global_35));
			pedMaxStamina = BUILTIN::TO_FLOAT(ENTITY::GET_ENTITY_MAX_HEALTH(Global_35, false));
			break;
	
		case 1:
			pedStamina = PED::_GET_PED_STAMINA(Global_35);
			pedMaxStamina = PED::_GET_PED_MAX_STAMINA(Global_35);
			break;
	
		case 2:
			pedStamina = PLAYER::_GET_PLAYER_DEAD_EYE(PLAYER::GET_PLAYER_INDEX());
			pedMaxStamina = PLAYER::_GET_PLAYER_MAX_DEAD_EYE(PLAYER::GET_PLAYER_INDEX(), 0);
			break;
	}

	num2 = fParam1 + pedStamina;

	if (num2 > pedMaxStamina)
		num = pedMaxStamina - pedStamina;
	else
		num = num2 - pedStamina;

	return num / 2f;
}

void func_22(float fParam0, BOOL bParam1) // Position - 0xD9F (3487)
{
	float amount;
	int healthAmount;

	amount = 50f * fParam0;
	healthAmount = BUILTIN::ROUND(amount + (float)ENTITY::GET_ENTITY_HEALTH(Global_35));

	if (bParam1 && amount < 0f)
		ENTITY::_CHANGE_ENTITY_HEALTH(Global_35, amount, 0, 0);
	else if (fParam0 <= 0f || healthAmount > ENTITY::GET_ENTITY_MAX_HEALTH(Global_35, false))
		ENTITY::SET_ENTITY_HEALTH(Global_35, ENTITY::GET_ENTITY_MAX_HEALTH(Global_35, false), 0);
	else
		ENTITY::SET_ENTITY_HEALTH(Global_35, healthAmount, 0);

	return;
}

void func_23(int iParam0, int iParam1) // Position - 0xE14 (3604)
{
	Global_1347477.f_9[iParam0 /*2*/] = MISC::GET_GAME_TIMER() + iParam1;
	return;
}

void func_24(float fParam0) // Position - 0xE2D (3629)
{
	PLAYER::_SPECIAL_ABILITY_RESTORE_BY_AMOUNT(PLAYER::PLAYER_ID(), fParam0 * 14f, 0, 0, 0);
	return;
}

void func_25(float fParam0) // Position - 0xE48 (3656)
{
	int num;

	if (func_45() != -1)
		return;

	if (fParam0 == -1f)
	{
		PED::_RESTORE_PED_STAMINA(Global_35, 100f);
	}
	else
	{
		num = 8;
		PED::_CHANGE_PED_STAMINA(Global_35, fParam0 * (float)num);
	}

	return;
}

float func_26(float fParam0, float fParam1) // Position - 0xE83 (3715)
{
	if (fParam1 != 0f)
		return (fParam1 / 100f) * 200f;

	return (fParam0 / 8f) * 200f;
}

BOOL func_27(var uParam0, var uParam1, float fParam2) // Position - 0xEB1 (3761)
{
	if (func_45() != -1)
		return true;

	if (!func_46(0))
		return true;

	if (fParam2 <= 0f)
		return true;

	if (*uParam0)
		return !*uParam1;

	*uParam0 = 1;

	if (!Global_1347477.f_191.f_3)
	{
		func_47(Global_35, "Player_Sick_Over_Eating_Cough", 0, 0, 1, 0, 0, 1);
		Global_1347477.f_191.f_3 = 1;
	}

	if (Global_1347477.f_191 < MISC::GET_GAME_TIMER())
		Global_1347477.f_191.f_1 = 0;

	Global_1347477.f_191.f_1 = Global_1347477.f_191.f_1 + 1;

	if (Global_1347477.f_191.f_1 > 3)
	{
		if (Global_1347477.f_191.f_2 < MISC::GET_GAME_TIMER())
		{
			func_48(0, true);
			Global_1347477.f_191.f_2 = MISC::GET_GAME_TIMER() + 480000;
		}
	
		func_47(Global_35, "Player_Sick_Over_Eating_Cough", 0, 0, 1, 0, 0, 1);
		*uParam1 = 1;
		return false;
	}

	Global_1347477.f_191 = MISC::GET_GAME_TIMER() + 480000;
	*uParam1 = 0;
	return true;
}

void func_28(float fParam0, BOOL bParam1, BOOL bParam2, BOOL bParam3) // Position - 0xF9B (3995)
{
	float num;

	if (func_45() == false)
	{
		func_49(0, fParam0 / 2f, bParam1, true, bParam2);
		return;
	}

	num = func_50(0);

	if (bParam1)
		func_51(num);

	if (num >= 100f - 1f)
		func_52();

	if (bParam2)
		fParam0 = func_53(0, fParam0, bParam3);

	fParam0 = fParam0 + num;
	func_55(0, func_54(fParam0, -100f, 100f), bParam1);
	return;
}

void func_29(float fParam0, BOOL bParam1, BOOL bParam2, BOOL bParam3) // Position - 0x100D (4109)
{
	float num;

	if (func_45() == false)
	{
		func_49(2, fParam0 / 2f, bParam1, true, bParam2);
		return;
	}

	num = func_50(2);

	if (bParam1)
		func_51(num);

	if (bParam2)
		fParam0 = func_53(2, fParam0, bParam3);

	fParam0 = fParam0 + num;
	func_55(2, func_54(fParam0, -100f, 100f), bParam1);
	return;
}

void func_30(float fParam0, BOOL bParam1, BOOL bParam2, BOOL bParam3) // Position - 0x106E (4206)
{
	float num;

	if (func_45() == false)
	{
		func_49(1, fParam0 / 2f, bParam1, true, bParam2);
		return;
	}

	num = func_50(1);

	if (bParam1)
		func_51(num);

	if (bParam2)
		fParam0 = func_53(1, fParam0, bParam3);

	fParam0 = fParam0 + num;
	func_55(1, func_54(fParam0, -100f, 100f), bParam1);
	return;
}

void func_31(float fParam0, BOOL bParam1) // Position - 0x10CF (4303)
{
	float num;
	int num2;
	int num3;
	float num4;
	float num5;

	num = func_56(13);

	if (fParam0 > 10f)
		fParam0 = 10f;

	if (!func_57(17))
		return;

	if (func_58())
	{
		num2 = func_59(num);
		num = num + fParam0;
		num3 = func_59(num);
	
		if (num2 != num3)
		{
			Global_1347477.f_195 = func_18();
			func_4(&(Global_1347477.f_195), 0, 0, 1, 0, 0, 0, false);
		}
	
		func_60(&num4, &num5);
		func_61(13, func_54(num, num4, num5));
	}

	if (bParam1)
	{
		Global_40.f_11095.f_66 = Global_40.f_11095.f_66 + 1;
	
		if (5 == Global_40.f_11095.f_66)
			func_48(94, false);
	}

	return;
}

float func_32(float fParam0, int iParam1) // Position - 0x1180 (4480)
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

void func_33(int iParam0, float fParam1) // Position - 0x11D2 (4562)
{
	Ped ped;
	char* effectName;

	ped = PLAYER::PLAYER_PED_ID();

	if (fParam1 == -1f)
		if (func_62(iParam0))
			fParam1 = 30f;
		else
			fParam1 = 30f;
	else if (fParam1 <= 0f)
		return;

	fParam1 = fParam1 * (1f + Global_40.f_11095.f_70);

	switch (iParam0)
	{
		case 0:
			effectName = func_63(iParam0);
		
			if (!GRAPHICS::ANIMPOSTFX_IS_RUNNING(effectName))
				GRAPHICS::ANIMPOSTFX_PLAY(effectName);
		
			func_64(-1);
			func_65(false);
			ATTRIBUTE::ENABLE_ATTRIBUTE_OVERPOWER(ped, iParam0, fParam1, true);
			Global_40.f_11095.f_4[0 /*2*/] = fParam1;
			break;
	
		case 1:
			effectName = func_63(iParam0);
		
			if (!GRAPHICS::ANIMPOSTFX_IS_RUNNING(effectName))
				GRAPHICS::ANIMPOSTFX_PLAY(effectName);
		
			func_66(-1);
			ATTRIBUTE::ENABLE_ATTRIBUTE_OVERPOWER(ped, iParam0, fParam1, true);
			Global_40.f_11095.f_4[1 /*2*/] = fParam1;
			break;
	
		case 2:
			effectName = func_63(iParam0);
		
			if (!GRAPHICS::ANIMPOSTFX_IS_RUNNING(effectName))
				GRAPHICS::ANIMPOSTFX_PLAY(effectName);
		
			func_67(-1);
			ATTRIBUTE::ENABLE_ATTRIBUTE_OVERPOWER(ped, iParam0, fParam1, true);
			Global_40.f_11095.f_4[2 /*2*/] = fParam1;
			break;
	
		case 18:
			func_68(1, true, true);
			ATTRIBUTE::ENABLE_ATTRIBUTE_OVERPOWER(ped, iParam0, fParam1, true);
			Global_40.f_11095.f_4[1 /*2*/].f_1 = fParam1;
			break;
	
		case 19:
			func_68(0, true, true);
			ATTRIBUTE::ENABLE_ATTRIBUTE_OVERPOWER(ped, iParam0, fParam1, true);
			Global_40.f_11095.f_4[0 /*2*/].f_1 = fParam1;
			break;
	
		case 20:
			func_68(2, true, true);
			ATTRIBUTE::ENABLE_ATTRIBUTE_OVERPOWER(ped, iParam0, fParam1, true);
			Global_40.f_11095.f_4[2 /*2*/].f_1 = fParam1;
			break;
	
		default:
			break;
	}

	return;
}

void func_34(Hash hParam0, BOOL bParam1, BOOL bParam2, BOOL bParam3) // Position - 0x1365 (4965)
{
	if (!bParam1)
		return;

	if (bParam3 || func_20(hParam0, -537818634))
		func_70(func_69(joaat("medicine_items_used")), 1);

	if (func_20(hParam0, -1457797660))
		func_70(func_69(joaat("provision_items_used")), 1);

	if (func_20(hParam0, 1573112293))
		func_72(func_71(&hParam0), 1);

	if (func_20(hParam0, 1939071949))
		func_70(func_73(joaat("USED"), joaat("tonic")), 1);

	switch (hParam0)
	{
		case joaat("consumable_oat_cakes"):
		case joaat("consumable_sugarcube"):
		case joaat("consumable_haycube"):
			func_70(func_73(joaat("USED"), joaat("feed_bag")), 1);
			break;
	}

	switch (hParam0)
	{
		case joaat("consumable_horse_medicine"):
		case joaat("consumable_horse_medicine_used"):
			func_70(func_73(joaat("USED"), joaat("horse_pills")), 1);
			break;
	
		case joaat("consumable_whiskey_used"):
		case joaat("consumable_whiskey"):
			func_70(func_73(joaat("USED"), joaat("Whiskey")), 1);
			break;
	
		case joaat("consumable_predator_bait"):
		case joaat("consumable_potent_predator_bait"):
			func_70(func_73(joaat("USED"), joaat("potent_predator_bait")), 1);
			break;
	
		case joaat("consumable_snake_oil"):
		case joaat("consumable_potent_snake_oil"):
		case joaat("consumable_snake_oil_used"):
			func_70(func_73(joaat("USED"), joaat("Snake_Oil")), 1);
			break;
	
		case joaat("consumable_cocaine_chewing_gum_used"):
		case joaat("consumable_cocaine_chewing_gum"):
			func_70(func_73(joaat("USED"), joaat("cocaine_gum")), 1);
			break;
	
		case joaat("consumable_chewing_tobacco"):
		case joaat("consumable_chewing_tobacco_used"):
			func_70(func_73(joaat("USED"), joaat("chewing_tobacco")), 1);
			break;
	
		case joaat("consumable_moonshine"):
			func_70(func_73(joaat("USED"), joaat("moonshine")), 1);
			break;
	
		case joaat("CONSUMABLE_COVER_SCENT_USED"):
		case joaat("CONSUMABLE_COVER_SCENT"):
			func_70(func_73(joaat("USED"), joaat("cover_scent")), 1);
			break;
	
		case joaat("consumable_herbivore_bait"):
		case joaat("consumable_potent_herbivore_bait"):
			func_70(func_73(joaat("USED"), joaat("potent_herbivore_bait")), 1);
			break;
	}

	if (func_45() == -1)
		if (hParam0 == joaat("CONSUMABLE_SPECIAL_TONIC_CRAFTED"))
			func_70(func_73(joaat("USED"), joaat("special_tonic")), 1);

	if (bParam2)
		func_70(func_69(joaat("DEADEYE_ITEMS_USED")), 1);

	return;
}

void func_35(var uParam0) // Position - 0x1592 (5522)
{
	if (!uParam0->f_176)
	{
		if (ENTITY::DOES_ENTITY_EXIST(uParam0->f_174))
		{
			ENTITY::_SET_ENTITY_CARRYING_FLAG(uParam0->f_174, 2, false);
			uParam0->f_176 = 1;
		}
	}

	return;
}

BOOL func_36(int iParam0) // Position - 0x15BC (5564)
{
	if (Global_1327590.f_19744 == -1)
		return false;

	return Global_1327590.f_19744 == iParam0;
}

var func_37(BOOL bParam0, var uParam1, var uParam2) // Position - 0x15DD (5597)
{
	if (bParam0)
		return uParam1;

	return uParam2;
}

void func_38(var uParam0, int iParam1) // Position - 0x15F4 (5620)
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

void func_39(var uParam0, int iParam1) // Position - 0x167A (5754)
{
	if (iParam1 < 0 || iParam1 > 11)
		return;

	*uParam0 = *uParam0 - *uParam0 & 62914560;
	*uParam0 = *uParam0 || BUILTIN::SHIFT_LEFT(iParam1, 22);
	return;
}

void func_40(var uParam0, int iParam1) // Position - 0x16B6 (5814)
{
	int num;
	int num2;

	num = func_11(*uParam0);
	num2 = func_10(*uParam0);

	if (iParam1 < 1 || iParam1 > func_16(num, num2))
		return;

	*uParam0 = *uParam0 - *uParam0 & 4063232;
	*uParam0 = *uParam0 || BUILTIN::SHIFT_LEFT(iParam1, 17);
	return;
}

void func_41(var uParam0, int iParam1) // Position - 0x1709 (5897)
{
	if (iParam1 < 0 || iParam1 > 23)
		return;

	*uParam0 = *uParam0 - *uParam0 & 126976;
	*uParam0 = *uParam0 || BUILTIN::SHIFT_LEFT(iParam1, 12);
	return;
}

void func_42(var uParam0, int iParam1) // Position - 0x1744 (5956)
{
	if (iParam1 < 0 || iParam1 >= 60)
		return;

	*uParam0 = *uParam0 - *uParam0 & 4032;
	*uParam0 = *uParam0 || BUILTIN::SHIFT_LEFT(iParam1, 6);
	return;
}

void func_43(var uParam0, int iParam1) // Position - 0x177D (6013)
{
	if (iParam1 < 0 || iParam1 >= 60)
		return;

	*uParam0 = *uParam0 - *uParam0 & 63;
	*uParam0 = *uParam0 || BUILTIN::SHIFT_LEFT(iParam1, 0);
	return;
}

BOOL func_44(eStackSize essParam0) // Position - 0x17B5 (6069)
{
	int num;
	int num2;
	int num3;
	int num4;
	int num5;
	int num6;

	if (essParam0 == -15)
		return false;

	num = func_15(essParam0);

	if (num < 0 || num >= 60)
		return false;

	num2 = func_14(essParam0);

	if (num2 < 0 || num2 >= 60)
		return false;

	num3 = func_13(essParam0);

	if (num3 < 0 || num3 > 23)
		return false;

	num4 = func_10(essParam0);

	if (num4 <= 0 || num4 > 1930 || num4 < 1866)
		return false;

	num5 = func_11(essParam0);

	if (num5 < 0 || num5 > 11)
		return false;

	num6 = func_12(essParam0);

	if (num6 < 1 || num6 > func_16(num5, num4))
		return false;

	return true;
}

BOOL func_45() // Position - 0x1891 (6289)
{
	return Global_1572887.f_12;
}

BOOL func_46(int iParam0) // Position - 0x189F (6303)
{
	if (func_74())
		return false;

	return func_75(Global_1347702[58 /*49*/].f_15, true);
}

BOOL func_47(Ped pedParam0, char* sParam1, int iParam2, int iParam3, int iParam4, int iParam5, int iParam6, int iParam7) // Position - 0x18C1 (6337)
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
	return func_76(pedParam0, &str);
}

void func_48(int iParam0, BOOL bParam1) // Position - 0x1908 (6408)
{
	int num;
	int num2;

	func_77(iParam0, &num, &num2);

	if (!func_78(iParam0, num, num2, bParam1))
		return;

	func_79(num, num2);
	return;
}

void func_49(int iParam0, float fParam1, BOOL bParam2, BOOL bParam3, BOOL bParam4) // Position - 0x1935 (6453)
{
	if (bParam4)
		fParam1 = func_53(iParam0, fParam1, true);

	func_81(iParam0, func_80(iParam0, 2) + fParam1, bParam2, bParam3, true, 2);
	return;
}

float func_50(int iParam0) // Position - 0x1964 (6500)
{
	return Global_40.f_11095[iParam0];
}

void func_51(float fParam0) // Position - 0x1976 (6518)
{
	if (fParam0 >= 100f - 1f)
		AUDIO::PLAY_SOUND_FRONTEND("Core_Full", "Consumption_Sounds", true, 0);
	else
		AUDIO::PLAY_SOUND_FRONTEND("Core_Fill_Up", "Consumption_Sounds", true, 0);

	return;
}

void func_52() // Position - 0x19A6 (6566)
{
	Global_40.f_11095.f_11[14] = 100f;
	ATTRIBUTE::SET_ATTRIBUTE_POINTS(Global_35, 14, 100);
	Global_40.f_11095.f_42 = 60;
	return;
}

float func_53(int iParam0, float fParam1, BOOL bParam2) // Position - 0x19D3 (6611)
{
	eStackSize stackSize;
	int num;

	stackSize = func_18();
	func_82(&stackSize, 0, 0, 0, 1, 0, 0);
	num = func_83(iParam0, 2);

	if (func_19(stackSize, func_84(iParam0, 2), true))
	{
		func_85(iParam0, 0, 2);
		num = 0;
	}

	if (num >= 2)
	{
		func_48(88, bParam2);
		return 0f;
	}

	func_86(iParam0, func_18(), 2);
	func_85(iParam0, num + 1, 2);
	return fParam1;
}

float func_54(float fParam0, float fParam1, float fParam2) // Position - 0x1A3C (6716)
{
	if (fParam0 > fParam2)
		return fParam2;
	else if (fParam0 < fParam1)
		return fParam1;

	return fParam0;
}

void func_55(int iParam0, float fParam1, BOOL bParam2) // Position - 0x1A63 (6755)
{
	int value;
	char* variableName;

	if (func_45() != -1)
		return;

	if (!func_57(15))
		return;

	Global_40.f_11095[iParam0] = fParam1;
	value = func_87(BUILTIN::CEIL(Global_40.f_11095[iParam0]));
	ATTRIBUTE::_SET_ATTRIBUTE_CORE_VALUE(Global_35, func_88(iParam0), value);
	func_90(func_89(iParam0), 100f * (BUILTIN::TO_FLOAT(value) / 100f), false);

	if (fParam1 <= func_91(15) && iParam0 == 1 && PED::IS_PED_ON_FOOT(Global_35) && !PED::IS_PED_SWIMMING(Global_35))
		func_48(84, true);

	if (fParam1 <= -99.999f)
		func_48(func_92(iParam0), true);

	variableName = func_93(iParam0);

	if (!MISC::IS_STRING_NULL_OR_EMPTY(variableName))
		PED::_SET_PED_BLACKBOARD_FLOAT(Global_35, variableName, BUILTIN::TO_FLOAT(value), -1);

	return;
}

float func_56(int iParam0) // Position - 0x1B3C (6972)
{
	return Global_40.f_11095.f_11[iParam0];
}

BOOL func_57(int iParam0) // Position - 0x1B50 (6992)
{
	if (!func_94(iParam0))
		return false;

	return func_95(iParam0);
}

BOOL func_58() // Position - 0x1B6C (7020)
{
	if (func_45() != -1)
		return false;

	if (Global_1347477.f_200)
		return false;

	if (Global_1347477.f_195 == -15)
		return true;

	return func_5(Global_1347477.f_195, false);
}

int func_59(float fParam0) // Position - 0x1BA8 (7080)
{
	return BUILTIN::ROUND((fParam0 / 100f) * BUILTIN::TO_FLOAT(10));
}

void func_60(var uParam0, var uParam1) // Position - 0x1BC3 (7107)
{
	if (!func_96())
	{
		*uParam0 = -100f;
		*uParam1 = 100f;
		return;
	}

	*uParam0 = Global_40.f_11095.f_40;
	*uParam1 = Global_40.f_11095.f_41;
	return;
}

void func_61(int iParam0, float fParam1) // Position - 0x1BFC (7164)
{
	int num;
	BOOL flag;
	char* str;

	Global_40.f_11095.f_11[iParam0] = fParam1;

	if (iParam0 == 12)
	{
		flag = fParam1 != 0f;
		str = fParam1 < 0f ? "rpg_cold" : "rpg_hot";
		func_98(1, flag, true, str);
		func_99(!flag, fParam1 < 0f, flag);
		num = func_87(BUILTIN::CEIL(Global_40.f_11095.f_11[iParam0]));
		ATTRIBUTE::SET_ATTRIBUTE_POINTS(Global_35, iParam0, num);
		func_100();
	}
	else if (iParam0 == 10)
	{
		num = func_87(BUILTIN::CEIL(Global_40.f_11095.f_11[iParam0]));
		ATTRIBUTE::SET_ATTRIBUTE_POINTS(Global_35, iParam0, num);
	}
	else if (iParam0 == 16)
	{
		num = func_87(BUILTIN::CEIL(Global_40.f_11095.f_11[iParam0]));
		ATTRIBUTE::SET_ATTRIBUTE_POINTS(Global_35, iParam0, num * 100);
	}
	else if (iParam0 == 13)
	{
	}

	return;
}

BOOL func_62(int iParam0) // Position - 0x1CD0 (7376)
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

char* func_63(int iParam0) // Position - 0x1CFF (7423)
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

void func_64(int iParam0) // Position - 0x1D36 (7478)
{
	Ped ped;
	int num;

	ped = PLAYER::PLAYER_PED_ID();

	if (iParam0 == 0)
		return;
	else if (iParam0 == -1)
		iParam0 = PED::_GET_NUM_RESERVED_HEALTH(ped);

	num = func_101(2);
	func_102(BUILTIN::TO_FLOAT(iParam0 * num), 0);
	return;
}

void func_65(BOOL bParam0) // Position - 0x1D73 (7539)
{
	if (func_45() != -1)
		return;

	if (bParam0 && ATTRIBUTE::_IS_ATTRIBUTE_CORE_OVERPOWERED(Global_35, 0))
		return;

	if (Global_40.f_11095.f_43 == bParam0)
		return;

	if (bParam0)
	{
		func_48(89, true);
		ATTRIBUTE::_SET_STATUS_EFFECT_PERIODIC_ICON(5);
	}
	else
	{
		func_48(90, true);
		ATTRIBUTE::_STOP_STATUS_EFFECT_PERIODIC_ICON(5);
	}

	func_103(1, bParam0, true);
	func_100();
	Global_40.f_11095.f_43 = bParam0;
	return;
}

void func_66(int iParam0) // Position - 0x1DE1 (7649)
{
	Ped ped;
	int num;

	ped = PLAYER::PLAYER_PED_ID();

	if (iParam0 == 0)
		return;
	else if (iParam0 == -1)
		iParam0 = PED::_GET_NUM_RESERVED_STAMINA(ped);

	num = func_104(2);
	func_105(BUILTIN::TO_FLOAT(iParam0 * num));
	return;
}

void func_67(int iParam0) // Position - 0x1E1D (7709)
{
	Player player;
	int num;

	player = PLAYER::PLAYER_ID();

	if (iParam0 == 0)
		return;
	else if (iParam0 == -1)
		iParam0 = PLAYER::_0x57D9991DC1334151(player);

	num = func_106(2);
	func_107(BUILTIN::TO_FLOAT(iParam0 * num), false);
	return;
}

void func_68(int iParam0, BOOL bParam1, BOOL bParam2) // Position - 0x1E5A (7770)
{
	func_81(iParam0, 100f, bParam1, bParam2, true, 2);
	return;
}

struct<2> func_69(int iParam0) // Position - 0x1E74 (7796)
{
	int num;

	num = iParam0;
	return num;
}

void func_70(var uParam0, var uParam1, int iParam2) // Position - 0x1E84 (7812)
{
	STATS::_STAT_ID_INCREMENT_INT(&uParam0, iParam2);
	return;
}

int func_71(var uParam0) // Position - 0x1E94 (7828)
{
	switch (*uParam0)
	{
		case joaat("consumable_herb_common_bulrush"):
			return 11;
	
		case joaat("consumable_herb_oleander_sage"):
			return 26;
	
		case joaat("consumable_herb_parasol_mushroom"):
			return 28;
	
		case joaat("consumable_herb_black_berry"):
			return 5;
	
		case joaat("consumable_herb_sage"):
			return 34;
	
		case joaat("consumable_herb_evergreen_huckleberry"):
			return 16;
	
		case joaat("consumable_herb_english_mace"):
			return 15;
	
		case joaat("consumable_herb_bay_bolete"):
			return 4;
	
		case joaat("provision_ro_flower_clamshell"):
			return 10;
	
		case joaat("consumable_herb_chanterelles"):
			return 8;
	
		case joaat("consumable_herb_rams_head"):
			return 31;
	
		case joaat("provision_ro_flower_acunas_star"):
			return 1;
	
		case joaat("consumable_herb_wintergreen_berry"):
			return 42;
	
		case joaat("consumable_herb_indian_tobacco"):
			return 20;
	
		case joaat("consumable_herb_yarrow"):
			return 43;
	
		case joaat("consumable_herb_wild_mint"):
			return 41;
	
		case joaat("provision_ro_flower_cigar"):
			return 9;
	
		case joaat("consumable_herb_burdock_root"):
			return 7;
	
		case joaat("provision_ro_flower_rat_tail"):
			return 32;
	
		case joaat("provision_ro_flower_night_scented"):
			return 25;
	
		case joaat("consumable_herb_violet_snowdrop"):
			return 38;
	
		case joaat("consumable_herb_milkweed"):
			return 23;
	
		case joaat("consumable_herb_prairie_poppy"):
			return 29;
	
		case joaat("consumable_herb_oregano"):
			return 27;
	
		case joaat("consumable_herb_red_raspberry"):
			return 33;
	
		case joaat("provision_ro_flower_lady_of_night"):
			return 21;
	
		case joaat("consumable_herb_wild_feverfew"):
			return 40;
	
		case joaat("provision_ro_flower_sparrows"):
			return 35;
	
		case joaat("provision_ro_flower_queens"):
			return 30;
	
		case joaat("consumable_herb_currant"):
			return 6;
	
		case joaat("consumable_herb_wild_carrots"):
			return 39;
	
		case joaat("consumable_herb_ginseng"):
			return 2;
	
		case joaat("provision_ro_flower_spider"):
			return 36;
	
		case joaat("provision_ro_flower_dragons"):
			return 14;
	
		case joaat("provision_ro_flower_lady_slipper"):
			return 22;
	
		case joaat("provision_ro_flower_moccasin"):
			return 24;
	
		case joaat("consumable_herb_vanilla_flower"):
			return 37;
	
		case joaat("consumable_herb_creeping_thyme"):
			return 12;
	
		case joaat("provision_ro_flower_ghost"):
			return 17;
	}

	return 0;
}

void func_72(int iParam0, int iParam1) // Position - 0x20C2 (8386)
{
	var statId;

	statId = { func_73(joaat("eaten"), func_108(iParam0)) };
	STATS::_STAT_ID_INCREMENT_INT(&statId, iParam1);
	func_70(func_109(joaat("herbs_eaten")), iParam1);
	return;
}

struct<2> func_73(int iParam0, int iParam1) // Position - 0x20F4 (8436)
{
	int num;

	num = iParam0;
	num.f_1 = iParam1;
	return num;
}

BOOL func_74() // Position - 0x210A (8458)
{
	if (func_45() != -1)
		return false;

	if (Global_40.f_39 == joaat("player_three"))
		return true;

	return false;
}

BOOL func_75(int iParam0, BOOL bParam1) // Position - 0x212F (8495)
{
	switch (func_110(iParam0))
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

BOOL func_76(Ped pedParam0, Any* panParam1) // Position - 0x2160 (8544)
{
	return AUDIO::PLAY_PED_AMBIENT_SPEECH_NATIVE(pedParam0, panParam1);
}

void func_77(int iParam0, var uParam1, var uParam2) // Position - 0x2170 (8560)
{
	int num;

	num = iParam0;
	*uParam1 = num / 31;
	*uParam2 = num % 31;
	return;
}

BOOL func_78(int iParam0, int iParam1, int iParam2, BOOL bParam3) // Position - 0x218C (8588)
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

void func_79(int iParam0, int iParam1) // Position - 0x222E (8750)
{
	int address;

	address = Global_1905944[iParam0];
	MISC::SET_BIT(&address, iParam1);
	Global_1905944[iParam0] = address;
	return;
}

float func_80(int iParam0, int iParam1) // Position - 0x2252 (8786)
{
	if (iParam1 == 2)
		iParam1 = func_117();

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

int func_81(int iParam0, float fParam1, BOOL bParam2, BOOL bParam3, BOOL bParam4, int iParam5) // Position - 0x229D (8861)
{
	Ped ped;

	if (iParam5 == 2)
		iParam5 = func_117();

	ped = PLAYER::PLAYER_PED_ID();

	if (bParam2)
		if (fParam1 >= 100f)
			AUDIO::PLAY_SOUND_FRONTEND("Core_Full", "Consumption_Sounds", true, 0);
		else
			AUDIO::PLAY_SOUND_FRONTEND("Core_Fill_Up", "Consumption_Sounds", true, 0);

	if (bParam3)
		func_118(iParam0, 7000, iParam5);

	if (fParam1 > 100f)
		fParam1 = 100f;
	else if (fParam1 < 0f)
		fParam1 = 0f;

	func_119(ped, iParam0, fParam1);
	func_120(iParam0, fParam1, bParam4, iParam5);

	if (!ENTITY::IS_ENTITY_DEAD(ped))
	{
		ATTRIBUTE::_SET_ATTRIBUTE_CORE_VALUE(ped, func_88(iParam0), BUILTIN::CEIL(fParam1));
		return 1;
	}
	else
	{
		return 0;
	}

	return 1;
}

void func_82(var uParam0, int iParam1, int iParam2, int iParam3, int iParam4, int iParam5, int iParam6) // Position - 0x234F (9039)
{
	int num;
	int i;
	int j;
	int k;
	int l;
	int m;
	int num2;
	int num3;

	num = func_10(*uParam0);
	i = func_11(*uParam0);
	j = func_12(*uParam0);
	k = func_13(*uParam0);
	l = func_14(*uParam0);
	m = func_15(*uParam0);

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
	
		num3 = func_16(num2, num);
	}

	for (i = i - iParam5; i < 0; i = i + 12)
	{
		iParam6 = iParam6 + 1;
	}

	num = num - iParam6;
	func_17(uParam0, m, l, k, j, i, num);
	return;
}

int func_83(int iParam0, int iParam1) // Position - 0x24C2 (9410)
{
	if (iParam1 == 2)
		iParam1 = func_117();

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

eStackSize func_84(int iParam0, int iParam1) // Position - 0x2511 (9489)
{
	if (iParam1 == 2)
		iParam1 = func_117();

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

void func_85(int iParam0, int iParam1, int iParam2) // Position - 0x2562 (9570)
{
	if (iParam2 == 2)
		iParam2 = func_117();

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

void func_86(int iParam0, eStackSize essParam1, int iParam2) // Position - 0x25B7 (9655)
{
	if (iParam2 == 2)
		iParam2 = func_117();

	switch (iParam2)
	{
		case 0:
			Global_1954819.f_753.f_5[iParam0 /*3*/].f_1 = essParam1;
			break;
	
		case 1:
			Global_1954819.f_866.f_2.f_5[iParam0 /*3*/].f_1 = essParam1;
			break;
	
		default:
			break;
	}

	return;
}

int func_87(int iParam0) // Position - 0x260C (9740)
{
	float num;

	num = BUILTIN::TO_FLOAT(iParam0 + 100) / 200f;
	return BUILTIN::CEIL(100f * num);
}

int func_88(int iParam0) // Position - 0x2630 (9776)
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

int func_89(int iParam0) // Position - 0x265F (9823)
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

void func_90(int iParam0, float fParam1, BOOL bParam2) // Position - 0x268E (9870)
{
	char* str;

	str = func_121(iParam0, 0, false, false);
	str = MISC::VAR_STRING(2, str, BUILTIN::ROUND(fParam1));
	DATABINDING::_DATABINDING_WRITE_DATA_STRING(Global_1954819.f_5.f_2[iParam0 /*36*/].f_12[0], str);
	DATABINDING::_DATABINDING_WRITE_DATA_BOOL(Global_1954819.f_5.f_2[iParam0 /*36*/].f_16[0], bParam2);
	return;
}

float func_91(int iParam0) // Position - 0x26DE (9950)
{
	float num;

	num = BUILTIN::TO_FLOAT(iParam0) / 100f;
	return (num * 200f) - 100f;
}

int func_92(int iParam0) // Position - 0x2702 (9986)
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

char* func_93(int iParam0) // Position - 0x2734 (10036)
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

BOOL func_94(int iParam0) // Position - 0x276B (10091)
{
	if (iParam0 == 0)
		return false;

	return true;
}

BOOL func_95(int iParam0) // Position - 0x277E (10110)
{
	int num;
	int num2;
	int offset;

	num = iParam0;
	num2 = num / 31;
	offset = num % 31;
	return MISC::IS_BIT_SET(Global_40.f_7857[num2], offset);
}

BOOL func_96() // Position - 0x27A8 (10152)
{
	return true;
}

var func_97(BOOL bParam0, var uParam1, var uParam2) // Position - 0x27C7 (10183)
{
	if (bParam0)
		return uParam1;

	return uParam2;
}

void func_98(int iParam0, BOOL bParam1, BOOL bParam2, char* sParam3) // Position - 0x27DE (10206)
{
	DATABINDING::_DATABINDING_WRITE_DATA_BOOL(Global_1954819.f_5.f_2[iParam0 /*36*/].f_8, bParam1);
	DATABINDING::_DATABINDING_WRITE_DATA_BOOL(Global_1954819.f_5.f_2[iParam0 /*36*/].f_7, bParam2);
	DATABINDING::_DATABINDING_WRITE_DATA_STRING(Global_1954819.f_5.f_2[iParam0 /*36*/].f_9, sParam3);
	return;
}

void func_99(BOOL bParam0, BOOL bParam1, BOOL bParam2) // Position - 0x2822 (10274)
{
	char* str;

	str = func_121(0, 1, bParam0, bParam1);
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

void func_100() // Position - 0x2916 (10518)
{
	func_122();
	func_123();
	func_124();
	return;
}

int func_101(int iParam0) // Position - 0x292D (10541)
{
	if (iParam0 == 2)
		iParam0 = func_117();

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

void func_102(float fParam0, Ped pedParam1) // Position - 0x296C (10604)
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

void func_103(int iParam0, BOOL bParam1, BOOL bParam2) // Position - 0x29AE (10670)
{
	DATABINDING::_DATABINDING_WRITE_DATA_BOOL(Global_1954819.f_5.f_2[iParam0 /*36*/].f_6, bParam1);
	DATABINDING::_DATABINDING_WRITE_DATA_BOOL(Global_1954819.f_5.f_2[iParam0 /*36*/].f_5, bParam2);
	return;
}

int func_104(int iParam0) // Position - 0x29DE (10718)
{
	if (iParam0 == 2)
		iParam0 = func_117();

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

void func_105(float fParam0) // Position - 0x2A21 (10785)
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

int func_106(int iParam0) // Position - 0x2A5B (10843)
{
	if (iParam0 == 2)
		iParam0 = func_117();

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

void func_107(float fParam0, BOOL bParam1) // Position - 0x2A9E (10910)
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

int func_108(int iParam0) // Position - 0x2B32 (11058)
{
	switch (iParam0)
	{
		case 1:
			return joaat("herb_acunas_star_orchid");
	
		case 2:
			return joaat("herb_alaskan_ginseng");
	
		case 3:
			return joaat("herb_american_ginseng");
	
		case 4:
			return joaat("herb_bay_bolete");
	
		case 5:
			return joaat("herb_black_berry");
	
		case 6:
			return joaat("herb_black_currant");
	
		case 7:
			return joaat("herb_burdock_root");
	
		case 8:
			return joaat("herb_chanterelles");
	
		case 9:
			return joaat("herb_cigar_orchid");
	
		case 10:
			return joaat("herb_clamshell_orchid");
	
		case 11:
			return joaat("herb_common_bulrush");
	
		case 12:
			return joaat("herb_creeping_thyme");
	
		case 13:
			return joaat("herb_desert_sage");
	
		case 14:
			return joaat("herb_dragons_mouth_orchid");
	
		case 15:
			return joaat("herb_english_mace");
	
		case 16:
			return joaat("herb_evergreen_huckleberry");
	
		case 17:
			return joaat("herb_ghost_orchid");
	
		case 18:
			return joaat("herb_golden_currant");
	
		case 19:
			return joaat("herb_hummingbird_sage");
	
		case 20:
			return joaat("herb_indian_tobacco");
	
		case 21:
			return joaat("herb_lady_of_night_orchid");
	
		case 22:
			return joaat("herb_lady_slipper_orchid");
	
		case 23:
			return joaat("herb_milkweed");
	
		case 24:
			return joaat("herb_moccasin_flower_orchid");
	
		case 25:
			return joaat("herb_night_scented_orchid");
	
		case 26:
			return joaat("herb_oleander_sage");
	
		case 27:
			return joaat("herb_oregano");
	
		case 28:
			return joaat("herb_parasol_mushroom");
	
		case 29:
			return joaat("herb_prairie_poppy");
	
		case 30:
			return joaat("herb_queens_orchid");
	
		case 31:
			return joaat("herb_rams_head");
	
		case 32:
			return joaat("herb_rat_tail_orchid");
	
		case 33:
			return joaat("herb_red_raspberry");
	
		case 34:
			return joaat("herb_red_sage");
	
		case 35:
			return joaat("herb_sparrows_egg_orchid");
	
		case 36:
			return joaat("herb_spider_orchid");
	
		case 37:
			return joaat("herb_vanilla_flower");
	
		case 38:
			return joaat("herb_violet_snowdrop");
	
		case 39:
			return joaat("herb_wild_carrots");
	
		case 40:
			return joaat("herb_wild_feverfew");
	
		case 41:
			return joaat("herb_wild_mint");
	
		case 42:
			return joaat("herb_wintergreen_berry");
	
		case 43:
			return joaat("herb_yarrow");
	}

	return 0;
}

struct<2> func_109(int iParam0) // Position - 0x2E1E (11806)
{
	var unk;

	unk.f_1 = iParam0;
	return unk;
}

int func_110(int iParam0) // Position - 0x2E30 (11824)
{
	if (!func_125(iParam0))
		return -1;

	return func_126(iParam0);
}

BOOL func_111(int iParam0, int iParam1) // Position - 0x2E4C (11852)
{
	if (func_45() != -1)
		return MISC::IS_BIT_SET(Global_36638.f_1444[iParam0], iParam1);

	return MISC::IS_BIT_SET(Global_40.f_7832[iParam0], iParam1);
}

BOOL func_112(int iParam0) // Position - 0x2E7F (11903)
{
	if (func_45() != -1)
		if (func_114(iParam0, 4))
			return false;
	else if (func_114(iParam0, 2))
		return false;

	return true;
}

BOOL func_113(int iParam0) // Position - 0x2EAF (11951)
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

BOOL func_114(int iParam0, int iParam1) // Position - 0x2F5B (12123)
{
	return Global_1905944.f_22[iParam0 /*9*/].f_2 && iParam1 != false;
}

BOOL func_115(int iParam0) // Position - 0x2F74 (12148)
{
	return Global_1572864.f_3 && iParam0 != false;
}

BOOL func_116() // Position - 0x2F87 (12167)
{
	return Global_1905944.f_5694;
}

int func_117() // Position - 0x2F96 (12182)
{
	if (func_127())
		return 1;

	return 0;
}

void func_118(int iParam0, int iParam1, int iParam2) // Position - 0x2FAA (12202)
{
	if (iParam2 == 2)
		iParam2 = func_117();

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

void func_119(Ped pedParam0, int iParam1, float fParam2) // Position - 0x2FFB (12283)
{
	char* str;

	str = func_93(iParam1);

	if (!MISC::IS_STRING_NULL_OR_EMPTY(str))
		PED::_SET_PED_BLACKBOARD_FLOAT(pedParam0, func_128(iParam1), fParam2, -1);

	return;
}

void func_120(int iParam0, float fParam1, BOOL bParam2, int iParam3) // Position - 0x3027 (12327)
{
	int gameTimer;

	if (iParam3 == 2)
		iParam3 = func_117();

	gameTimer = MISC::GET_GAME_TIMER();
	func_129(iParam0, fParam1, iParam3);

	if (bParam2)
		func_130(iParam0, gameTimer, iParam3);

	return;
}

char* func_121(int iParam0, int iParam1, BOOL bParam2, BOOL bParam3) // Position - 0x305A (12378)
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

float func_122() // Position - 0x3100 (12544)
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
		return func_50(2);

	if (Global_1347477.f_119)
		return func_50(2);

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
	num8 = func_50(2) - num7;
	value = BUILTIN::ROUND((num / 60f) * BUILTIN::TO_FLOAT(7));
	num9 = 100f * (BUILTIN::TO_FLOAT(90) / BUILTIN::TO_FLOAT(value));
	num10 = (num8 + 100f) / 200f;
	func_137(3, BUILTIN::ROUND(BUILTIN::TO_FLOAT(value) * num10), false);
	func_138(3, num9, num9 > 100f);
	return func_54(num8, -100f, 100f);
}

float func_123() // Position - 0x3229 (12841)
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
		return func_50(1);

	if (Global_1347477.f_119)
		return func_50(1);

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
	num8 = func_50(1) - num7;
	value = BUILTIN::ROUND((num / 60f) * BUILTIN::TO_FLOAT(7));
	num9 = 100f * (BUILTIN::TO_FLOAT(90) / BUILTIN::TO_FLOAT(value));
	num10 = (num8 + 100f) / 200f;
	func_137(2, BUILTIN::ROUND(BUILTIN::TO_FLOAT(value) * num10), false);
	func_138(2, num9, num9 > 100f);
	return func_54(num8, -100f, 100f);
}

float func_124() // Position - 0x3352 (13138)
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
		return func_50(0);

	num = (float)Global_40.f_11095.f_48 * 60f;

	if (func_139())
		num = 10f * 60f * (Global_40.f_11095.f_54 + 1f);
	else if (func_140())
		num = 10f * 60f * (Global_40.f_11095.f_53 + 1f);
	else if (Global_1347477.f_119)
		return func_50(0);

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
	num8 = func_50(0) - num7;
	value = BUILTIN::ROUND((num / 60f) * BUILTIN::TO_FLOAT(7));
	num9 = 100f * (BUILTIN::TO_FLOAT(90) / BUILTIN::TO_FLOAT(value));
	num10 = (num8 + 100f) / 200f;
	func_137(1, BUILTIN::ROUND(BUILTIN::TO_FLOAT(value) * num10), false);
	func_138(1, num9, num9 > 100f);

	if (num8 <= -100f && PLAYER::_GET_PLAYER_HEALTH(PLAYER::PLAYER_ID()) < 1f)
		return func_50(0);

	return func_54(num8, -100f, 100f);
}

BOOL func_125(int iParam0) // Position - 0x34F9 (13561)
{
	if (Global_1572887.f_12 == -1)
		return iParam0 > 0 && iParam0 < 771;

	return iParam0 > 0 && iParam0 < 20001;
}

int func_126(int iParam0) // Position - 0x352C (13612)
{
	int num;

	if (Global_1572887.f_12 == -1)
		return Global_12106[iParam0 /*7*/].f_1;

	num = func_141(iParam0);

	if (num < 0)
		return 0;

	return Global_1058888.f_40431.f_1[num /*2*/].f_1;
}

BOOL func_127() // Position - 0x356D (13677)
{
	return Global_1954819.f_866;
}

char* func_128(int iParam0) // Position - 0x357C (13692)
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

void func_129(int iParam0, float fParam1, int iParam2) // Position - 0x35B6 (13750)
{
	if (iParam2 == 2)
		iParam2 = func_117();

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

void func_130(int iParam0, int iParam1, int iParam2) // Position - 0x3607 (13831)
{
	if (iParam2 == 2)
		iParam2 = func_117();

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

BOOL func_131() // Position - 0x365C (13916)
{
	if (Global_1572887.f_12 != -1)
		return false;

	return Global_1347477.f_203;
}

float func_132() // Position - 0x3678 (13944)
{
	float num;
	int num2;

	num = func_56(13);
	num2 = func_59(num);

	if (num2 == 0)
		return 0.15f;

	if (num2 == 10 || num2 == -10)
		return -0.25f;

	return 0f;
}

float func_133() // Position - 0x36BB (14011)
{
	if (PED::IS_PED_ON_MOUNT(Global_35))
		return 0.25f;

	return 0f;
}

float func_134() // Position - 0x36D6 (14038)
{
	if (func_142())
		if (DLC::_GET_SPECIAL_EDITION_CORE_STATS_BONUS_ENABLED())
			return 0.2f;

	return 0f;
}

float func_135() // Position - 0x36F5 (14069)
{
	if (Global_40.f_39 == joaat("player_three"))
		return 0f;

	if (Global_40.f_11095.f_67 >= 9)
		return -0.2f;

	if (Global_40.f_11095.f_67 >= 7)
		return -0.05f;

	return 0f;
}

var func_136() // Position - 0x3737 (14135)
{
	return Global_1954815.f_3;
}

void func_137(int iParam0, int iParam1, BOOL bParam2) // Position - 0x3745 (14149)
{
	char* str;

	str = func_121(iParam0, 1, false, false);
	str = MISC::VAR_STRING(2, str, iParam1);
	DATABINDING::_DATABINDING_WRITE_DATA_STRING(Global_1954819.f_5.f_2[iParam0 /*36*/].f_12[1], str);
	DATABINDING::_DATABINDING_WRITE_DATA_BOOL(Global_1954819.f_5.f_2[iParam0 /*36*/].f_16[1], bParam2);
	return;
}

void func_138(int iParam0, float fParam1, BOOL bParam2) // Position - 0x3791 (14225)
{
	char* str;

	str = func_121(iParam0, 2, false, false);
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

BOOL func_139() // Position - 0x38D7 (14551)
{
	return func_56(12) <= -99f;
}

BOOL func_140() // Position - 0x38EB (14571)
{
	return func_56(12) >= 99f;
}

int func_141(int iParam0) // Position - 0x38FF (14591)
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

BOOL func_142() // Position - 0x3980 (14720)
{
	return UNLOCK::UNLOCK_IS_UNLOCKED(joaat("SP_GAME_CONTENT_EDITION_SPECIAL"));
}

