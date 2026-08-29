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
	eStackSize essLocal_14 = 0;
	eStackSize essLocal_15 = 0;
#endregion

void main() // Position - 0x0 (0)
{
	BOOL flag;
	int num;
	BOOL flag2;

	fLocal_7 = 1f;
	fLocal_8 = 1f;

	if (PLAYER::HAS_FORCE_CLEANUP_OCCURRED(512))
	{
		PLAYER::GET_CAUSE_OF_MOST_RECENT_FORCE_CLEANUP() == 2;
		func_1();
	}

	MISC::NETWORK_SET_SCRIPT_IS_SAFE_FOR_NETWORK_GAME();

	if (func_2() == -1)
	{
		while (!func_3(1024))
		{
			BUILTIN::WAIT(0);
		}
	}

	Global_1879534.f_1910 = 0;
	Global_1879534.f_1 = 0;
	Global_1879534.f_2 = 1;

	if (Global_1572887.f_12 == false)
		func_4();

	Global_1879534.f_1910 = 0;
	flag = false;

	while (!flag)
	{
		if (SCRIPTS::IS_THREAD_EXIT_REQUESTED())
		{
			flag = true;
			break;
		}
	
		if (Global_1879534.f_2)
		{
			num = 0;
		
			while (Global_1879534.f_2 && num < Global_1879534.f_7300)
			{
				if (MISC::IS_BIT_SET(Global_1879534.f_7301.f_2[num /*4*/], 1))
					Global_1879534.f_2 = 0;
				else
					num = 1 + num;
			
				BUILTIN::WAIT(250);
			}
		}
		else
		{
			if (!Global_1879534.f_7301.f_1)
			{
				if (Global_1879534.f_7301)
				{
					if (!Global_1879534)
					{
						flag2 = func_5(&Global_0, 2);
					
						if (!flag2)
							if (!func_6(196))
								func_7();
					}
				}
			}
		
			BUILTIN::WAIT(0);
		}
	}

	func_1();
	return;
}

void func_1() // Position - 0x132 (306)
{
	func_8();
	SCRIPTS::TERMINATE_THIS_THREAD();
	return;
}

BOOL func_2() // Position - 0x142 (322)
{
	return Global_1572887.f_12;
}

BOOL func_3(int iParam0) // Position - 0x150 (336)
{
	return Global_21 && iParam0 != false;
}

void func_4() // Position - 0x160 (352)
{
	int i;

	for (i = 0; i < 1; i = i + 1)
	{
		Global_1887078.f_1682[i /*13*/].f_8 = -1;
	}

	i = 0;

	for (i = 0; i < 5; i = i + 1)
	{
		Global_1887078.f_1696[i /*2*/] = -1;
	}

	i = 0;

	for (i = 0; i < 10; i = i + 1)
	{
		Global_1887078.f_1707[i] = -1;
	}

	i = 0;

	for (i = 0; i < 1; i = i + 1)
	{
		Global_1887078.f_1682[i /*13*/] = 0;
	}

	Global_1055058[Global_1224589 /*116*/].f_15.f_6 = -1;
	Global_1887078.f_1722 = NETWORK::GET_CLOUD_TIME_AS_INT();
	Global_1887078.f_1720 = -1;
	return;
}

BOOL func_5(Hash hParam0, int iParam1) // Position - 0x20E (526)
{
	return hParam0->f_2 && iParam1 != false;
}

BOOL func_6(int iParam0) // Position - 0x21F (543)
{
	return Global_1572864.f_3 && iParam0 != false;
}

void func_7() // Position - 0x232 (562)
{
	eStackSize stackSize;
	int num;
	int num2;
	BOOL flag;

	stackSize = -1;
	func_9();
	num = 0;

	if (Global_1879534.f_10 != -1)
	{
		num2 = 1;
		essLocal_15 = 0;
		essLocal_14 = Global_1879534.f_10;
	}
	else if (CAM::IS_SCREEN_FADED_OUT() && Global_1572887.f_12 == -1)
	{
		num2 = Global_1879534.f_7300;
		Global_1879534.f_6 = 1;
	}
	else if (Global_1879534.f_7 || Global_1572887.f_12 == -1 && func_10(500))
	{
		essLocal_14 = 0;
		essLocal_15 = 0;
		num2 = Global_1879534.f_7300;
	}
	else
	{
		num2 = 1;
	}

	func_11(&num2);
	func_12();

	while (num < num2 && !flag)
	{
		if (!MISC::IS_BIT_SET(Global_1879534.f_7301.f_2[essLocal_14 /*4*/], 2))
		{
			if (MISC::IS_BIT_SET(Global_1879534.f_7301.f_2[essLocal_14 /*4*/], 1))
			{
				stackSize = essLocal_14;
				func_13(stackSize, false);
			
				if (Global_1879534.f_6 || Global_1879534.f_11[stackSize])
				{
					func_13(stackSize, true);
				
					if (!Global_1879534.f_7)
						if (Global_1879534.f_11[stackSize])
							Global_1879534.f_11[stackSize] = false;
						else
							Global_1879534.f_6 = 0;
				}
			
				if (Global_1572887.f_12 == -1)
					num = num + 1;
			}
		
			if (Global_1572887.f_12 == false)
				num = num + 1;
		}
		else
		{
			essLocal_15 = essLocal_15 + 1;
		
			if (essLocal_15 >= Global_1879534.f_7300)
			{
				Global_1879534.f_7301.f_1 = 1;
				Global_1879534.f_1 = 0;
				return;
			}
		}
	
		essLocal_14 = essLocal_14 + 1;
	
		if (essLocal_14 >= Global_1879534.f_7300)
		{
			if (!Global_1879534.f_1910)
				Global_1879534.f_1 = 0;
		
			essLocal_15 = essLocal_15 + 1;
			Global_1879534.f_1910 = 0;
			Global_1879534.f_6 = 0;
			Global_1879534.f_7 = 0;
			essLocal_15 = 0;
			essLocal_14 = 0;
		}
	
		if (MISC::_GET_MAX_NUM_INSTRUCTIONS() - MISC::_GET_NUMBER_OF_INSTRUCTIONS() <= BUILTIN::FLOOR(BUILTIN::TO_FLOAT(MISC::_GET_MAX_NUM_INSTRUCTIONS()) * 0.2f))
			flag = true;
	}

	return;
}

void func_8() // Position - 0x40D (1037)
{
	return;
}

void func_9() // Position - 0x415 (1045)
{
	return;
}

BOOL func_10(int iParam0) // Position - 0x41D (1053)
{
	return MISC::GET_GAME_TIMER() - iParam0 < Global_1898438;
}

void func_11(var uParam0) // Position - 0x431 (1073)
{
	return;
}

void func_12() // Position - 0x439 (1081)
{
	Global_1898164.f_164 = func_14(0, true, false);
	return;
}

void func_13(eStackSize essParam0, BOOL bParam1) // Position - 0x44E (1102)
{
	int num;
	int num2;
	int num3;
	int num4;

	num = Global_1879534.f_7301.f_2[essParam0 /*4*/].f_1;
	num2 = num;
	num3 = Global_1879534.f_7222[essParam0 /*2*/];
	num4 = Global_1879534.f_7222[essParam0 /*2*/].f_1;

	if (num < num3)
		return;

	if (num > num4)
		return;

	if (!MISC::IS_BIT_SET(Global_1879534.f_7301.f_2[essParam0 /*4*/], 1))
		return;

	if (MISC::IS_BIT_SET(Global_1879534.f_7301.f_2[essParam0 /*4*/], 2))
	{
		essLocal_15 = essLocal_15 + 1;
		return;
	}

	func_15(essParam0, num);
	num = Global_1879534.f_7301.f_2[essParam0 /*4*/].f_1;

	if (Global_1879534.f_1911[num /*3*/] == 531432813)
		func_15(essParam0, num);

	if (bParam1)
	{
		while (num2 != Global_1879534.f_7301.f_2[essParam0 /*4*/].f_1)
		{
			num2 = Global_1879534.f_7301.f_2[essParam0 /*4*/].f_1;
			func_15(essParam0, Global_1879534.f_7301.f_2[essParam0 /*4*/].f_1);
		}
	}

	return;
}

BOOL func_14(int iParam0, BOOL bParam1, BOOL bParam2) // Position - 0x54B (1355)
{
	int num;

	if (Global_1572887.f_12 != -1)
	{
		if (bParam2 && iParam0 == 0 && bParam1 == false)
			return Global_1898164.f_163;
	
		if (bParam2 && iParam0 == 0 && bParam1 == true)
			return Global_1898164.f_164;
	
		if (func_16())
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
		num = func_17(Global_1898164.f_1[0 /*5*/]);
	
		if (func_18(num) && func_19(Global_1347702[num /*49*/].f_12, 131072))
			return false;
	}

	if (iParam0 == 0 && func_20(Global_1898164.f_1[0 /*5*/]))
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

int func_15(eStackSize essParam0, int iParam1) // Position - 0x74F (1871)
{
	int num;
	int num2;
	eStackSize stackSize;

	num = -1;
	num2 = Global_1879534.f_1911[iParam1 /*3*/];
	stackSize = Global_1879534.f_1911[iParam1 /*3*/].f_2;

	switch (num2)
	{
		case -2146402779:
			num = func_41(stackSize);
			break;
	
		case -2093459088:
			num = func_43(essParam0, stackSize);
			break;
	
		case -1982716178:
			num = func_32(stackSize);
			break;
	
		case -1913176419:
			num = func_34(stackSize);
			break;
	
		case -1878191811:
			num = func_23(stackSize);
			break;
	
		case -1785731347:
			num = func_42(stackSize);
			break;
	
		case -1750917831:
			num = -2;
			break;
	
		case -1664179412:
			num = func_38(essParam0, stackSize);
			break;
	
		case -1535636242:
			num = func_51(stackSize);
			break;
	
		case -1532130030:
			num = func_28(stackSize);
			break;
	
		case -1110793538:
			num = func_49(stackSize);
			break;
	
		case -964850613:
			num = func_33(stackSize);
			break;
	
		case -868169264:
			num = func_44(essParam0, stackSize);
			break;
	
		case -806419157:
			num = func_48(stackSize);
			break;
	
		case -661286798:
			num = func_27(stackSize);
			break;
	
		case -217347738:
			num = func_24(stackSize);
			break;
	
		case -115271859:
			num = func_46(stackSize);
			break;
	
		case 427205337:
			num = func_36(essParam0, stackSize);
			break;
	
		case 485486536:
			num = -2;
			break;
	
		case 531432813:
			num = -2;
			break;
	
		case 566451265:
			num = func_45(stackSize);
			break;
	
		case 712880499:
			num = func_37(essParam0, stackSize);
			break;
	
		case 770100737:
			num = func_39(stackSize);
			break;
	
		case 939785963:
			num = func_40(stackSize);
			break;
	
		case 1111033820:
			num = func_30(stackSize);
			break;
	
		case 1144707570:
			num = func_25(stackSize);
			break;
	
		case 1174602905:
			num = func_29(stackSize);
			break;
	
		case 1210875743:
			num = func_35(essParam0, stackSize);
			break;
	
		case 1281917784:
			num = func_53(essParam0, stackSize);
			break;
	
		case 1509183597:
			num = func_52(stackSize);
			break;
	
		case 1677774865:
			num = func_21(stackSize);
			break;
	
		case 1909997983:
			MISC::SET_BIT(&Global_1879534.f_7301.f_2[essParam0 /*4*/], 2);
			num = -1;
			break;
	
		case 1984622930:
			num = func_26(stackSize);
			break;
	
		case 1986927063:
			num = func_31(stackSize);
			break;
	
		case 2021594245:
			num = func_47(stackSize);
			break;
	
		case 2058194871:
			num = func_22(stackSize);
			break;
	
		case 2088328892:
			num = func_50(stackSize);
			break;
	
		default:
			if (!func_54(num2, stackSize, &num))
				num = -2;
			break;
	}

	if (!MISC::IS_BIT_SET(Global_1879534.f_7301.f_2[essParam0 /*4*/], 2))
	{
		if (num != -1)
		{
			Global_1879534.f_1 = 1;
			Global_1879534.f_1910 = 1;
		}
	
		func_55(essParam0, num);
	}

	return num;
}

BOOL func_16() // Position - 0xA50 (2640)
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

Hash func_17(int iParam0) // Position - 0xAA3 (2723)
{
	if (!func_20(iParam0))
		return -1;

	return func_57(func_56(iParam0));
}

BOOL func_18(eStackSize essParam0) // Position - 0xAC3 (2755)
{
	return essParam0 > -1 && essParam0 < 200;
}

BOOL func_19(int iParam0, int iParam1) // Position - 0xAD9 (2777)
{
	return iParam0 && iParam1 != false;
}

BOOL func_20(int iParam0) // Position - 0xAE8 (2792)
{
	if (Global_1572887.f_12 == -1)
		return iParam0 > 0 && iParam0 < 771;

	return iParam0 > 0 && iParam0 < 20001;
}

int func_21(Hash hParam0) // Position - 0xB1B (2843)
{
	Hash hash;

	if (hParam0 < -1 || hParam0 > Global_1879534.f_7300)
		return -2;

	hash = hParam0;

	if (hash == -1)
		return -2;

	if (MISC::IS_BIT_SET(Global_1879534.f_7301.f_2[hash /*4*/], 1))
		return -2;

	MISC::SET_BIT(&Global_1879534.f_7301.f_2[hash /*4*/], 1);
	return -2;
}

int func_22(Hash hParam0) // Position - 0xB80 (2944)
{
	Hash hash;

	if (hParam0 < -1 || hParam0 > Global_1879534.f_7300)
		return -2;

	hash = hParam0;

	if (hash == -1)
		return -2;

	if (MISC::IS_BIT_SET(Global_1879534.f_7301.f_2[hash /*4*/], 2))
		return -2;

	MISC::SET_BIT(&Global_1879534.f_7301.f_2[hash /*4*/], 2);

	if (!MISC::IS_BIT_SET(Global_1879534.f_7301.f_2[hash /*4*/], 1))
		MISC::SET_BIT(&Global_1879534.f_7301.f_2[hash /*4*/], 1);

	return -2;
}

int func_23(eStackSize essParam0) // Position - 0xC0D (3085)
{
	int num;

	num = essParam0 % 1000000;

	if (num < -2 || num > 42)
		return -2;

	return num;
}

int func_24(eStackSize essParam0) // Position - 0xC3A (3130)
{
	int num;
	Hash hash;
	int num2;
	int num3;
	int num4;
	int num5;
	Hash hash2;
	Hash hash3;

	if (essParam0 == -1)
		return -2;

	num = Global_1879534.f_1172[essParam0 /*2*/];

	if (num <= -1 || num >= Global_1879534.f_7300)
		return -2;

	if (!MISC::IS_BIT_SET(Global_1879534.f_7301.f_2[num /*4*/], 1))
		return -2;

	if (MISC::IS_BIT_SET(Global_1879534.f_7301.f_2[num /*4*/], 2))
		return -2;

	hash = Global_1879534.f_1172[essParam0 /*2*/].f_1;
	num2 = Global_1879534.f_7301.f_2[num /*4*/].f_1;
	num3 = Global_1879534.f_7222[num /*2*/];
	num4 = Global_1879534.f_7222[num /*2*/].f_1;

	if (num2 < num3)
		return -2;

	if (num2 > num4)
		return -2;

	num5 = num3;
	hash2 = -1;

	while (num5 <= num4)
	{
		if (Global_1879534.f_1911[num5 /*3*/] == 531432813)
		{
			hash2 = Global_1879534.f_1911[num5 /*3*/].f_2;
			hash3 = Global_1879534.f_211[hash2 /*4*/];
		
			if (hash3 == hash)
			{
				Global_1879534.f_7301.f_2[num /*4*/].f_1 = num5;
				return -2;
			}
		}
	
		num5 = num5 + 1;
	}

	return -2;
}

int func_25(eStackSize essParam0) // Position - 0xD6B (3435)
{
	Hash hash;
	int num;

	if (essParam0 == -1)
		return -2;

	hash = Global_1879534.f_211[essParam0 /*4*/];

	if (hash == -1 || hash == 1)
		return -2;

	num = 0;

	if (Global_1879534.f_211[essParam0 /*4*/].f_1 == 1)
		num = 1;

	func_58(hash, num);
	return -2;
}

int func_26(eStackSize essParam0) // Position - 0xDC3 (3523)
{
	Hash hash;
	int num;

	if (essParam0 == -1)
		return -2;

	hash = Global_1879534.f_211[essParam0 /*4*/];

	if (hash == -1 || hash == 2)
		return -2;

	num = Global_1879534.f_211[essParam0 /*4*/].f_1;
	func_59(hash, num);
	return -2;
}

int func_27(eStackSize essParam0) // Position - 0xE13 (3603)
{
	Hash hash;
	int num;
	int num2;

	if (essParam0 == -1)
		return -2;

	hash = Global_1879534.f_211[essParam0 /*4*/];

	if (hash == -1 || hash == 1)
		return -2;

	num = Global_1879534.f_211[essParam0 /*4*/].f_1;

	if (num < 0 || num >= 32)
		return -2;

	num2 = 0;

	if (Global_1879534.f_211[essParam0 /*4*/].f_2 == 1)
		num2 = 1;

	func_60(hash, num, num2);
	return -2;
}

int func_28(eStackSize essParam0) // Position - 0xE93 (3731)
{
	int num;
	int num2;
	int num3;

	if (essParam0 == -1)
		return -2;

	num = Global_1879534.f_211[essParam0 /*4*/] % 1000000;

	if (num == -1 || num == 1)
		return -2;

	num2 = Global_1879534.f_211[essParam0 /*4*/].f_1;
	num3 = Global_1879534.f_211[essParam0 /*4*/].f_2;

	if (func_61(num))
		return num2;

	return num3;
}

int func_29(eStackSize essParam0) // Position - 0xEFB (3835)
{
	Hash hash;
	BOOL num;
	int num2;
	int num3;

	if (essParam0 == -1)
		return -2;

	hash = Global_1879534.f_211[essParam0 /*4*/];

	if (hash == -1 || hash == 2)
		return -2;

	num = Global_1879534.f_211[essParam0 /*4*/].f_1;
	num2 = Global_1879534.f_211[essParam0 /*4*/].f_2;
	num3 = Global_1879534.f_211[essParam0 /*4*/].f_3;

	if (func_62(hash) == num)
		return num2;

	return num3;
}

int func_30(eStackSize essParam0) // Position - 0xF6E (3950)
{
	Hash hash;
	int num;
	int num2;
	int num3;

	if (essParam0 == -1)
		return -2;

	hash = Global_1879534.f_211[essParam0 /*4*/];

	if (hash == -1 || hash == 1)
		return -2;

	num = Global_1879534.f_211[essParam0 /*4*/].f_1;

	if (num < 0 || num >= 32)
		return -2;

	num2 = Global_1879534.f_211[essParam0 /*4*/].f_2;
	num3 = Global_1879534.f_211[essParam0 /*4*/].f_3;

	if (func_63(hash, num))
		return num2;

	return num3;
}

int func_31(eStackSize essParam0) // Position - 0xFF9 (4089)
{
	Hash hash;
	int num;
	int num2;

	if (essParam0 == -1)
		return -2;

	hash = Global_1879534.f_211[essParam0 /*4*/];

	if (hash == -1 || hash == Global_1879534.f_7300)
		return -2;

	num = Global_1879534.f_211[essParam0 /*4*/].f_1;
	num2 = Global_1879534.f_211[essParam0 /*4*/].f_2;

	if (MISC::IS_BIT_SET(Global_1879534.f_7301.f_2[hash /*4*/], 2))
		return num;

	return num2;
}

int func_32(eStackSize essParam0) // Position - 0x106E (4206)
{
	int num;

	num = essParam0 % 1000000;

	if (num == -1 || num == 104)
		return -2;

	if (!Global_1879534.f_7301.f_131[num])
		return -1;

	return -2;
}

int func_33(eStackSize essParam0) // Position - 0x10AF (4271)
{
	int num;

	num = essParam0 % 1000000;

	if (num == -1 || num == 104)
		return -2;

	Global_1879534.f_7301.f_131[num] = true;
	return -2;
}

int func_34(eStackSize essParam0) // Position - 0x10E9 (4329)
{
	int address;
	int num;

	if (NETWORK::NETWORK_IS_GAME_IN_PROGRESS())
		return -2;

	if (essParam0 == -1)
		return -2;

	address = Global_1879534.f_211[essParam0 /*4*/].f_1;
	num = Global_1879534.f_211[essParam0 /*4*/];

	if (MISC::IS_BIT_SET(address, 0))
		CLOCK::SET_CLOCK_TIME(func_64(num), CLOCK::GET_CLOCK_MINUTES(), CLOCK::GET_CLOCK_SECONDS());

	if (MISC::IS_BIT_SET(address, 1))
		CLOCK::SET_CLOCK_TIME(CLOCK::GET_CLOCK_HOURS(), func_65(num), CLOCK::GET_CLOCK_SECONDS());

	if (MISC::IS_BIT_SET(address, 2))
		CLOCK::SET_CLOCK_TIME(CLOCK::GET_CLOCK_HOURS(), CLOCK::GET_CLOCK_MINUTES(), func_66(num));

	if (MISC::IS_BIT_SET(address, 3))
		CLOCK::SET_CLOCK_DATE(func_67(num), CLOCK::GET_CLOCK_MONTH(), CLOCK::GET_CLOCK_YEAR());

	if (MISC::IS_BIT_SET(address, 4))
		CLOCK::SET_CLOCK_DATE(CLOCK::GET_CLOCK_DAY_OF_MONTH(), func_68(num), CLOCK::GET_CLOCK_YEAR());

	if (MISC::IS_BIT_SET(address, 5))
		CLOCK::SET_CLOCK_DATE(CLOCK::GET_CLOCK_DAY_OF_MONTH(), CLOCK::GET_CLOCK_MONTH(), func_69(num));

	return -2;
}

int func_35(eStackSize essParam0, eStackSize essParam1) // Position - 0x11CF (4559)
{
	int num;
	int num2;
	Hash hash;
	int num3;
	int num4;

	if (essParam1 == -1)
		return -2;

	if (!func_70())
		return -2;

	num = Global_1879534.f_211[essParam1 /*4*/].f_2;
	num2 = Global_1879534.f_211[essParam1 /*4*/].f_1;
	hash = Global_1879534.f_211[essParam1 /*4*/];

	if (!Global_1879534.f_46[essParam0])
	{
		if (func_71(Global_1879534.f_7301.f_2[essParam0 /*4*/].f_3))
		{
			Global_1879534.f_112[essParam0] = Global_1879534.f_7301.f_2[essParam0 /*4*/].f_3;
		}
		else
		{
			Global_1879534.f_112[essParam0] = func_72();
			func_73(&Global_1879534.f_112[essParam0], num, num2, hash, 0, 0, 0, false);
			Global_1879534.f_7301.f_2[essParam0 /*4*/].f_3 = Global_1879534.f_112[essParam0];
		}
	
		Global_1879534.f_46[essParam0] = true;
	}
	else
	{
		num3 = MISC::GET_GAME_TIMER() - func_74();
		num4 = -1;
	
		if (Global_1572887.f_12 == -1 && Global_1430242.f_9 && num3 >= 5000)
			num4 = func_75(true);
	
		if (func_76(func_72(), Global_1879534.f_112[essParam0], true) || num4 == 0)
		{
			Global_1879534.f_46[essParam0] = false;
			Global_1879534.f_7301.f_2[essParam0 /*4*/].f_3 = -15;
		
			if (num4 == 0)
				Global_1898438 = MISC::GET_GAME_TIMER();
		
			return -2;
		}
	}

	return -1;
}

int func_36(eStackSize essParam0, eStackSize essParam1) // Position - 0x1331 (4913)
{
	if (!func_70())
		return -2;

	if (!Global_1879534.f_46[essParam0])
	{
		if (essParam1 < 0)
			return -2;
	
		Global_1879534.f_79[essParam0] = MISC::GET_GAME_TIMER() + essParam1;
		Global_1879534.f_46[essParam0] = true;
	}
	else if (MISC::GET_GAME_TIMER() > Global_1879534.f_79[essParam0])
	{
		Global_1879534.f_46[essParam0] = false;
		return -2;
	}

	return -1;
}

int func_37(eStackSize essParam0, Hash hParam1) // Position - 0x13A3 (5027)
{
	eStackSize hash;
	Hash hash2;

	if (!func_70())
		return -2;

	if (!Global_1879534.f_46[essParam0])
	{
		if (hParam1 < 0 || hParam1 > 23)
			return -2;
	
		hash = hParam1;
		hash2 = func_72();
	
		if (func_64(hash2) > hash)
			func_73(&hash2, 0, 0, 0, 1, 0, 0, false);
	
		if (func_64(hash2) != hash)
		{
			func_77(&hash2, 0);
			func_78(&hash2, 0);
			func_79(&hash2, hash);
		}
	
		Global_1879534.f_112[essParam0] = hash2;
		Global_1879534.f_46[essParam0] = true;
	}
	else if (func_80(Global_1879534.f_112[essParam0], true))
	{
		Global_1879534.f_46[essParam0] = false;
		return -2;
	}

	return -1;
}

int func_38(eStackSize essParam0, Hash hParam1) // Position - 0x1460 (5216)
{
	Hash hash;

	if (!Global_1879534.f_46[essParam0])
	{
		hash = hParam1;
		Global_1879534.f_112[essParam0] = hash;
		Global_1879534.f_46[essParam0] = true;
	}
	else if (func_80(Global_1879534.f_112[essParam0], true))
	{
		Global_1879534.f_46[essParam0] = false;
		return -2;
	}

	return -1;
}

int func_39(eStackSize essParam0) // Position - 0x14B8 (5304)
{
	Hash hash;
	int num;
	int num2;

	if (essParam0 == -1)
		return -2;

	hash = Global_1879534.f_211[essParam0 /*4*/];

	if (hash < 0 || hash >= 24)
		return -2;

	num = Global_1879534.f_211[essParam0 /*4*/].f_1;
	num2 = Global_1879534.f_211[essParam0 /*4*/].f_2;

	if (CLOCK::GET_CLOCK_HOURS() >= hash)
		return num;

	return num2;
}

int func_40(Hash hParam0) // Position - 0x151F (5407)
{
	Hash hash;

	hash = hParam0;

	if (func_81())
	{
		switch (hash)
		{
			case 13:
				func_40(154);
				break;
		
			case 18:
				func_40(153);
				func_40(155);
				break;
		
			case 49:
				func_40(151);
				break;
		}
	}

	if (func_19(Global_1347702[hash /*49*/].f_12, 2048))
		return -2;
	else if (func_82(hash, false))
		return -2;
	else if (func_83(hash))
		return -2;

	return -1;
}

int func_41(eStackSize essParam0) // Position - 0x15B1 (5553)
{
	essParam0 = essParam0;
	return -1;
}

int func_42(eStackSize essParam0) // Position - 0x15BE (5566)
{
	Hash hash;
	int num;
	int num2;

	if (essParam0 == -1)
		return -2;

	hash = Global_1879534.f_211[essParam0 /*4*/];

	if (!func_84(hash))
		return -2;

	num = Global_1879534.f_211[essParam0 /*4*/].f_1;
	num2 = Global_1879534.f_211[essParam0 /*4*/].f_2;

	if (func_85(hash))
		return num;

	return num2;
}

int func_43(eStackSize essParam0, Hash hParam1) // Position - 0x161A (5658)
{
	Hash hash;

	hash = hParam1;

	if (!func_85(hash))
	{
		if (!(Global_1935630 & 2048 != 0) && !func_20(Global_1572864.f_8) && !func_14(0, true, true))
			func_87(hash, false, true, func_86());
	}
	else
	{
		func_2() == false;
		return -2;
	}

	return -1;
}

int func_44(eStackSize essParam0, Hash hParam1) // Position - 0x167C (5756)
{
	Hash hash;

	hash = hParam1;

	if (func_6(32768))
		return -1;

	if (!func_85(hash))
	{
		if (func_88(Global_1935630, 1048576))
			return -1;
	
		if (!func_88(Global_1935630, 2048) && !func_14(0, true, true))
		{
			if (func_2() == -1 && func_70() && func_5(&Global_0, 3))
				return -1;
		
			func_87(hash, func_70(), false, -1);
		}
	}
	else
	{
		return -2;
	}

	return -1;
}

int func_45(eStackSize essParam0) // Position - 0x170F (5903)
{
	Hash scriptHash;
	eStackSize stackSize;

	scriptHash = Global_1879534.f_1172[essParam0 /*2*/];
	stackSize = Global_1879534.f_1172[essParam0 /*2*/].f_1;
	SCRIPTS::REQUEST_SCRIPT_WITH_NAME_HASH(scriptHash);

	if (!SCRIPTS::HAS_SCRIPT_WITH_NAME_HASH_LOADED(scriptHash))
		return -1;

	SCRIPTS::START_NEW_SCRIPT_WITH_NAME_HASH(scriptHash, stackSize);
	SCRIPTS::SET_SCRIPT_WITH_NAME_HASH_AS_NO_LONGER_NEEDED(scriptHash);
	return -2;
}

int func_46(eStackSize essParam0) // Position - 0x1759 (5977)
{
	essParam0 = essParam0;
	return -1;
}

int func_47(eStackSize essParam0) // Position - 0x1766 (5990)
{
	essParam0 = essParam0;
	return -1;
}

int func_48(eStackSize essParam0) // Position - 0x1773 (6003)
{
	essParam0 = essParam0;
	return -1;
}

int func_49(eStackSize essParam0) // Position - 0x1780 (6016)
{
	essParam0 = essParam0;
	return -1;
}

int func_50(eStackSize essParam0) // Position - 0x178D (6029)
{
	essParam0 = essParam0;
	return -1;
}

int func_51(eStackSize essParam0) // Position - 0x179A (6042)
{
	essParam0 = essParam0;
	return -1;
}

int func_52(eStackSize essParam0) // Position - 0x17A7 (6055)
{
	Hash hash;
	int num;
	Hash hash2;
	int num2;
	int num3;
	int num4;
	int num5;
	Hash hash3;
	Hash hash4;

	if (essParam0 == -1)
		return -2;

	if (Global_1879534.f_1)
		return -1;

	hash = func_75(false);

	if (hash >= Global_1879534.f_211[essParam0 /*4*/])
	{
		num = Global_1879534.f_211[essParam0 /*4*/].f_1;
		hash2 = Global_1879534.f_211[essParam0 /*4*/].f_2;
		num2 = Global_1879534.f_7301.f_2[num /*4*/].f_1;
		num3 = Global_1879534.f_7222[num /*2*/];
		num4 = Global_1879534.f_7222[num /*2*/].f_1;
	
		if (num2 < num3)
			return -2;
	
		if (num2 > num4)
			return -2;
	
		num5 = num3;
		hash3 = -1;
	
		while (num5 <= num4)
		{
			if (Global_1879534.f_1911[num5 /*3*/] == 531432813)
			{
				hash3 = Global_1879534.f_1911[num5 /*3*/].f_2;
				hash4 = Global_1879534.f_211[hash3 /*4*/];
			
				if (hash4 == hash2)
				{
					Global_1879534.f_7301.f_2[num /*4*/].f_1 = num5;
					return -2;
				}
			}
		
			num5 = num5 + 1;
		}
	}

	return -2;
}

int func_53(eStackSize essParam0, eStackSize essParam1) // Position - 0x18AA (6314)
{
	Hash hash;
	Hash hash2;
	int num;

	if (essParam1 == -1)
		return -2;

	hash = Global_1879534.f_211[essParam1 /*4*/].f_3;

	if (func_84(hash))
		if (func_85(hash))
			return -2;

	hash2 = Global_1879534.f_211[essParam1 /*4*/];
	hash2.f_1 = Global_1879534.f_211[essParam1 /*4*/].f_1;
	num = Global_1879534.f_211[essParam1 /*4*/].f_2;

	if (!Global_1879534.f_145[essParam0])
	{
		Global_1879534.f_178[essParam0] = func_89(hash2) + num;
		Global_1879534.f_145[essParam0] = true;
	}
	else if (func_89(hash2) >= Global_1879534.f_178[essParam0])
	{
		return -2;
	}

	return -1;
}

BOOL func_54(int iParam0, eStackSize essParam1, var uParam2) // Position - 0x195E (6494)
{
	switch (iParam0)
	{
		case -2049944022:
			*uParam2 = func_217(essParam1);
			break;
	
		case -2042718100:
			*uParam2 = func_140(essParam1);
			break;
	
		case -2030110303:
			*uParam2 = func_196(essParam1);
			break;
	
		case -2024549018:
			*uParam2 = func_209(essParam1);
			break;
	
		case -1941172569:
			*uParam2 = func_158(essParam1);
			break;
	
		case -1940826795:
			*uParam2 = func_97(essParam1);
			break;
	
		case -1829373791:
			*uParam2 = func_213(essParam1);
			break;
	
		case -1815455941:
			*uParam2 = func_111(essParam1);
			break;
	
		case -1738949208:
			*uParam2 = func_141(essParam1);
			break;
	
		case -1729634664:
			*uParam2 = func_157(essParam1);
			break;
	
		case -1673286084:
			*uParam2 = func_135(essParam1);
			break;
	
		case -1672441969:
			*uParam2 = func_174(essParam1);
			break;
	
		case -1628808209:
			*uParam2 = func_101(essParam1);
			break;
	
		case -1598787124:
			*uParam2 = func_184(essParam1);
			break;
	
		case -1536300574:
			*uParam2 = func_142(essParam1);
			break;
	
		case -1535566683:
			*uParam2 = func_148(essParam1);
			break;
	
		case -1525868272:
			*uParam2 = func_203(essParam1);
			break;
	
		case -1523883609:
			*uParam2 = func_124(essParam1);
			break;
	
		case -1520384013:
			*uParam2 = func_107();
			break;
	
		case -1496733911:
			*uParam2 = func_216(essParam1);
			break;
	
		case -1472568760:
			*uParam2 = func_105(essParam1);
			break;
	
		case -1449067653:
			*uParam2 = func_121(essParam1);
			break;
	
		case -1440757252:
			*uParam2 = func_190(essParam1);
			break;
	
		case -1438979859:
			*uParam2 = func_220(essParam1);
			break;
	
		case -1408274960:
			*uParam2 = func_159(essParam1);
			break;
	
		case -1398429376:
			*uParam2 = func_176();
			break;
	
		case -1378868385:
			*uParam2 = func_185(essParam1);
			break;
	
		case -1360770031:
			*uParam2 = func_132(essParam1);
			break;
	
		case -1293709741:
			*uParam2 = func_164(essParam1);
			break;
	
		case -1289504437:
			*uParam2 = func_137(essParam1);
			break;
	
		case -1271429659:
			*uParam2 = func_94(essParam1);
			break;
	
		case -1260617938:
			*uParam2 = func_127(essParam1);
			break;
	
		case -1244116362:
			*uParam2 = func_156(essParam1);
			break;
	
		case -1216055267:
			*uParam2 = func_146(essParam1);
			break;
	
		case -1156263964:
			*uParam2 = func_182(essParam1);
			break;
	
		case -1120129944:
			*uParam2 = func_172(essParam1);
			break;
	
		case -1083639171:
			*uParam2 = func_193(essParam1);
			break;
	
		case -1063874733:
			*uParam2 = func_128(essParam1);
			break;
	
		case -1053276381:
			*uParam2 = func_134(essParam1);
			break;
	
		case -1042325909:
			*uParam2 = func_104(essParam1);
			break;
	
		case -990335083:
			*uParam2 = func_125(essParam1);
			break;
	
		case -976663157:
			*uParam2 = func_218(essParam1);
			break;
	
		case -915138989:
			*uParam2 = func_119(essParam1);
			break;
	
		case -914010892:
			*uParam2 = func_112(essParam1);
			break;
	
		case -845953794:
			*uParam2 = func_180(essParam1);
			break;
	
		case -838803174:
			*uParam2 = func_168(essParam1);
			break;
	
		case -801023198:
			*uParam2 = func_171(essParam1);
			break;
	
		case -780657756:
			*uParam2 = func_100(essParam1);
			break;
	
		case -756450532:
			*uParam2 = func_136(essParam1);
			break;
	
		case -755014414:
			*uParam2 = func_117(essParam1);
			break;
	
		case -718595174:
			*uParam2 = func_170(essParam1);
			break;
	
		case -716094127:
			*uParam2 = func_126(essParam1);
			break;
	
		case -683322528:
			*uParam2 = func_177(essParam1);
			break;
	
		case -663280148:
			*uParam2 = func_131(essParam1);
			break;
	
		case -644074888:
			*uParam2 = func_201();
			break;
	
		case -612537234:
			*uParam2 = func_205(essParam1);
			break;
	
		case -566605714:
			*uParam2 = func_90(essParam1);
			break;
	
		case -549926405:
			*uParam2 = func_122(essParam1);
			break;
	
		case -508972844:
			*uParam2 = func_214(essParam1);
			break;
	
		case -486436146:
			*uParam2 = func_133(essParam1);
			break;
	
		case -471968486:
			*uParam2 = func_114(essParam1);
			break;
	
		case -401276712:
			*uParam2 = func_108();
			break;
	
		case -391651599:
			*uParam2 = func_210(essParam1);
			break;
	
		case -346691420:
			*uParam2 = func_113(essParam1);
			break;
	
		case -289754349:
			*uParam2 = func_96(essParam1);
			break;
	
		case -259205396:
			*uParam2 = func_95(essParam1);
			break;
	
		case -159886710:
			*uParam2 = func_189();
			break;
	
		case -157982035:
			*uParam2 = func_206(essParam1);
			break;
	
		case -148700515:
			*uParam2 = func_197(essParam1);
			break;
	
		case -138866642:
			*uParam2 = func_169(essParam1);
			break;
	
		case -90803914:
			*uParam2 = func_160(essParam1);
			break;
	
		case -42848759:
			*uParam2 = func_192(essParam1);
			break;
	
		case 7411042:
			*uParam2 = func_183(essParam1);
			break;
	
		case 26902781:
			*uParam2 = func_138(essParam1);
			break;
	
		case 40566325:
			*uParam2 = func_98(essParam1);
			break;
	
		case 47963769:
			*uParam2 = func_143(essParam1);
			break;
	
		case 69231574:
			*uParam2 = func_194(essParam1);
			break;
	
		case 99307713:
			*uParam2 = func_153(essParam1);
			break;
	
		case 111818573:
			*uParam2 = func_154(essParam1);
			break;
	
		case 147262072:
			*uParam2 = func_139(essParam1);
			break;
	
		case 170295534:
			*uParam2 = func_204(essParam1);
			break;
	
		case 203794828:
			*uParam2 = func_195(essParam1);
			break;
	
		case 225795806:
			*uParam2 = func_166(essParam1);
			break;
	
		case 242535924:
			*uParam2 = func_221(essParam1);
			break;
	
		case 260291403:
			*uParam2 = func_199(essParam1);
			break;
	
		case 363897013:
			*uParam2 = func_103(essParam1);
			break;
	
		case 433040111:
			*uParam2 = func_149(essParam1);
			break;
	
		case 442105888:
			*uParam2 = func_212(essParam1);
			break;
	
		case 442701271:
			*uParam2 = func_202();
			break;
	
		case 460788415:
			*uParam2 = func_179(essParam1);
			break;
	
		case 477724652:
			*uParam2 = func_110(essParam1);
			break;
	
		case 498793617:
			*uParam2 = func_181(essParam1);
			break;
	
		case 630069176:
			*uParam2 = func_144(essParam1);
			break;
	
		case 634895793:
			*uParam2 = func_145(essParam1);
			break;
	
		case 644587471:
			*uParam2 = func_175(essParam1);
			break;
	
		case 644640119:
			*uParam2 = func_118(essParam1);
			break;
	
		case 656468362:
			*uParam2 = func_161(essParam1);
			break;
	
		case 670944580:
			*uParam2 = func_165(essParam1);
			break;
	
		case 672918768:
			*uParam2 = func_115(essParam1);
			break;
	
		case 759449782:
			*uParam2 = func_109(essParam1);
			break;
	
		case 794205136:
			*uParam2 = func_173(essParam1);
			break;
	
		case 891989563:
			*uParam2 = func_91(essParam1);
			break;
	
		case 901529234:
			*uParam2 = func_99(essParam1);
			break;
	
		case 987244216:
			*uParam2 = func_92(essParam1);
			break;
	
		case 995574226:
			*uParam2 = func_162(essParam1);
			break;
	
		case 1015095530:
			*uParam2 = func_123(essParam1);
			break;
	
		case 1050963831:
			*uParam2 = func_147(essParam1);
			break;
	
		case 1093832731:
			*uParam2 = func_188();
			break;
	
		case 1098008903:
			*uParam2 = func_186(essParam1);
			break;
	
		case 1120810236:
			*uParam2 = func_155(essParam1);
			break;
	
		case 1181815586:
			*uParam2 = func_116(essParam1);
			break;
	
		case 1225435693:
			*uParam2 = func_102(essParam1);
			break;
	
		case 1250460476:
			*uParam2 = func_120(essParam1);
			break;
	
		case 1331093620:
			*uParam2 = func_129(essParam1);
			break;
	
		case 1371030896:
			*uParam2 = func_187(essParam1);
			break;
	
		case 1475426593:
			*uParam2 = func_208(essParam1);
			break;
	
		case 1518265781:
			*uParam2 = func_219(essParam1);
			break;
	
		case 1726178855:
			*uParam2 = func_215(essParam1);
			break;
	
		case 1805087304:
			*uParam2 = func_167(essParam1);
			break;
	
		case 1810366898:
			*uParam2 = func_211(essParam1);
			break;
	
		case 1831856550:
			*uParam2 = func_198(essParam1);
			break;
	
		case 1836702732:
			*uParam2 = func_178(essParam1);
			break;
	
		case 1842360635:
			*uParam2 = func_130(essParam1);
			break;
	
		case 1883692561:
			*uParam2 = func_150(essParam1);
			break;
	
		case 1978308683:
			*uParam2 = func_152(essParam1);
			break;
	
		case 2001493029:
			*uParam2 = func_151(essParam1);
			break;
	
		case 2025667422:
			*uParam2 = func_191(essParam1);
			break;
	
		case 2038286720:
			*uParam2 = func_207();
			break;
	
		case 2055336839:
			*uParam2 = func_93(essParam1);
			break;
	
		case 2121795512:
			*uParam2 = func_163(essParam1);
			break;
	
		case 2128134704:
			*uParam2 = func_200(essParam1);
			break;
	
		case 2143263185:
			*uParam2 = func_106(essParam1);
			break;
	
		default:
			return false;
	}

	return true;
}

void func_55(int iParam0, eStackSize essParam1) // Position - 0x22AB (8875)
{
	int num;
	int num2;
	int num3;
	int num4;
	eStackSize stackSize;
	eStackSize stackSize2;

	switch (iParam0)
	{
		case -1:
		case 32:
			return;
	
		default:
		
	}

	if (!MISC::IS_BIT_SET(Global_1879534.f_7301.f_2[iParam0 /*4*/], 1))
		return;

	if (MISC::IS_BIT_SET(Global_1879534.f_7301.f_2[iParam0 /*4*/], 2))
		return;

	if (essParam1 == -1)
		return;

	if (essParam1 == -2)
	{
		Global_1879534.f_112[iParam0] = -15;
		Global_1879534.f_46[iParam0] = false;
		Global_1879534.f_7301.f_2[iParam0 /*4*/].f_3 = -15;
		Global_1879534.f_7301.f_2[iParam0 /*4*/].f_1 = Global_1879534.f_7301.f_2[iParam0 /*4*/].f_1 + 1;
		return;
	}

	num = Global_1879534.f_7301.f_2[iParam0 /*4*/].f_1;
	num2 = Global_1879534.f_7222[iParam0 /*2*/];
	num3 = Global_1879534.f_7222[iParam0 /*2*/].f_1;

	if (num < num2)
		return;

	if (num > num3)
		return;

	num4 = num2;
	stackSize = -1;

	while (num4 <= num3)
	{
		if (Global_1879534.f_1911[num4 /*3*/] == 531432813)
		{
			stackSize = Global_1879534.f_1911[num4 /*3*/].f_2;
			stackSize2 = Global_1879534.f_211[stackSize /*4*/];
		
			if (stackSize2 == essParam1)
			{
				Global_1879534.f_7301.f_2[iParam0 /*4*/].f_1 = num4;
				return;
			}
		}
	
		num4 = num4 + 1;
	}

	return;
}

BOOL func_56(int iParam0) // Position - 0x23FA (9210)
{
	if (Global_1572887.f_12 == -1)
		return Global_12106[iParam0 /*7*/];

	if (iParam0 < 0 || iParam0 >= 20001)
		return false;

	return Global_1058888.f_428[iParam0 /*2*/];
}

int func_57(BOOL bParam0) // Position - 0x2438 (9272)
{
	return BUILTIN::SHIFT_RIGHT(bParam0, 5) & 1023;
}

void func_58(Hash hParam0, BOOL bParam1) // Position - 0x244B (9291)
{
	if (hParam0 == 1 || hParam0 == -1)
		return;

	if (Global_1879534.f_7301.f_131.f_105[hParam0] == bParam1)
		return;

	Global_1879534.f_7301.f_131.f_105[hParam0] = bParam1;
	return;
}

void func_59(eStackSize essParam0, BOOL bParam1) // Position - 0x248F (9359)
{
	if (essParam0 == 2 || essParam0 == -1)
		return;

	if (Global_1879534.f_7301.f_131.f_107[essParam0] == bParam1)
		return;

	Global_1879534.f_7301.f_131.f_107[essParam0] = bParam1;
	return;
}

void func_60(Hash hParam0, int iParam1, BOOL bParam2) // Position - 0x24D3 (9427)
{
	BOOL isBitSet;

	if (hParam0 == 1 || hParam0 == -1)
		return;

	if (iParam1 < 0 || iParam1 >= 32)
		return;

	isBitSet = MISC::IS_BIT_SET(Global_1879534.f_7301.f_131.f_110[hParam0], iParam1);

	if (isBitSet == bParam2)
		return;

	if (bParam2)
		MISC::SET_BIT(&Global_1879534.f_7301.f_131.f_110[hParam0], iParam1);
	else
		MISC::CLEAR_BIT(&Global_1879534.f_7301.f_131.f_110[hParam0], iParam1);

	return;
}

BOOL func_61(int iParam0) // Position - 0x2557 (9559)
{
	if (iParam0 == 1 || iParam0 == -1)
		return false;

	return Global_1879534.f_7301.f_131.f_105[iParam0];
}

BOOL func_62(eStackSize essParam0) // Position - 0x2583 (9603)
{
	if (essParam0 == 2 || essParam0 == -1)
		return false;

	return Global_1879534.f_7301.f_131.f_107[essParam0];
}

BOOL func_63(Hash hParam0, int iParam1) // Position - 0x25AF (9647)
{
	BOOL isBitSet;

	if (hParam0 == 1 || hParam0 == -1)
		return false;

	if (iParam1 < 0 || iParam1 >= 32)
		return false;

	isBitSet = MISC::IS_BIT_SET(Global_1879534.f_7301.f_131.f_110[hParam0], iParam1);
	return isBitSet;
}

eStackSize func_64(eStackSize essParam0) // Position - 0x25FB (9723)
{
	return BUILTIN::SHIFT_RIGHT(essParam0, 12) & 31;
}

int func_65(eStackSize essParam0) // Position - 0x260E (9742)
{
	return BUILTIN::SHIFT_RIGHT(essParam0, 6) & 63;
}

int func_66(eStackSize essParam0) // Position - 0x2620 (9760)
{
	return BUILTIN::SHIFT_RIGHT(essParam0, 0) & 63;
}

int func_67(eStackSize essParam0) // Position - 0x2632 (9778)
{
	return BUILTIN::SHIFT_RIGHT(essParam0, 17) & 31;
}

int func_68(eStackSize essParam0) // Position - 0x2645 (9797)
{
	return BUILTIN::SHIFT_RIGHT(essParam0, 22) & 15;
}

int func_69(eStackSize essParam0) // Position - 0x2658 (9816)
{
	return (BUILTIN::SHIFT_RIGHT(essParam0, 26) & 31 * MISC::IS_BIT_SET(essParam0, 31) ? -1 : 1) + 1898;
}

BOOL func_70() // Position - 0x267D (9853)
{
	return true;
}

BOOL func_71(eStackSize essParam0) // Position - 0x269C (9884)
{
	int num;
	int num2;
	Hash num3;
	int num4;
	int num5;
	int num6;

	if (essParam0 == -15)
		return false;

	num = func_66(essParam0);

	if (num < 0 || num >= 60)
		return false;

	num2 = func_65(essParam0);

	if (num2 < 0 || num2 >= 60)
		return false;

	num3 = func_64(essParam0);

	if (num3 < 0 || num3 > 23)
		return false;

	num4 = func_69(essParam0);

	if (num4 <= 0 || num4 > 1930 || num4 < 1866)
		return false;

	num5 = func_68(essParam0);

	if (num5 < 0 || num5 > 11)
		return false;

	num6 = func_67(essParam0);

	if (num6 < 1 || num6 > func_223(num5, num4))
		return false;

	return true;
}

eStackSize func_72() // Position - 0x2778 (10104)
{
	return Global_1899515;
}

void func_73(Hash hParam0, int iParam1, int iParam2, eStackSize essParam3, int iParam4, int iParam5, int iParam6, BOOL bParam7) // Position - 0x2784 (10116)
{
	int num;
	int i;
	int num2;
	eStackSize j;
	int k;
	int l;
	int m;

	num = func_69(*hParam0);
	i = func_68(*hParam0);
	num2 = func_67(*hParam0);
	j = func_64(*hParam0);
	k = func_65(*hParam0);
	l = func_66(*hParam0);

	if (iParam6 == 0 && iParam5 == 0 && iParam4 == 0 && essParam3 == 0 && iParam2 == 0 && iParam1 == 0)
		return;

	if (iParam1 < 0)
		return;

	if (iParam2 < 0)
		return;

	if (essParam3 < 0)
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
		essParam3 = essParam3 + 1;
	}

	for (j = j + essParam3; j >= 24; j = j - 24)
	{
		iParam4 = iParam4 + 1;
	}

	num2 = num2 + iParam4;

	for (m = func_223(i, num); num2 > m; m = func_223(i, num))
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

	func_224(hParam0, l, k, j, num2, i, num);
	return;
}

int func_74() // Position - 0x290C (10508)
{
	return Global_1898438;
}

eStackSize func_75(BOOL bParam0) // Position - 0x2918 (10520)
{
	int num;
	Hash hash;
	Hash hash2;
	int i;

	for (i = 0; i < Global_1879534.f_7300; i = i + 1)
	{
		if (!MISC::IS_BIT_SET(Global_1879534.f_7301.f_2[i /*4*/], 2))
		{
			if (MISC::IS_BIT_SET(Global_1879534.f_7301.f_2[i /*4*/], 1))
			{
				switch (Global_1879534.f_1911[Global_1879534.f_7301.f_2[i /*4*/].f_1 /*3*/])
				{
					case 987244216:
						hash = Global_1879534.f_1911[Global_1879534.f_7301.f_2[i /*4*/].f_1 /*3*/].f_2;
					
						if (func_19(Global_1347702[hash /*49*/].f_12, 1))
							num = num + 1;
						break;
				}
			}
		}
	}

	for (i = 0; i < Global_1879534.f_7300; i = i + 1)
	{
		if (!MISC::IS_BIT_SET(Global_1879534.f_7301.f_2[i /*4*/], 2))
		{
			if (MISC::IS_BIT_SET(Global_1879534.f_7301.f_2[i /*4*/], 1))
			{
				switch (Global_1879534.f_1911[Global_1879534.f_7301.f_2[i /*4*/].f_1 /*3*/])
				{
					case -2093459088:
						if (!bParam0)
						{
							num = num + 1;
						}
						else
						{
							hash2 = Global_1879534.f_1911[Global_1879534.f_7301.f_2[i /*4*/].f_1 /*3*/].f_2;
						
							if (func_84(hash2) && !func_225(hash2))
								num = num + 1;
						}
						break;
				}
			}
		}
	}

	return num;
}

BOOL func_76(Hash hParam0, Hash hParam1, BOOL bParam2) // Position - 0x2A70 (10864)
{
	if (bParam2)
		if (!func_71(hParam1) || !func_71(hParam0))
			return true;

	return hParam0 > hParam1;
}

void func_77(var uParam0, int iParam1) // Position - 0x2A9D (10909)
{
	if (iParam1 < 0 || iParam1 >= 60)
		return;

	*uParam0 = *uParam0 - *uParam0 & 63;
	*uParam0 = *uParam0 || BUILTIN::SHIFT_LEFT(iParam1, 0);
	return;
}

void func_78(var uParam0, int iParam1) // Position - 0x2AD5 (10965)
{
	if (iParam1 < 0 || iParam1 >= 60)
		return;

	*uParam0 = *uParam0 - *uParam0 & 4032;
	*uParam0 = *uParam0 || BUILTIN::SHIFT_LEFT(iParam1, 6);
	return;
}

void func_79(var uParam0, Hash hParam1) // Position - 0x2B0E (11022)
{
	if (hParam1 < 0 || hParam1 > 23)
		return;

	*uParam0 = *uParam0 - *uParam0 & 126976;
	*uParam0 = *uParam0 || BUILTIN::SHIFT_LEFT(hParam1, 12);
	return;
}

BOOL func_80(Hash hParam0, BOOL bParam1) // Position - 0x2B49 (11081)
{
	return func_76(func_72(), hParam0, bParam1);
}

BOOL func_81() // Position - 0x2B5D (11101)
{
	return UNLOCK::UNLOCK_IS_UNLOCKED(joaat("SP_GAME_CONTENT_PC_TIMED_EXCLUSIVE"));
}

BOOL func_82(eStackSize essParam0, BOOL bParam1) // Position - 0x2B6E (11118)
{
	if (bParam1)
		if (func_19(Global_1347702[essParam0 /*49*/].f_12, 2097152))
			if (func_226(Global_1835011[59 /*74*/].f_1, true))
				return false;
		else if (func_19(Global_1347702[essParam0 /*49*/].f_12, 256))
			if (!func_226(Global_1835011[59 /*74*/].f_1, true))
				return false;

	return func_227(essParam0);
}

BOOL func_83(eStackSize essParam0) // Position - 0x2BDA (11226)
{
	if (func_2() != -1)
		return false;

	if (!func_18(essParam0))
		return false;

	return func_226(Global_1347702[essParam0 /*49*/].f_15, true);
}

BOOL func_84(eStackSize essParam0) // Position - 0x2C0B (11275)
{
	return essParam0 > -1 && essParam0 <= 80;
}

BOOL func_85(eStackSize essParam0) // Position - 0x2C21 (11297)
{
	if (!(essParam0 > -1 && essParam0 <= 80))
		return false;

	if (Global_1572887.f_12 == -1)
		return func_226(Global_1835011[essParam0 /*74*/].f_1, true);

	return UNLOCK::UNLOCK_IS_UNLOCKED(Global_1835011[essParam0 /*74*/].f_2) && !UNLOCK::UNLOCK_IS_VISIBLE(Global_1835011[essParam0 /*74*/].f_2);
}

eStackSize func_86() // Position - 0x2C80 (11392)
{
	return Global_40.f_4283.f_1;
}

BOOL func_87(eStackSize essParam0, BOOL bParam1, BOOL bParam2, int iParam3) // Position - 0x2C90 (11408)
{
	int num;

	if (!func_228(essParam0))
		return false;

	if (func_226(Global_1347702[59 /*49*/].f_15, true) && !func_226(Global_1347702[61 /*49*/].f_15, true) && Global_40.f_9052.f_21 & 2 == 0)
		return false;

	if (func_229(PLAYER::PLAYER_ID(), true, false))
	{
		if (!MAP::DOES_BLIP_EXIST(Global_1835011[essParam0 /*74*/].f_27) && !func_230(essParam0) && !Global_43891)
		{
			func_232(essParam0, BUILTIN::VDIST2(func_231(essParam0), Global_36), -1, true, true);
			func_233(&Global_1835011[essParam0 /*74*/], 2);
		}
	
		return false;
	}

	if (bParam2)
	{
		if (!func_236(func_234(essParam0), func_235(essParam0), 0, Global_1835011[essParam0 /*74*/].f_21, iParam3))
			return false;
	
		if (func_75(true) > 1)
		{
			if (Global_1835011[essParam0 /*74*/].f_73 <= 0)
				Global_1835011[essParam0 /*74*/].f_73 = MISC::GET_GAME_TIMER();
		
			if (MISC::GET_GAME_TIMER() - Global_1835011[essParam0 /*74*/].f_73 < 60000)
			{
				if (func_237(essParam0, false, true))
					return false;
			
				if (essParam0 == 15 && Global_1357549.f_1494 & 32768 != 0 && func_239(Global_35, func_238(essParam0), 50f, true, true))
				{
					if (!GRAPHICS::_IS_TRACKED_POINT_VALID(Global_1835011[essParam0 /*74*/].f_72))
					{
						Global_1835011[essParam0 /*74*/].f_72 = GRAPHICS::CREATE_TRACKED_POINT();
						GRAPHICS::SET_TRACKED_POINT_INFO(Global_1835011[essParam0 /*74*/].f_72, func_238(essParam0), 5f);
					}
				
					if (CAM::IS_SCREEN_FADED_IN() && GRAPHICS::IS_TRACKED_POINT_VISIBLE(Global_1835011[essParam0 /*74*/].f_72) || CAM::IS_SPHERE_VISIBLE(func_238(essParam0), 2.5f))
						return false;
				}
			}
		}
	}

	num = func_240(Global_1835011[essParam0 /*74*/].f_1);

	if (!func_241(num))
	{
		return false;
	}
	else if (Global_1835011[essParam0 /*74*/].f_73 != 0)
	{
		Global_1835011[essParam0 /*74*/].f_73 = 0;
		func_242(essParam0);
	
		if (GRAPHICS::_IS_TRACKED_POINT_VALID(Global_1835011[essParam0 /*74*/].f_72))
			GRAPHICS::DESTROY_TRACKED_POINT(Global_1835011[essParam0 /*74*/].f_72);
	}

	if (bParam1)
		func_243(Global_1835011[essParam0 /*74*/].f_1);
	else if (!Global_1879534)
		func_244(4);

	return true;
}

BOOL func_88(int iParam0, int iParam1) // Position - 0x2ED6 (11990)
{
	return iParam0 && iParam1 != false;
}

int func_89(var uParam0, var uParam1) // Position - 0x2EE5 (12005)
{
	int unk;

	STATS::STAT_ID_GET_INT(&uParam0, &unk);
	return unk;
}

int func_90(eStackSize essParam0) // Position - 0x2EF8 (12024)
{
	if (func_6(32768))
		return -2;

	if (func_84(essParam0))
	{
		func_245(essParam0, -1, false, 1, true, 0, 0);
		func_246(essParam0);
	}

	return -2;
}

int func_91(eStackSize essParam0) // Position - 0x2F2F (12079)
{
	eStackSize stackSize;
	eStackSize i;

	if (func_6(32768))
		return -2;

	stackSize = essParam0;

	if (func_18(stackSize) && !func_83(stackSize))
	{
		MISC::SET_THIS_SCRIPT_CAN_REMOVE_BLIPS_CREATED_BY_ANY_SCRIPT(true);
		func_247(stackSize, 1, 1, 1, 32);
		MISC::SET_THIS_SCRIPT_CAN_REMOVE_BLIPS_CREATED_BY_ANY_SCRIPT(false);
		func_248(stackSize, 0, 1);
	
		for (i = 0; i < Global_1879534.f_7300; i = i + 1)
		{
			if (!MISC::IS_BIT_SET(Global_1879534.f_7301.f_2[i /*4*/], 2))
			{
				if (MISC::IS_BIT_SET(Global_1879534.f_7301.f_2[i /*4*/], 1))
				{
					switch (Global_1879534.f_1911[Global_1879534.f_7301.f_2[i /*4*/].f_1 /*3*/])
					{
						case 987244216:
							if (Global_1879534.f_1911[Global_1879534.f_7301.f_2[i /*4*/].f_1 /*3*/].f_2 == stackSize)
							{
								Global_1879534.f_7301.f_2[i /*4*/].f_1 = Global_1879534.f_7301.f_2[i /*4*/].f_1 + 1;
								break;
							}
							break;
					}
				}
			}
		}
	}

	return -2;
}

int func_92(eStackSize essParam0) // Position - 0x302D (12333)
{
	if (func_83(essParam0))
		return -2;

	return -1;
}

int func_93(eStackSize essParam0) // Position - 0x3045 (12357)
{
	if (func_18(essParam0) && !func_83(essParam0))
	{
		func_249(essParam0, 1, false, 0, false, false, false);
	
		if (SCRIPTS::IS_THREAD_ACTIVE(Global_1347702[essParam0 /*49*/].f_42, false))
			PLAYER::FORCE_CLEANUP_FOR_THREAD_WITH_THIS_ID(Global_1347702[essParam0 /*49*/].f_42, 32);
	
		func_247(essParam0, 1, 1, 1, 32);
	}

	return -2;
}

int func_94(eStackSize essParam0) // Position - 0x309E (12446)
{
	if (!func_250(essParam0))
		return -2;

	func_251(essParam0);
	return -2;
}

int func_95(eStackSize essParam0) // Position - 0x30BF (12479)
{
	if (!func_250(essParam0))
		return -2;

	func_252(essParam0);
	return -2;
}

int func_96(eStackSize essParam0) // Position - 0x30E0 (12512)
{
	if (!func_250(essParam0))
		return -2;

	func_253(essParam0, false);
	return -2;
}

int func_97(eStackSize essParam0) // Position - 0x3102 (12546)
{
	if (!func_250(essParam0))
		return -2;

	func_254(essParam0, 32, true);
	func_253(essParam0, false);
	return -2;
}

int func_98(eStackSize essParam0) // Position - 0x312D (12589)
{
	eStackSize stackSize;

	if (!func_250(essParam0))
		return -2;

	stackSize = essParam0;

	if (func_255() == 4 && stackSize != 0 && stackSize != 2 && stackSize != 6 && stackSize != 3)
		return -2;

	func_256(essParam0);
	return -2;
}

int func_99(eStackSize essParam0) // Position - 0x3185 (12677)
{
	eStackSize stackSize;

	stackSize = Global_1879534.f_1172[essParam0 /*2*/];

	if (!func_250(stackSize))
		return -2;

	func_257(stackSize);

	if (Global_1879534.f_1172[essParam0 /*2*/].f_1 == 1)
		func_258(stackSize, false, false, true, false);

	return -2;
}

int func_100(eStackSize essParam0) // Position - 0x31CE (12750)
{
	if (!func_250(essParam0))
		return -2;

	return -2;
}

int func_101(eStackSize essParam0) // Position - 0x31E9 (12777)
{
	if (!func_250(essParam0))
		return -2;

	return -2;
}

int func_102(eStackSize essParam0) // Position - 0x3204 (12804)
{
	return -2;
}

int func_103(eStackSize essParam0) // Position - 0x320F (12815)
{
	return -2;
}

int func_104(eStackSize essParam0) // Position - 0x321A (12826)
{
	eStackSize i;

	for (i = 0; i < 27; i = i + 1)
	{
		func_259(i, Global_1879534.f_211[essParam0 /*4*/], 0, Global_1879534.f_211[essParam0 /*4*/].f_1, Global_1879534.f_211[essParam0 /*4*/].f_2, true, false);
	}

	return -2;
}

int func_105(eStackSize essParam0) // Position - 0x3263 (12899)
{
	eStackSize stackSize;
	float num;
	float num2;
	int i;

	stackSize = Global_1879534.f_211[essParam0 /*4*/];

	if (stackSize != 27 && !func_250(stackSize))
		return -2;

	num = BUILTIN::TO_FLOAT(Global_1879534.f_211[essParam0 /*4*/].f_1);
	num = num / 100f;
	num2 = BUILTIN::TO_FLOAT(Global_1879534.f_211[essParam0 /*4*/].f_2);
	num2 = num2 / 100f;

	if (stackSize != 27)
	{
		Global_1360165[stackSize /*1157*/].f_138 = num;
		Global_1360165[stackSize /*1157*/].f_139 = num2;
	}
	else
	{
		for (i = 0; i < 27; i = i + 1)
		{
			Global_1360165[i /*1157*/].f_138 = num;
			Global_1360165[i /*1157*/].f_139 = num2;
		}
	}

	return -2;
}

int func_106(eStackSize essParam0) // Position - 0x331D (13085)
{
	if (!func_250(Global_1879534.f_211[essParam0 /*4*/]))
		return -2;

	func_260(Global_1879534.f_211[essParam0 /*4*/], Global_1879534.f_211[essParam0 /*4*/].f_1);
	return -2;
}

int func_107() // Position - 0x335A (13146)
{
	func_261();
	return -2;
}

int func_108() // Position - 0x3369 (13161)
{
	func_262(32768);
	return -2;
}

int func_109(eStackSize essParam0) // Position - 0x337C (13180)
{
	if (!func_250(essParam0))
		return -2;

	func_263(essParam0, true, true);
	return -2;
}

int func_110(eStackSize essParam0) // Position - 0x339F (13215)
{
	if (!func_250(essParam0))
		return -2;

	func_263(essParam0, false, true);
	return -2;
}

int func_111(eStackSize essParam0) // Position - 0x33C2 (13250)
{
	eStackSize stackSize;
	eStackSize model;

	stackSize = Global_1879534.f_1172[essParam0 /*2*/];

	if (!func_250(stackSize))
		return -2;

	model = Global_1879534.f_1172[essParam0 /*2*/].f_1;

	if (!STREAMING::IS_MODEL_VALID(model))
		return -2;

	if (func_264(stackSize, model))
		return -2;

	return -1;
}

int func_112(eStackSize essParam0) // Position - 0x3418 (13336)
{
	eStackSize stackSize;
	eStackSize model;

	stackSize = Global_1879534.f_1172[essParam0 /*2*/];

	if (!func_250(stackSize))
		return -2;

	model = Global_1879534.f_1172[essParam0 /*2*/].f_1;

	if (!STREAMING::IS_MODEL_VALID(model))
		return -2;

	if (func_265(stackSize, model))
		return -2;

	return -1;
}

int func_113(eStackSize essParam0) // Position - 0x346E (13422)
{
	eStackSize stackSize;
	eStackSize stackSize2;

	stackSize = Global_1879534.f_1172[essParam0 /*2*/];
	stackSize2 = Global_1879534.f_1172[essParam0 /*2*/].f_1;
	PERSCHAR::_0x8BC555034A5A5E8C(func_266(stackSize), stackSize2);

	if (stackSize2 == joaat("cs_leighgray"))
		PERSCHAR::_SET_PERSCHAR_OUTFIT(func_266(stackSize), joaat("META_OUTFIT_DEFAULT"));
	else
		PERSCHAR::_0x535A66AAD2BF68F9(func_266(stackSize), PERSCHAR::_GET_PERSCHAR_OUTFIT(func_266(stackSize)));

	return -2;
}

int func_114(eStackSize essParam0) // Position - 0x34D1 (13521)
{
	char* ambientZone;
	BOOL flag;
	BOOL flag2;

	ambientZone = func_267(Global_1879534.f_211[essParam0 /*4*/]);

	if (MISC::IS_STRING_NULL_OR_EMPTY(ambientZone))
		return -2;

	if (Global_1879534.f_211[essParam0 /*4*/].f_1 > 0)
		flag = true;

	if (Global_1879534.f_211[essParam0 /*4*/].f_2 > 0)
		flag2 = true;

	if (flag2)
		AUDIO::SET_AMBIENT_ZONE_LIST_STATE_PERSISTENT(ambientZone, flag, true);
	else
		AUDIO::SET_AMBIENT_ZONE_STATE_PERSISTENT(ambientZone, flag, true);

	return -2;
}

int func_115(eStackSize essParam0) // Position - 0x353B (13627)
{
	eStackSize stackSize;
	eStackSize stackSize2;

	stackSize = Global_1879534.f_1172[essParam0 /*2*/];

	if (!func_268(stackSize))
		return -2;

	stackSize2 = Global_1879534.f_1172[essParam0 /*2*/].f_1;
	func_269(stackSize2);
	func_270(stackSize);
	return -2;
}

int func_116(eStackSize essParam0) // Position - 0x357E (13694)
{
	eStackSize stackSize;

	stackSize = essParam0;
	func_269(stackSize);
	func_270(func_271());
	return -2;
}

int func_117(eStackSize essParam0) // Position - 0x359B (13723)
{
	return -2;
}

int func_118(eStackSize essParam0) // Position - 0x35A6 (13734)
{
	return -2;
}

int func_119(eStackSize essParam0) // Position - 0x35B1 (13745)
{
	eStackSize stackSize;
	BOOL flag;
	int num;
	Hash hash;

	stackSize = Global_1879534.f_211[essParam0 /*4*/];
	flag = Global_1879534.f_211[essParam0 /*4*/].f_1;
	num = Global_1879534.f_211[essParam0 /*4*/].f_2;
	hash = Global_1879534.f_211[essParam0 /*4*/].f_3;
	func_272(stackSize, num, hash, flag, 1, true, false);
	return -2;
}

int func_120(eStackSize essParam0) // Position - 0x3602 (13826)
{
	return -2;
}

int func_121(eStackSize essParam0) // Position - 0x360D (13837)
{
	eStackSize stackSize;
	int num;
	int num2;
	Hash hash;

	stackSize = Global_1879534.f_211[essParam0 /*4*/];
	num = Global_1879534.f_211[essParam0 /*4*/].f_1;
	num2 = Global_1879534.f_211[essParam0 /*4*/].f_2;
	hash = Global_1879534.f_211[essParam0 /*4*/].f_3;
	func_273(stackSize, num, 1, num2, hash);
	return -2;
}

int func_122(eStackSize essParam0) // Position - 0x365C (13916)
{
	eStackSize stackSize;
	eStackSize stackSize2;

	stackSize = Global_1879534.f_1172[essParam0 /*2*/];
	stackSize2 = Global_1879534.f_1172[essParam0 /*2*/].f_1;
	func_274(stackSize, stackSize2);
	return -2;
}

int func_123(eStackSize essParam0) // Position - 0x368C (13964)
{
	if (!func_275(essParam0))
		return -2;

	func_276(essParam0);
	return -2;
}

int func_124(eStackSize essParam0) // Position - 0x36AD (13997)
{
	if (!func_277(essParam0))
		return -2;

	func_278(essParam0);
	return -2;
}

int func_125(eStackSize essParam0) // Position - 0x36CE (14030)
{
	eStackSize stackSize;
	eStackSize stackSize2;

	if (essParam0 == -1)
		return -2;

	stackSize = Global_1879534.f_1172[essParam0 /*2*/];

	if (!func_277(stackSize))
		return -2;

	stackSize2 = Global_1879534.f_1172[essParam0 /*2*/].f_1;
	func_279(stackSize, stackSize2);
	return -2;
}

int func_126(eStackSize essParam0) // Position - 0x3719 (14105)
{
	eStackSize stackSize;
	eStackSize stackSize2;

	if (essParam0 == -1)
		return -2;

	stackSize = Global_1879534.f_1172[essParam0 /*2*/];

	if (!func_277(stackSize))
		return -2;

	stackSize2 = Global_1879534.f_1172[essParam0 /*2*/].f_1;
	func_280(stackSize, stackSize2);
	return -2;
}

int func_127(eStackSize essParam0) // Position - 0x3764 (14180)
{
	eStackSize stackSize;
	eStackSize stackSize2;

	if (essParam0 == -1)
		return -2;

	stackSize = Global_1879534.f_1172[essParam0 /*2*/];

	if (!func_277(stackSize))
		return -2;

	stackSize2 = Global_1879534.f_1172[essParam0 /*2*/].f_1;
	func_281(stackSize, stackSize2);
	return -2;
}

int func_128(eStackSize essParam0) // Position - 0x37AF (14255)
{
	if (!func_282(essParam0))
		return -2;

	func_283(essParam0);
	return -2;
}

int func_129(eStackSize essParam0) // Position - 0x37D0 (14288)
{
	if (!func_282(essParam0))
		return -2;

	func_284(essParam0);
	return -2;
}

int func_130(eStackSize essParam0) // Position - 0x37F1 (14321)
{
	eStackSize stackSize;
	eStackSize stackSize2;

	if (essParam0 == -1)
		return -2;

	stackSize = Global_1879534.f_1172[essParam0 /*2*/];

	if (!func_282(stackSize))
		return -2;

	stackSize2 = Global_1879534.f_1172[essParam0 /*2*/].f_1;
	func_285(stackSize, stackSize2);
	return -2;
}

int func_131(eStackSize essParam0) // Position - 0x383C (14396)
{
	eStackSize weaponHash;
	BOOL isBitSet;
	BOOL isBitSet2;
	BOOL isBitSet3;
	eStackSize stackSize;
	int num;
	BOOL flag;

	if (essParam0 == -1)
		return -2;

	weaponHash = Global_1879534.f_211[essParam0 /*4*/];
	isBitSet = MISC::IS_BIT_SET(Global_1879534.f_211[essParam0 /*4*/].f_1, 0);
	isBitSet2 = MISC::IS_BIT_SET(Global_1879534.f_211[essParam0 /*4*/].f_1, 1);
	isBitSet3 = MISC::IS_BIT_SET(Global_1879534.f_211[essParam0 /*4*/].f_1, 2);
	stackSize = Global_1879534.f_211[essParam0 /*4*/].f_2;

	if (!func_286(weaponHash, 0))
		return -2;

	if (!WEAPON::IS_WEAPON_VALID(weaponHash))
		return -2;

	if (!ENTITY::DOES_ENTITY_EXIST(Global_35) || ENTITY::IS_ENTITY_DEAD(Global_35))
		return -1;

	if (isBitSet)
		func_287(weaponHash);

	if (isBitSet2)
		func_288(weaponHash);

	if (isBitSet3)
	{
		weaponHash == joaat("weapon_melee_knife");
		num = 1;
	
		if (func_289(weaponHash))
			num = 5;
	
		flag = false;
	
		if (WEAPON::IS_WEAPON_A_GUN(weaponHash) || weaponHash == joaat("weapon_melee_knife") || weaponHash == joaat("WEAPON_LASSO"))
			flag = true;
	
		func_290(weaponHash, num, true, false, flag, 752097756, 0, 1, 0, false);
	}

	if (stackSize != -1)
	{
		switch (stackSize)
		{
			case 523:
			case 524:
			case 525:
				func_292(stackSize, func_291(weaponHash), false);
				break;
		
			default:
				func_293(stackSize, false);
				break;
		}
	}

	return -2;
}

int func_132(eStackSize essParam0) // Position - 0x3992 (14738)
{
	eStackSize stackSize;
	BOOL flag;

	if (essParam0 == -1)
		return -2;

	stackSize = Global_1879534.f_1172[essParam0 /*2*/];

	if (!func_294(stackSize))
		return -2;

	flag = Global_1879534.f_1172[essParam0 /*2*/].f_1 > 0;
	func_295(stackSize, true, false);

	if (flag && func_70())
		func_296(stackSize, false, true, 0);

	return -2;
}

int func_133(eStackSize essParam0) // Position - 0x39FA (14842)
{
	eStackSize stackSize;
	eStackSize stackSize2;

	if (essParam0 == -1)
		return -2;

	stackSize = Global_1879534.f_1172[essParam0 /*2*/];

	if (!func_286(stackSize, 0))
		return -2;

	stackSize2 = Global_1879534.f_1172[essParam0 /*2*/].f_1;
	func_290(stackSize, stackSize2, true, false, false, 752097756, 0, 0, 0, false);

	if (func_297(stackSize, 1104960349))
		func_298(stackSize);

	return -2;
}

int func_134(eStackSize essParam0) // Position - 0x3A67 (14951)
{
	eStackSize stackSize;
	eStackSize stackSize2;

	if (essParam0 == -1)
		return -2;

	stackSize = Global_1879534.f_1172[essParam0 /*2*/];

	if (!func_286(stackSize, 0))
		return -2;

	stackSize2 = Global_1879534.f_1172[essParam0 /*2*/].f_1;
	func_299(stackSize, stackSize2, true, -142743235, false);
	return -2;
}

int func_135(eStackSize essParam0) // Position - 0x3ABB (15035)
{
	if (!func_300(essParam0))
		return -2;

	func_301(essParam0);
	return -2;
}

int func_136(eStackSize essParam0) // Position - 0x3ADC (15068)
{
	if (!func_300(essParam0))
		return -2;

	if (!func_70())
		return -2;

	func_302(essParam0);
	return -2;
}

int func_137(eStackSize essParam0) // Position - 0x3B0B (15115)
{
	func_303(essParam0, true, false);
	return -2;
}

int func_138(eStackSize essParam0) // Position - 0x3B1E (15134)
{
	func_303(essParam0, false, false);
	return -2;
}

int func_139(eStackSize essParam0) // Position - 0x3B31 (15153)
{
	if (!STREAMING::IS_MODEL_A_PED(essParam0))
		return -2;

	if (func_70())
		PED::SET_PED_MODEL_IS_SUPPRESSED(essParam0, true);

	return -2;
}

int func_140(eStackSize essParam0) // Position - 0x3B5A (15194)
{
	if (!STREAMING::IS_MODEL_A_PED(essParam0))
		return -2;

	if (PED::_IS_THIS_MODEL_A_HORSE(essParam0) && func_304(essParam0))
		return -2;

	if (func_70())
		PED::SET_PED_MODEL_IS_SUPPRESSED(essParam0, false);

	return -2;
}

int func_141(eStackSize essParam0) // Position - 0x3B9D (15261)
{
	func_305(essParam0);
	return -2;
}

int func_142(eStackSize essParam0) // Position - 0x3BAE (15278)
{
	eStackSize stackSize;
	eStackSize stackSize2;

	stackSize = Global_1879534.f_1172[essParam0 /*2*/];
	stackSize2 = Global_1879534.f_1172[essParam0 /*2*/].f_1;
	func_306(stackSize, stackSize2, false);
	return -2;
}

int func_143(eStackSize essParam0) // Position - 0x3BDE (15326)
{
	func_307(essParam0, 1);
	return -2;
}

int func_144(eStackSize essParam0) // Position - 0x3BF0 (15344)
{
	func_307(essParam0, 0);
	return -2;
}

int func_145(eStackSize essParam0) // Position - 0x3C02 (15362)
{
	func_308(essParam0, false);

	if (essParam0 == 24)
		func_308(119, false);

	return -2;
}

int func_146(eStackSize essParam0) // Position - 0x3C22 (15394)
{
	func_308(essParam0, true);
	return -2;
}

int func_147(eStackSize essParam0) // Position - 0x3C34 (15412)
{
	eStackSize stackSize;
	eStackSize stackSize2;

	stackSize = Global_1879534.f_1172[essParam0 /*2*/];
	stackSize2 = Global_1879534.f_1172[essParam0 /*2*/].f_1;
	func_309(stackSize, stackSize2);
	return -2;
}

int func_148(eStackSize essParam0) // Position - 0x3C63 (15459)
{
	if (func_310(essParam0))
	{
		if (essParam0 == joaat("player_three"))
			func_311();
	
		return -2;
	}

	return -1;
}

int func_149(eStackSize essParam0) // Position - 0x3C88 (15496)
{
	if (Global_1347477.f_200 || !func_70())
		return -2;

	Global_40.f_11095.f_11[13] = BUILTIN::TO_FLOAT(essParam0);
	Global_1347477.f_201 = 1;
	return -2;
}

int func_150(eStackSize essParam0) // Position - 0x3CC6 (15558)
{
	float num;

	if (Global_1347477.f_200 || !func_70())
		return -2;

	num = func_312(13);
	num = num + BUILTIN::TO_FLOAT(essParam0);
	Global_40.f_11095.f_11[13] = func_313(num, Global_40.f_11095.f_40, Global_40.f_11095.f_41);
	Global_1347477.f_201 = 1;
	return -2;
}

int func_151(eStackSize essParam0) // Position - 0x3D27 (15655)
{
	Global_40.f_11095.f_40 = BUILTIN::TO_FLOAT(Global_1879534.f_1172[essParam0 /*2*/]);
	Global_40.f_11095.f_41 = BUILTIN::TO_FLOAT(Global_1879534.f_1172[essParam0 /*2*/].f_1);
	return -2;
}

int func_152(eStackSize essParam0) // Position - 0x3D62 (15714)
{
	Global_40.f_11095.f_67 = essParam0;

	if (Global_40.f_11095.f_67 >= 9)
	{
		Global_40.f_11095.f_44 = 0.2f;
		func_314();
	}

	if (Global_40.f_11095.f_67 == 9 && !ENTITY::IS_ENTITY_DEAD(Global_35) && !func_315())
		AUDIO::_0xD47D47EFBF103FB8(Global_35, 3);

	return -2;
}

int func_153(eStackSize essParam0) // Position - 0x3DC2 (15810)
{
	eStackSize stackSize;
	eStackSize stackSize2;

	stackSize = Global_1879534.f_1172[essParam0 /*2*/];
	stackSize2 = Global_1879534.f_1172[essParam0 /*2*/].f_1;

	if (stackSize == 0)
		func_316(stackSize2);
	else if (stackSize == 1)
		func_317(stackSize2);
	else if (stackSize == 2)
		func_318(stackSize2);

	return -2;
}

int func_154(eStackSize essParam0) // Position - 0x3E13 (15891)
{
	eStackSize weatherType;
	eStackSize value;
	var weather;
	int num;

	if (!func_70())
		return -2;

	weatherType = Global_1879534.f_1172[essParam0 /*2*/];
	value = Global_1879534.f_1172[essParam0 /*2*/].f_1;
	MISC::_GET_FORCED_WEATHER(&weather, &num);

	if (weatherType == 0 || weatherType == -1439599467)
	{
		if (num == 0)
		{
			MISC::CLEAR_WEATHER_TYPE_PERSIST();
		
			if (weatherType == -1439599467)
				MISC::SET_RANDOM_WEATHER_TYPE(true, true);
		}
		else
		{
			func_319(8);
		
			if (weatherType == -1439599467)
				func_319(16);
		}
	}
	else if (value == 0)
	{
		MISC::SET_WEATHER_TYPE(weatherType, true, true, false, 0, false);
	}
	else
	{
		MISC::SET_WEATHER_TYPE(weatherType, false, true, true, BUILTIN::TO_FLOAT(value), false);
	}

	return -2;
}

int func_155(eStackSize essParam0) // Position - 0x3EBF (16063)
{
	eStackSize stackSize;
	eStackSize stackSize2;
	eStackSize stackSize3;
	Hash hash;

	stackSize = Global_1879534.f_211[essParam0 /*4*/];
	stackSize2 = Global_1879534.f_211[essParam0 /*4*/].f_1;
	stackSize3 = Global_1879534.f_211[essParam0 /*4*/].f_2;
	hash = Global_1879534.f_211[essParam0 /*4*/].f_3;

	if (!func_320(stackSize))
		return -2;

	if (!func_321(stackSize2))
		return -2;

	if (!func_322(stackSize3))
		return -2;

	if (!func_323(hash))
		return -2;

	func_324(stackSize, stackSize2, false);
	Global_40.f_7731[stackSize /*5*/].f_1 = stackSize3;
	Global_40.f_7731[stackSize /*5*/].f_2 = hash;
	func_325(10, 0, 0, 0, false);
	return -2;
}

int func_156(eStackSize essParam0) // Position - 0x3F6F (16239)
{
	func_326(true);
	return -2;
}

int func_157(eStackSize essParam0) // Position - 0x3F7F (16255)
{
	eStackSize stackSize;
	BOOL flag;

	stackSize = Global_1879534.f_1172[essParam0 /*2*/];
	flag = Global_1879534.f_1172[essParam0 /*2*/].f_1 == 1;
	!func_327(stackSize);

	if (flag)
		func_328(stackSize, false, 0);
	else
		func_328(stackSize, true, 0);

	return -2;
}

int func_158(eStackSize essParam0) // Position - 0x3FCA (16330)
{
	eStackSize stackSize;
	eStackSize stackSize2;

	stackSize = Global_1879534.f_1172[essParam0 /*2*/];
	stackSize2 = Global_1879534.f_1172[essParam0 /*2*/].f_1;
	!func_329(stackSize, false);
	func_330(stackSize, stackSize2, 0);
	return -2;
}

int func_159(eStackSize essParam0) // Position - 0x4006 (16390)
{
	eStackSize stackSize;
	BOOL flag;

	stackSize = Global_1879534.f_1172[essParam0 /*2*/];
	flag = Global_1879534.f_1172[essParam0 /*2*/].f_1 == 1;
	!func_329(stackSize, false);
	func_331(stackSize, flag);
	return -2;
}

int func_160(eStackSize essParam0) // Position - 0x4042 (16450)
{
	eStackSize stackSize;
	BOOL flag;
	int num;
	int num2;
	var unk;
	int i;

	stackSize = Global_1879534.f_1172[essParam0 /*2*/];
	flag = Global_1879534.f_1172[essParam0 /*2*/].f_1 == 1;
	num = func_332(stackSize);
	stackSize <= -1 || stackSize >= 42;
	num2 = func_333(stackSize);

	switch (num)
	{
		case 0:
			TEXT_LABEL_ASSIGN_STRING(&unk, "ODR Ambush ", 64);
			break;
	
		case 1:
			TEXT_LABEL_ASSIGN_STRING(&unk, "INB Ambush ", 64);
			break;
	
		case 2:
			TEXT_LABEL_ASSIGN_STRING(&unk, "EXC Ambush ", 64);
			break;
	
		case 3:
			TEXT_LABEL_ASSIGN_STRING(&unk, "SAV Ambush ", 64);
			break;
	
		case 4:
			TEXT_LABEL_ASSIGN_STRING(&unk, "RNC Ambush ", 64);
			break;
	
		case 5:
			TEXT_LABEL_ASSIGN_STRING(&unk, "BND Ambush ", 64);
			break;
	}

	if (flag)
	{
		if (!func_334(stackSize, false))
		{
			for (i = 0; i < num2; i = i + 1)
			{
				func_335(num, stackSize, &unk, i);
			}
		}
	}
	else
	{
		for (i = 0; i < num2; i = i + 1)
		{
			func_336(num, stackSize, i);
		}
	}

	return -2;
}

int func_161(eStackSize essParam0) // Position - 0x4143 (16707)
{
	if (NETWORK::NETWORK_IS_GAME_IN_PROGRESS())
		return -2;

	if (essParam0 == -1)
		return -2;

	func_337(Global_1879534.f_1172[essParam0 /*2*/]);
	func_326(true);
	return -2;
}

int func_162(eStackSize essParam0) // Position - 0x417B (16763)
{
	func_338(essParam0, 0);
	return -2;
}

int func_163(eStackSize essParam0) // Position - 0x418D (16781)
{
	if (essParam0 != 0)
		func_339(essParam0, false);
	else
		func_340(false);

	func_341(essParam0);
	return -2;
}

int func_164(eStackSize essParam0) // Position - 0x41B3 (16819)
{
	eStackSize stackSize;
	BOOL flag;
	int num;

	stackSize = Global_1879534.f_211[essParam0 /*4*/];
	flag = Global_1879534.f_211[essParam0 /*4*/].f_1;
	num = Global_1879534.f_211[essParam0 /*4*/].f_2;

	if (num == 0)
		func_342(stackSize, flag);
	else
		func_343(stackSize, flag);

	return -2;
}

int func_165(eStackSize essParam0) // Position - 0x41FF (16895)
{
	func_344(essParam0, true);
	return -2;
}

int func_166(eStackSize essParam0) // Position - 0x4211 (16913)
{
	func_344(essParam0, 0);
	return -2;
}

int func_167(eStackSize essParam0) // Position - 0x4223 (16931)
{
	eStackSize stackSize;
	BOOL flag;

	if (essParam0 == -1)
		return -2;

	stackSize = Global_1879534.f_1172[essParam0 /*2*/];

	if (stackSize == -1 || stackSize == 2)
		return -2;

	flag = func_62(stackSize) + Global_1879534.f_1172[essParam0 /*2*/].f_1;
	func_59(stackSize, flag);
	return -2;
}

int func_168(eStackSize essParam0) // Position - 0x427C (17020)
{
	eStackSize stackSize;
	BOOL flag;
	int num;

	if (essParam0 == -1)
		return -2;

	stackSize = Global_1879534.f_211[essParam0 /*4*/];

	if (stackSize == -1 || stackSize == 2)
		return -2;

	flag = Global_1879534.f_211[essParam0 /*4*/].f_1;
	num = Global_1879534.f_211[essParam0 /*4*/].f_2;

	switch (num)
	{
		case 0:
			if (func_62(stackSize) == flag)
				return -2;
			break;
	
		case 1:
			if (func_62(stackSize) != flag)
				return -2;
			break;
	
		case 2:
			if (func_62(stackSize) < flag)
				return -2;
			break;
	
		case 3:
			if (func_62(stackSize) > flag)
				return -2;
			break;
	
		case 4:
			if (func_62(stackSize) >= flag)
				return -2;
			break;
	
		case 5:
			if (func_62(stackSize) <= flag)
				return -2;
			break;
	}

	return -1;
}

int func_169(eStackSize essParam0) // Position - 0x4374 (17268)
{
	eStackSize stackSize;
	eStackSize stackSize2;
	eStackSize stackSize3;

	if (Global_1879534.f_1 || Global_1879534.f_1910)
		return -1;

	if ((float)MISC::GET_GAME_TIMER() - func_74() <= 5000f)
		return -1;

	if (!func_70())
		return -2;

	if (essParam0 == -1)
		return -2;

	stackSize = Global_1879534.f_1172[essParam0 /*2*/];
	stackSize2 = func_75(true);
	stackSize3 = Global_1879534.f_1172[essParam0 /*2*/].f_1;

	switch (stackSize3)
	{
		case 0:
			if (stackSize2 == stackSize)
				return -2;
			break;
	
		case 1:
			if (stackSize2 != stackSize)
				return -2;
			break;
	
		case 2:
			if (stackSize2 < stackSize)
				return -2;
			break;
	
		case 3:
			if (stackSize2 > stackSize)
				return -2;
			break;
	
		case 4:
			if (stackSize2 >= stackSize)
				return -2;
			break;
	
		case 5:
			if (stackSize2 <= stackSize)
				return -2;
			break;
	}

	return -1;
}

int func_170(eStackSize essParam0) // Position - 0x4477 (17527)
{
	func_345(essParam0, 1);
	return -2;
}

int func_171(eStackSize essParam0) // Position - 0x4489 (17545)
{
	func_346(essParam0, 1);
	return -2;
}

int func_172(eStackSize essParam0) // Position - 0x449B (17563)
{
	eStackSize stackSize;
	int bountyHunterGlobalCooldown;
	int num;

	stackSize = essParam0;
	bountyHunterGlobalCooldown = LAW::_GET_BOUNTY_HUNTER_GLOBAL_COOLDOWN(joaat("bountyhuntersglobalcooldown"));
	num = bountyHunterGlobalCooldown + stackSize;

	if (num < 0)
		num = 0;

	LAW::_SET_BOUNTY_HUNTER_GLOBAL_COOLDOWN(joaat("bountyhuntersglobalcooldown"), num);
	return -2;
}

int func_173(eStackSize essParam0) // Position - 0x44D0 (17616)
{
	BOOL flag;

	flag = essParam0 > 0;
	func_347(flag);
	return -2;
}

int func_174(eStackSize essParam0) // Position - 0x44E8 (17640)
{
	BOOL flag;
	int bounty;

	flag = essParam0 > 0;
	bounty = LAW::GET_BOUNTY(PLAYER::PLAYER_ID());
	Global_40.f_11957 = bounty;

	if (flag)
		LAW::SET_BOUNTY(PLAYER::PLAYER_ID(), 0);

	return -2;
}

int func_175(eStackSize essParam0) // Position - 0x4519 (17689)
{
	BOOL flag;

	flag = essParam0 > 0;

	if (Global_40.f_11957 == 0 && LAW::GET_BOUNTY(PLAYER::PLAYER_ID()) == 0)
		return -2;

	LAW::SET_BOUNTY(PLAYER::PLAYER_ID(), 0);

	if (Global_40.f_11957 > 0)
	{
		LAW::ADD_BOUNTY(PLAYER::PLAYER_ID(), Global_40.f_11957);
	
		if (flag)
			Global_40.f_11957 = 0;
	}

	return -2;
}

int func_176() // Position - 0x457A (17786)
{
	func_348();
	return -2;
}

int func_177(eStackSize essParam0) // Position - 0x4589 (17801)
{
	eStackSize stackSize;
	BOOL flag;
	BOOL flag2;

	if (essParam0 == -1)
		return -2;

	stackSize = Global_1879534.f_211[essParam0 /*4*/];
	flag = Global_1879534.f_211[essParam0 /*4*/].f_1;
	flag2 = Global_1879534.f_211[essParam0 /*4*/].f_2 != 0;

	if (flag2)
		func_349(stackSize, flag);
	else
		func_350(stackSize, flag);

	return -2;
}

int func_178(eStackSize essParam0) // Position - 0x45E2 (17890)
{
	eStackSize stackSize;
	eStackSize stackSize2;
	BOOL flag;

	if (essParam0 == -1)
		return -2;

	stackSize = Global_1879534.f_211[essParam0 /*4*/];
	stackSize2 = Global_1879534.f_211[essParam0 /*4*/].f_1;
	flag = Global_1879534.f_211[essParam0 /*4*/].f_2 != 0;

	if (flag)
		func_351(stackSize, stackSize2);
	else
		func_352(stackSize, stackSize2);

	return -2;
}

int func_179(eStackSize essParam0) // Position - 0x463B (17979)
{
	BOOL flag;

	if (essParam0 > 0)
		flag = true;

	if (flag)
	{
		INVENTORY::_INVENTORY_REMOVE_INVENTORY_ITEMS(5, -142743235);
	
		if (func_85(59))
		{
			func_353();
		}
		else
		{
			func_354();
			func_355();
			INVENTORY::_INVENTORY_USE_BACKUP_INVENTORY(true);
		}
	
		func_302(24);
	}
	else
	{
		func_356(Global_35, joaat("weapon_melee_torch"));
		func_357();
		INVENTORY::_INVENTORY_REMOVE_INVENTORY_ITEMS(5, -142743235);
	
		if (!func_85(59))
		{
			func_358(true, false, true);
			func_359();
		}
	
		func_301(24);
	}

	return -2;
}

int func_180(eStackSize essParam0) // Position - 0x46BB (18107)
{
	BOOL flag;

	if (essParam0 > 0)
		flag = true;

	if (flag)
	{
		func_360(&(Global_40.f_7443), true);
	}
	else
	{
		func_361(&(Global_40.f_7443), false);
		func_362(Global_35, -1515874150, 0, joaat("MP_COMPONENT_TYPE_LOADOUT_3"), true, true, true, false, true, true);
	}

	return -2;
}

int func_181(eStackSize essParam0) // Position - 0x4706 (18182)
{
	eStackSize stackSize;
	BOOL flag;
	eStackSize stackSize2;

	stackSize = Global_1879534.f_211[essParam0 /*4*/];
	flag = Global_1879534.f_211[essParam0 /*4*/].f_1 == 1;
	stackSize2 = Global_1879534.f_211[essParam0 /*4*/].f_2;

	if (!func_327(stackSize))
		return -2;

	if (!flag)
		func_363(stackSize, false, true);

	func_364(stackSize, flag, stackSize2);
	return -2;
}

int func_182(eStackSize essParam0) // Position - 0x4763 (18275)
{
	eStackSize stackSize;
	BOOL flag;

	stackSize = Global_1879534.f_1172[essParam0 /*2*/];
	flag = Global_1879534.f_1172[essParam0 /*2*/].f_1 == 1;

	if (!func_327(stackSize))
		return -2;

	func_363(stackSize, flag, true);
	return -2;
}

int func_183(eStackSize essParam0) // Position - 0x47A5 (18341)
{
	eStackSize stackSize;
	BOOL flag;

	stackSize = Global_1879534.f_1172[essParam0 /*2*/];
	flag = Global_1879534.f_1172[essParam0 /*2*/].f_1 == 1;

	if (!func_365(stackSize))
		return -2;

	func_366(stackSize, flag);
	return -2;
}

int func_184(eStackSize essParam0) // Position - 0x47E6 (18406)
{
	Hash hash;
	BOOL flag;
	BOOL flag2;

	hash = Global_1879534.f_211[essParam0 /*4*/];
	flag = Global_1879534.f_211[essParam0 /*4*/].f_1 == 1;
	flag2 = Global_1879534.f_211[essParam0 /*4*/].f_2 == 1;

	if (!func_367(hash))
		return -2;

	func_368(hash, flag, flag2);
	return -2;
}

int func_185(eStackSize essParam0) // Position - 0x4837 (18487)
{
	eStackSize stackSize;
	BOOL flag;

	stackSize = Global_1879534.f_1172[essParam0 /*2*/];
	flag = Global_1879534.f_1172[essParam0 /*2*/].f_1 == 1;

	if (stackSize == -1)
		return -2;

	if (Global_1879534)
		return -2;

	func_293(stackSize, flag);
	return -2;
}

int func_186(eStackSize essParam0) // Position - 0x4881 (18561)
{
	func_369(essParam0);
	return -2;
}

int func_187(eStackSize essParam0) // Position - 0x4892 (18578)
{
	eStackSize unlockHash;

	unlockHash = essParam0;

	if (unlockHash != 0)
	{
		if (func_2() != -1)
			return -2;
	
		UNLOCK::UNLOCK_SET_UNLOCKED(unlockHash, true);
	}

	return -2;
}

int func_188() // Position - 0x48BC (18620)
{
	if (func_5(&Global_0, 3))
		return -1;

	func_370(&Global_0, 1);
	func_370(&Global_0, 32);
	func_370(&Global_0, 64);
	return -2;
}

int func_189() // Position - 0x48F0 (18672)
{
	if (func_5(&Global_0, 3))
		return -1;

	return -2;
}

int func_190(eStackSize essParam0) // Position - 0x490A (18698)
{
	if (func_371(essParam0))
		return -2;

	if (!Global_1879534 && func_75(true) <= 0)
		return -2;

	return -1;
}

int func_191(eStackSize essParam0) // Position - 0x493C (18748)
{
	if (func_372(essParam0))
		func_373(essParam0, true);

	return -2;
}

int func_192(eStackSize essParam0) // Position - 0x4957 (18775)
{
	eStackSize stackSize;

	stackSize = essParam0;

	if (!func_18(stackSize))
		return -2;

	if (func_83(stackSize))
		return -2;

	if (func_88(Global_1935630, 1048576))
		return -1;

	if (func_6(32768))
		return -1;

	if (!func_83(stackSize))
	{
		if (!func_88(Global_1935630, 2048) && !func_14(0, true, true))
		{
			if (func_2() == -1 && func_5(&Global_0, 3))
			{
				func_374();
				return -1;
			}
		
			if (func_375(stackSize, 1, true, true, false))
				return -2;
		}
	}
	else
	{
		return -2;
	}

	return -1;
}

BOOL func_193(eStackSize essParam0) // Position - 0x4A05 (18949)
{
	eStackSize stackSize;
	BOOL flag;
	BOOL flag2;

	if (essParam0 == -1)
		return -2;

	stackSize = Global_1879534.f_211[essParam0 /*4*/];

	if (!func_18(stackSize))
		return -2;

	flag = Global_1879534.f_211[essParam0 /*4*/].f_1;
	flag2 = Global_1879534.f_211[essParam0 /*4*/].f_2;

	if (func_83(stackSize))
		return flag;

	return flag2;
}

int func_194(eStackSize essParam0) // Position - 0x4A61 (19041)
{
	if (func_83(essParam0) || func_376(essParam0) && Global_1430242.f_1 + Global_1430242.f_3 == 1)
		return -2;

	return -1;
}

int func_195(eStackSize essParam0) // Position - 0x4A99 (19097)
{
	eStackSize stackSize;

	stackSize = essParam0;

	if (func_377(stackSize))
		func_378(stackSize);

	return -2;
}

int func_196(Hash hParam0) // Position - 0x4AB7 (19127)
{
	Hash hash;

	hash = hParam0;

	if (func_377(hash))
		func_379(hash);

	return -2;
}

int func_197(eStackSize essParam0) // Position - 0x4AD5 (19157)
{
	func_380(essParam0, 1);
	return -2;
}

int func_198(eStackSize essParam0) // Position - 0x4AE8 (19176)
{
	eStackSize stackSize;

	stackSize = essParam0;

	if (!func_381(stackSize))
		return -1;

	return -2;
}

int func_199(eStackSize essParam0) // Position - 0x4B05 (19205)
{
	int num;
	eStackSize stackSize;
	var unk;
	int num2;
	var unk16;
	int num3;
	int num4;
	int i;
	int j;
	BOOL flag;

	num = -2;

	if (essParam0 == -1)
		return num;

	stackSize = Global_1879534.f_1172[essParam0 /*2*/];

	if (stackSize == 0)
		return num;

	unk = 10;

	if (!func_382(stackSize, &unk))
		return num;

	num2 = { Global_1887078[essParam0 /*5*/] };
	unk16.f_9 = joaat("SLOTID_NONE");
	flag = false;
	num3 = num2.f_1;
	num4 = num2.f_2;

	switch (num2)
	{
		case 0:
			if (!func_383("ALL COACHES", &num3, &num4, joaat("SLOTID_NONE"), false))
			{
				num2.f_1 = num3;
				num2.f_2 = num4;
				num = -1;
				break;
			}
		
			num2.f_1 = num3;
			num2.f_2 = num4;
		
			for (i = 0; i < num4; i = i + 1)
			{
				if (!func_384(&unk16, i, num3, num4))
				{
				}
				else if (unk16.f_4 == 0)
				{
				}
				else
				{
					for (j = 0; j < 10; j = j + 1)
					{
						if (unk[j] == 0)
						{
						}
						else if (unk16.f_4 != unk[j])
						{
						}
						else
						{
							flag = true;
						}
					}
				}
			}
		
			if (!flag)
				num2 = 1;
			else
				num2 = 2;
		
			func_385(num3);
			num = -1;
			break;
	
		case 1:
			if (!num2.f_4)
			{
				num2.f_4 = 1;
				num2.f_3 = NETWORK::GET_NETWORK_TIME_ACCURATE();
			}
		
			if (MISC::ABSI(NETWORK::GET_TIME_DIFFERENCE(num2.f_3, NETWORK::GET_NETWORK_TIME_ACCURATE())) > 30000)
			{
				num2 = 0;
				num2.f_4 = 0;
			}
		
			num = -1;
			break;
	
		case 2:
			num = -2;
			break;
	
		default:
			num2 = 0;
			num = -1;
			break;
	}

	Global_1887078[essParam0 /*5*/] = { num2 };
	return num;
}

int func_200(eStackSize essParam0) // Position - 0x4C9D (19613)
{
	eStackSize stackSize;

	stackSize = essParam0;

	if (!func_386(stackSize))
		return -1;

	if (func_387(stackSize))
		return -2;

	if (func_388(stackSize, 0, PLAYER::PLAYER_ID(), 0))
		return -2;

	return -1;
}

int func_201() // Position - 0x4CDC (19676)
{
	if (func_389(255))
		return -1;

	return -2;
}

int func_202() // Position - 0x4CF4 (19700)
{
	NETWORK::NETWORK_SET_COMPLETED_MP_INTRO_FLOW_ON_CURRENT_SLOT(true);
	return -2;
}

int func_203(eStackSize essParam0) // Position - 0x4D05 (19717)
{
	eStackSize stackSize;
	eStackSize stackSize2;
	eStackSize stackSize3;
	eStackSize stackSize4;
	Hash hash;
	int num;
	int num2;
	int num3;
	int num4;
	eStackSize hash2;
	Hash hash3;

	stackSize = Global_1879534.f_1172[essParam0 /*2*/];
	stackSize2 = Global_1879534.f_1172[essParam0 /*2*/].f_1;
	stackSize3 = -1;
	stackSize4 = -1;

	if (func_390(PLAYER::PLAYER_ID()))
	{
		stackSize3 = stackSize2;
		stackSize4 = stackSize;
		hash = 15;
	}
	else
	{
		stackSize3 = stackSize;
		stackSize4 = stackSize2;
		hash = 16;
	}

	if (!MISC::IS_BIT_SET(Global_1879534.f_7301.f_2[stackSize3 /*4*/], 1))
	{
		func_391(stackSize4, stackSize3);
		return -2;
	}

	num = Global_1879534.f_7301.f_2[stackSize3 /*4*/].f_1;
	num2 = Global_1879534.f_7222[stackSize3 /*2*/];
	num3 = Global_1879534.f_7222[stackSize3 /*2*/].f_1;

	if (num < num2)
	{
		func_391(stackSize4, stackSize3);
		return -2;
	}

	if (num > num3)
	{
		func_391(stackSize4, stackSize3);
		return -2;
	}

	num4 = num2;
	hash2 = -1;

	while (num4 <= num3)
	{
		if (!(Global_1879534.f_1911[num4 /*3*/] == 531432813))
		{
			num4 = num4 + 1;
		}
		else
		{
			hash2 = Global_1879534.f_1911[num4 /*3*/].f_2;
			hash3 = Global_1879534.f_211[hash2 /*4*/];
		
			if (hash3 != hash)
			{
				num4 = num4 + 1;
			}
			else
			{
				Global_1879534.f_7301.f_2[stackSize3 /*4*/].f_1 = num4;
				func_391(stackSize4, stackSize3);
				return -2;
			}
		}
	}

	return -2;
}

int func_204(eStackSize essParam0) // Position - 0x4E4C (20044)
{
	eStackSize stackSize;

	stackSize = essParam0;

	if (!func_386(stackSize))
		return -1;

	if (func_387(stackSize))
		return -2;

	if (func_388(stackSize, 0, PLAYER::PLAYER_ID(), 0))
		return -2;

	return -1;
}

int func_205(eStackSize essParam0) // Position - 0x4E8B (20107)
{
	eStackSize stackSize;
	eStackSize stackSize2;
	eStackSize stackSize3;
	Hash address;

	if (func_2() == false)
		if (!func_392())
			return -1;

	stackSize = Global_1879534.f_211[essParam0 /*4*/];
	stackSize2 = Global_1879534.f_211[essParam0 /*4*/].f_1;
	stackSize3 = Global_1879534.f_211[essParam0 /*4*/].f_2;
	address = Global_1879534.f_211[essParam0 /*4*/].f_3;

	if (stackSize == -1)
	{
		MISC::SET_BIT(&address, 0);
		MISC::SET_BIT(&address, 1);
	}
	else
	{
		if (!MISC::IS_BIT_SET(address, 0))
			if (!(Global_1935630 & 2048 != 0) && !func_14(0, true, true))
				if (func_87(stackSize, false, false, -1))
					MISC::SET_BIT(&address, 0);
	
		if (!MISC::IS_BIT_SET(address, 1) && MISC::IS_BIT_SET(address, 0))
			if (func_85(stackSize))
				MISC::SET_BIT(&address, 1);
	}

	if (stackSize2 == -1)
	{
		MISC::SET_BIT(&address, 2);
		MISC::SET_BIT(&address, 3);
	}
	else
	{
		if (!MISC::IS_BIT_SET(address, 2))
			if (!(Global_1935630 & 2048 != 0) && !func_14(0, true, true))
				if (func_87(stackSize2, false, false, -1))
					MISC::SET_BIT(&address, 2);
	
		if (!MISC::IS_BIT_SET(address, 3) && MISC::IS_BIT_SET(address, 2))
			if (func_85(stackSize2))
				MISC::SET_BIT(&address, 3);
	}

	if (stackSize3 == -1)
	{
		MISC::SET_BIT(&address, 4);
		MISC::SET_BIT(&address, 5);
	}
	else
	{
		if (!MISC::IS_BIT_SET(address, 4))
		{
			if (!(Global_1935630 & 2048 != 0) && !func_14(0, true, true))
			{
				if (func_87(stackSize3, false, false, -1))
				{
					func_236(func_234(stackSize3), func_235(stackSize3), 0, Global_1835011[stackSize3 /*74*/].f_21, func_86());
					MISC::SET_BIT(&address, 4);
				}
			}
		}
	
		if (!MISC::IS_BIT_SET(address, 5) && MISC::IS_BIT_SET(address, 4))
			if (func_85(stackSize3))
				MISC::SET_BIT(&address, 5);
	}

	Global_1879534.f_211[essParam0 /*4*/].f_3 = address;

	if (MISC::IS_BIT_SET(address, 1) && MISC::IS_BIT_SET(address, 3) && MISC::IS_BIT_SET(address, 5))
		return -2;

	return -1;
}

int func_206(eStackSize essParam0) // Position - 0x5099 (20633)
{
	eStackSize stackSize;
	BOOL flag;
	int num;

	stackSize = Global_1879534.f_1172[essParam0 /*2*/];
	flag = false;

	switch (Global_1887078.f_1718)
	{
		case 0:
			Global_1887078.f_1720 = -1;
			num = func_393(stackSize);
		
			if (num == -1)
			{
			}
			else
			{
				Global_1887078.f_1720 = num;
				func_394(1);
			}
			break;
	
		case 1:
			if (Global_1887078.f_1720 == -1)
				func_394(0);
			else if (func_395(Global_1887078.f_1720))
				flag = true;
			break;
	
		case 2:
			func_394(0);
			break;
	}

	if (flag)
	{
		func_394(0);
		Global_1887078.f_1720 = -1;
		return -2;
	}

	return -1;
}

int func_207() // Position - 0x5142 (20802)
{
	func_396();
	return -2;
}

int func_208(eStackSize essParam0) // Position - 0x5151 (20817)
{
	eStackSize stackSize;

	stackSize = essParam0;

	if (!func_386(stackSize))
		return -1;

	if (func_388(stackSize, 0, PLAYER::PLAYER_ID(), 0))
		return -2;

	return -1;
}

int func_209(eStackSize essParam0) // Position - 0x5181 (20865)
{
	eStackSize stackSize;

	stackSize = 0;

	if (func_390(PLAYER::PLAYER_ID()))
		stackSize = Global_1879534.f_1172[essParam0 /*2*/];
	else
		stackSize = Global_1879534.f_1172[essParam0 /*2*/].f_1;

	if (stackSize == 0 || !func_386(stackSize))
		return -2;

	if (func_388(stackSize, 0, PLAYER::PLAYER_ID(), 0))
		return -2;

	return -2;
}

eStackSize func_210(eStackSize essParam0) // Position - 0x51E8 (20968)
{
	eStackSize stackSize;
	eStackSize stackSize2;
	eStackSize stackSize3;

	if (essParam0 == -1)
		return -2;

	stackSize = Global_1879534.f_211[essParam0 /*4*/];

	if (!func_84(stackSize))
		return -2;

	stackSize2 = Global_1879534.f_211[essParam0 /*4*/].f_2;
	stackSize3 = Global_1879534.f_211[essParam0 /*4*/].f_3;

	if (func_397(Global_1835011[stackSize /*74*/].f_1) == Global_1879534.f_211[essParam0 /*4*/].f_1)
		return stackSize2;

	return stackSize3;
}

eStackSize func_211(eStackSize essParam0) // Position - 0x5258 (21080)
{
	eStackSize stackSize;
	eStackSize stackSize2;
	eStackSize stackSize3;

	if (essParam0 == -1)
		return -2;

	stackSize = Global_1879534.f_211[essParam0 /*4*/];

	if (!func_18(stackSize))
		return -2;

	stackSize2 = Global_1879534.f_211[essParam0 /*4*/].f_2;
	stackSize3 = Global_1879534.f_211[essParam0 /*4*/].f_3;

	if (func_397(Global_1347702[stackSize /*49*/].f_15) == Global_1879534.f_211[essParam0 /*4*/].f_1)
		return stackSize2;

	return stackSize3;
}

Hash func_212(eStackSize essParam0) // Position - 0x52C8 (21192)
{
	eStackSize stackSize;
	eStackSize stackSize2;
	eStackSize stackSize3;
	Hash hash;
	Hash hash2;

	if (essParam0 == -1)
		return -2;

	stackSize = Global_1879534.f_211[essParam0 /*4*/];

	if (!func_18(stackSize))
		return -2;

	stackSize2 = Global_1879534.f_211[essParam0 /*4*/].f_2;
	stackSize3 = Global_1879534.f_211[essParam0 /*4*/].f_1;
	hash = Global_1879534.f_211[essParam0 /*4*/].f_3;
	hash2 = func_398(Global_1347702[stackSize /*49*/].f_15);
	func_73(&hash2, 0, 0, stackSize2, 0, 0, 0, false);

	switch (stackSize3)
	{
		case 2:
		case 5:
			if (!func_399(hash2))
				return hash;
			break;
	
		case 3:
		case 4:
			if (func_399(hash2))
				return hash;
			break;
	}

	return -2;
}

int func_213(eStackSize essParam0) // Position - 0x5386 (21382)
{
	float num;

	if (!func_70())
		return -2;

	if (Global_1879534)
		return -2;

	num = BUILTIN::TO_FLOAT(Global_1879534.f_211[essParam0 /*4*/]);
	num.f_1 = BUILTIN::TO_FLOAT(Global_1879534.f_211[essParam0 /*4*/].f_1);
	num.f_2 = BUILTIN::TO_FLOAT(Global_1879534.f_211[essParam0 /*4*/].f_2);
	ENTITY::_SET_ENTITY_COORDS_AND_HEADING(Global_35, num, BUILTIN::TO_FLOAT(Global_1879534.f_211[essParam0 /*4*/].f_3), true, false, true);
	return -2;
}

int func_214(eStackSize essParam0) // Position - 0x5402 (21506)
{
	func_400(essParam0);
	return -2;
}

int func_215(eStackSize essParam0) // Position - 0x5413 (21523)
{
	func_401(essParam0, false);
	return -2;
}

int func_216(eStackSize essParam0) // Position - 0x5425 (21541)
{
	func_402(essParam0);
	return -2;
}

int func_217(eStackSize essParam0) // Position - 0x5436 (21558)
{
	func_403(essParam0);
	return -2;
}

int func_218(eStackSize essParam0) // Position - 0x5447 (21575)
{
	func_404(essParam0);
	return -2;
}

int func_219(eStackSize essParam0) // Position - 0x5458 (21592)
{
	func_405(essParam0);
	return -2;
}

int func_220(eStackSize essParam0) // Position - 0x5469 (21609)
{
	if (!func_406(essParam0))
		return -2;

	func_407(essParam0);
	return -2;
}

int func_221(eStackSize essParam0) // Position - 0x548B (21643)
{
	if (!func_406(essParam0))
		return -2;

	func_408(essParam0);
	return -2;
}

var func_222(BOOL bParam0, var uParam1, var uParam2) // Position - 0x54AD (21677)
{
	if (bParam0)
		return uParam1;

	return uParam2;
}

int func_223(int iParam0, int iParam1) // Position - 0x54C4 (21700)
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

void func_224(var uParam0, int iParam1, int iParam2, eStackSize essParam3, int iParam4, int iParam5, int iParam6) // Position - 0x555E (21854)
{
	func_409(uParam0, iParam6);
	func_410(uParam0, iParam5);
	func_411(uParam0, iParam4);
	func_79(uParam0, essParam3);
	func_78(uParam0, iParam2);
	func_77(uParam0, iParam1);
	return;
}

BOOL func_225(eStackSize essParam0) // Position - 0x5596 (21910)
{
	switch (essParam0)
	{
		case 7:
		case 36:
			return 1;
	}

	return 0;
}

BOOL func_226(int iParam0, BOOL bParam1) // Position - 0x55BA (21946)
{
	switch (func_412(iParam0))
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

BOOL func_227(eStackSize essParam0) // Position - 0x55EB (21995)
{
	int i;

	if (func_83(essParam0))
		return 0;

	if (func_413(essParam0, false))
	{
		func_414(essParam0);
		return 1;
	}
	else
	{
		for (i = 0; i < Global_40.f_450; i = i + 1)
		{
			if (Global_40.f_450[i] == -1)
			{
				func_414(essParam0);
				Global_40.f_450[i] = essParam0;
				Global_40.f_1094 = Global_40.f_1094 + 1;
				Global_1430257 = i;
				return 1;
			}
		}
	}

	return 0;
}

BOOL func_228(Hash hParam0) // Position - 0x5667 (22119)
{
	if (!(hParam0 > -1 && hParam0 <= 80))
		return false;

	return func_415(Global_1835011[hParam0 /*74*/].f_1);
}

BOOL func_229(Player plParam0, BOOL bParam1, BOOL bParam2) // Position - 0x5693 (22163)
{
	if (func_416(plParam0, bParam1, bParam2, true))
		return true;

	return false;
}

BOOL func_230(Hash hParam0) // Position - 0x56AE (22190)
{
	return func_225(hParam0);
}

Vector3 func_231(Hash hParam0) // Position - 0x56BC (22204)
{
	switch (hParam0)
	{
		case 8:
			return 880.67f, 1267.78f, 233.66f;
	
		default:
		
	}

	return Global_1835011[hParam0 /*74*/].f_18;
}

int func_232(eStackSize essParam0, int iParam1, int iParam2, BOOL bParam3, BOOL bParam4) // Position - 0x56F0 (22256)
{
	BOOL flag;
	BOOL flag2;
	BOOL flag3;
	BOOL flag4;
	eStackSize num;
	BOOL flag5;
	BOOL flag6;
	var unk;

	if (func_6(32768))
		return 0;

	flag = func_2();

	if (bParam4 && func_417(&(Global_1835011[essParam0 /*74*/].f_29), 512) && !func_417(&(Global_1835011[essParam0 /*74*/].f_29), 1024))
		if (func_418())
			return 0;

	if (Global_1835011[essParam0 /*74*/].f_71)
		return 0;

	if (!func_419(essParam0))
		return 0;

	if (flag == -1)
		if (essParam0 == 19)
			if (func_226(Global_1835011[20 /*74*/].f_1, true) && Global_1879514.f_1 == Global_1835011[20 /*74*/].f_1 && MISC::GET_GAME_TIMER() - func_74() <= 2000)
				return 0;
		else if (essParam0 == 20)
			if (func_226(Global_1835011[19 /*74*/].f_1, true) && Global_1879514.f_1 == Global_1835011[19 /*74*/].f_1 && MISC::GET_GAME_TIMER() - func_74() <= 2000)
				return 0;
		else if (essParam0 == 14)
			if (!func_226(Global_1347702[62 /*49*/].f_15, true))
				return 0;

	if (!MAP::DOES_BLIP_EXIST(Global_1835011[essParam0 /*74*/].f_27))
	{
		flag4 = Global_1835011[essParam0 /*74*/].f_70;
	
		if (func_420(essParam0, flag) && !flag4)
		{
			if (bParam3 || func_421(&Global_1835011[essParam0 /*74*/], 2))
			{
				if (func_422(essParam0))
				{
					Global_1835011[essParam0 /*74*/].f_27 = MAP::BLIP_ADD_FOR_COORDS(joaat("BLIP_STYLE_MISSION"), func_423(essParam0));
					flag3 = true;
				}
				else
				{
					Global_1835011[essParam0 /*74*/].f_27 = MAP::BLIP_ADD_FOR_COORDS(joaat("BLIP_STYLE_MISSION"), func_424(essParam0));
				}
			}
			else if (func_422(essParam0))
			{
				Global_1835011[essParam0 /*74*/].f_27 = MAP::_BLIP_ADD_FOR_AREA(joaat("BLIP_STYLE_MISSION"), func_423(essParam0), func_425(essParam0), func_426(essParam0));
				flag3 = true;
			}
			else
			{
				Global_1835011[essParam0 /*74*/].f_27 = MAP::BLIP_ADD_FOR_RADIUS(joaat("BLIP_STYLE_MISSION"), func_427(essParam0), func_428(essParam0));
			}
		}
		else if (flag4)
		{
			if (!func_422(essParam0))
			{
				Global_1835011[essParam0 /*74*/].f_27 = MAP::BLIP_ADD_FOR_COORDS(joaat("BLIP_STYLE_MISSION"), func_231(essParam0));
			}
			else
			{
				Global_1835011[essParam0 /*74*/].f_27 = MAP::BLIP_ADD_FOR_COORDS(joaat("BLIP_STYLE_MISSION"), func_423(essParam0));
				flag3 = true;
			}
		}
		else if (func_230(essParam0))
		{
			if (essParam0 == 7)
				Global_1835011[essParam0 /*74*/].f_27 = MAP::BLIP_ADD_FOR_COORDS(joaat("BLIP_STYLE_RCM"), func_424(essParam0));
			else
				Global_1835011[essParam0 /*74*/].f_27 = MAP::BLIP_ADD_FOR_COORDS(joaat("BLIP_STYLE_MISSION"), func_424(essParam0));
		}
		else
		{
			Global_1835011[essParam0 /*74*/].f_27 = MAP::BLIP_ADD_FOR_COORDS(joaat("BLIP_STYLE_MISSION"), func_424(essParam0));
		}
	
		Global_1835011[essParam0 /*74*/].f_28 = joaat("BLIP_STYLE_MISSION");
		flag2 = true;
	
		if (iParam2 != -1)
			if (flag3 || func_422(essParam0))
				func_429(iParam2, 4194304);
			else
				func_430(iParam2, 4194304);
	
		MAP::SET_BLIP_FLASH_TIMER(Global_1835011[essParam0 /*74*/].f_27, 63, essParam0);
	}

	if (!MAP::DOES_BLIP_EXIST(Global_1835011[essParam0 /*74*/].f_27))
		return 0;

	if (flag2)
	{
		MAP::SET_BLIP_SPRITE(Global_1835011[essParam0 /*74*/].f_27, Global_1835011[essParam0 /*74*/].f_26, true);
	
		if (flag != -1)
			MAP::_SET_BLIP_NAME(Global_1835011[essParam0 /*74*/].f_27, &(Global_1835011[essParam0 /*74*/].f_39));
	
		if (!func_417(&(Global_1835011[essParam0 /*74*/].f_29), 1024) && !func_230(essParam0))
		{
			MAP::BLIP_ADD_MODIFIER(Global_1835011[essParam0 /*74*/].f_27, joaat("BLIP_MODIFIER_URGENT_ALERT"));
			func_431(&(Global_1835011[essParam0 /*74*/].f_29), 1024);
		}
	}

	if (flag != -1)
		return 1;

	if (!func_230(essParam0))
		MAP::BLIP_ADD_MODIFIER(Global_1835011[essParam0 /*74*/].f_27, joaat("BLIP_MODIFIER_KEY_MISSION"));

	if (bParam3 || func_421(&Global_1835011[essParam0 /*74*/], 2))
		MAP::BLIP_ADD_MODIFIER(Global_1835011[essParam0 /*74*/].f_27, joaat("BLIP_MODIFIER_LOCKED"));
	else
		MAP::BLIP_REMOVE_MODIFIER(Global_1835011[essParam0 /*74*/].f_27, joaat("BLIP_MODIFIER_LOCKED"));

	num = func_432(Global_40.f_4283);

	if (func_327(num) && func_433(Global_1888801[num /*35*/].f_13))
	{
		flag5 = true;
		flag6 = func_434(num);
	}

	if (func_435(essParam0, flag5, num))
		func_436(Global_1835011[essParam0 /*74*/].f_1, flag6, flag5, num);

	if (essParam0 == 7 && !func_437(579))
		func_438(579, Global_1835011[essParam0 /*74*/].f_27, false);

	if (essParam0 == 2)
		return 1;

	if (func_417(&(Global_1835011[essParam0 /*74*/].f_29), 4096) && !func_417(&(Global_1835011[essParam0 /*74*/].f_29), 8192) && (float)func_74() >= 10f && !Global_1935630.f_12 && !Global_16 && !func_439(Global_35, joaat("prop_player_sleep_tent_a_frame")) && !PED::IS_PED_USING_SCENARIO_HASH(Global_35, joaat("PROP_PLAYER_SLEEP_BED")) && !PED::IS_PED_USING_SCENARIO_HASH(Global_35, joaat("world_player_sleep_bedroll")))
	{
		if (!func_420(essParam0, flag) || iParam1 >= func_440(essParam0) * func_440(essParam0) && !Global_1835011[essParam0 /*74*/].f_70)
		{
			TEXT_LABEL_COPY(&unk, { Global_1835011[essParam0 /*74*/].f_8 }, 2);
			TEXT_LABEL_APPEND_STRING(&unk, "_FIRST", 16);
			func_441(&unk, 10000, 0, 0, 0, true);
			func_431(&(Global_1835011[essParam0 /*74*/].f_29), 8192);
		}
	}

	return 1;
}

void func_233(int iParam0, int iParam1) // Position - 0x5C71 (23665)
{
	iParam0->f_63 = iParam0->f_63 || iParam1;
	return;
}

int func_234(eStackSize essParam0) // Position - 0x5C84 (23684)
{
	if (!func_84(essParam0))
		return 0;

	return Global_1835011[essParam0 /*74*/].f_30;
}

int func_235(eStackSize essParam0) // Position - 0x5CA4 (23716)
{
	if (!func_84(essParam0))
		return 0;

	return Global_1835011[essParam0 /*74*/].f_1;
}

BOOL func_236(int iParam0, int iParam1, int iParam2, int iParam3, eStackSize essParam4) // Position - 0x5CC4 (23748)
{
	int i;

	if (func_2() != -1)
		return true;

	if (iParam2 == 0 && func_14(0, true, true))
		return false;

	if (Global_1879534)
		return false;

	if (func_442(iParam0, iParam1))
		return false;

	for (i = 0; i < 27; i = i + 1)
	{
		if (func_443(i, &iParam0))
		{
			Global_40.f_4942[i /*60*/].f_59 = iParam1;
		
			if (iParam3 == essParam4)
				func_254(i, 512, true);
			else
				func_444(i, 512, true);
		}
	}

	return true;
}

BOOL func_237(Hash hParam0, BOOL bParam1, BOOL bParam2) // Position - 0x5D54 (23892)
{
	int num;
	int i;
	Ped ped;

	if (CAM::IS_SCREEN_FADED_OUT())
		return false;

	num = func_234(hParam0);

	for (i = 0; i < 27; i = i + 1)
	{
		if (func_443(i, &num))
		{
			ped = func_446(func_445(hParam0));
		
			if (ENTITY::IS_ENTITY_DEAD(ped))
			{
			}
			else
			{
				if (bParam1 && func_447(i, 67, true))
					return true;
			
				if (bParam2 && func_447(i, 47, true))
					return true;
			
				if (!PED::_IS_PED_VISIBILITY_TRACKED(ped))
					PED::REQUEST_PED_VISIBILITY_TRACKING(ped);
			
				if (PED::IS_TRACKED_PED_VISIBLE(ped))
					return true;
			}
		}
	}

	return false;
}

Vector3 func_238(Hash hParam0) // Position - 0x5DF1 (24049)
{
	return func_424(hParam0);
}

BOOL func_239(Ped pedParam0, Vector3 vParam1, var uParam2, var uParam3, float fParam4, BOOL bParam5, BOOL bParam6) // Position - 0x5DFF (24063)
{
	if (!ENTITY::DOES_ENTITY_EXIST(pedParam0))
		return false;

	if (bParam6)
		if (BUILTIN::VDIST2(ENTITY::GET_ENTITY_COORDS(pedParam0, bParam5, false), vParam1) <= fParam4 * fParam4)
			return true;
	else if (func_448(ENTITY::GET_ENTITY_COORDS(pedParam0, bParam5, false), vParam1) <= fParam4 * fParam4)
		return true;

	return false;
}

int func_240(int iParam0) // Position - 0x5E5A (24154)
{
	int i;
	int num;
	int num2;
	var unk;

	if (Global_1898329 == 15)
		return -1;

	if (!func_415(iParam0))
		return -1;

	if (func_2() != -1)
	{
		num2 = func_449(iParam0);
	
		if (num2 >= 0)
		{
			func_450(iParam0, true);
			return num2;
		}
		else
		{
			num = Global_1898329;
			Global_1898330[num] = iParam0;
			Global_1898346[num /*6*/] = { unk };
			func_451(num, true);
			func_450(iParam0, true);
			Global_1898329 = Global_1898329 + 1;
		
			if (Global_1898329 > 15)
				Global_1898329 = 15;
		
			return num;
		}
	}
	else
	{
		num2 = func_449(iParam0);
	
		if (num2 >= 0)
		{
			func_450(iParam0, true);
			return num2;
		}
		else
		{
			for (i = 0; i < Global_1898330; i = i + 1)
			{
				if (!func_20(Global_1898330[i]))
				{
					Global_1898330[i] = iParam0;
					Global_1898346[i /*6*/] = { unk };
					func_451(i, true);
					func_450(iParam0, true);
					Global_1898329 = Global_1898329 + 1;
				
					if (Global_1898329 > 15)
						Global_1898329 = 15;
				
					return i;
				}
			}
		}
	}

	return -1;
}

BOOL func_241(int iParam0) // Position - 0x5F76 (24438)
{
	if (iParam0 < 0 || iParam0 >= 15)
		return false;

	return true;
}

void func_242(Hash hParam0) // Position - 0x5F95 (24469)
{
	int num;
	int i;
	Ped ped;

	num = func_234(hParam0);

	for (i = 0; i < 27; i = i + 1)
	{
		if (func_443(i, &num))
		{
			ped = func_446(func_445(hParam0));
		
			if (ENTITY::IS_ENTITY_DEAD(ped))
			{
			}
			else if (PED::_IS_PED_VISIBILITY_TRACKED(ped))
			{
				PED::RELEASE_PED_VISIBILITY_TRACKING(ped);
			}
		}
	}

	return;
}

void func_243(int iParam0) // Position - 0x5FEA (24554)
{
	func_452(iParam0);
	return;
}

void func_244(BOOL bParam0) // Position - 0x5FF8 (24568)
{
	Global_1898164 = Global_1898164 || bParam0;
	return;
}

void func_245(eStackSize essParam0, int iParam1, BOOL bParam2, int iParam3, BOOL bParam4, int iParam5, BOOL bParam6) // Position - 0x600B (24587)
{
	if (!func_241(iParam1))
	{
		iParam1 = func_449(func_235(essParam0));
	
		if (!func_241(iParam1))
			return;
	}

	if (MAP::DOES_BLIP_EXIST(Global_1835011[essParam0 /*74*/].f_27))
	{
		if (bParam2 || bParam6 && !func_420(essParam0, -1) || Global_1835011[essParam0 /*74*/].f_70)
		{
			MAP::BLIP_ADD_MODIFIER(Global_1835011[essParam0 /*74*/].f_27, joaat("BLIP_MODIFIER_LOCKED"));
		}
		else
		{
			if (func_418())
				if (MAP::DOES_BLIP_EXIST(Global_1835011[essParam0 /*74*/].f_27))
					if (Global_1835011[essParam0 /*74*/].f_27 == Global_1905944.f_5698)
						func_453(1);
		
			MISC::SET_THIS_SCRIPT_CAN_REMOVE_BLIPS_CREATED_BY_ANY_SCRIPT(true);
			MAP::REMOVE_BLIP(&(Global_1835011[essParam0 /*74*/].f_27));
		
			if (func_420(essParam0, -1) && func_454(essParam0))
			{
				func_232(essParam0, iParam5, iParam1, bParam2, true);
				func_233(&Global_1835011[essParam0 /*74*/], 2);
			}
		}
	}
	else if (bParam2 && !func_225(essParam0) && !Global_43891)
	{
		func_232(essParam0, iParam5, iParam1, bParam2, true);
	}

	if (func_455(iParam1, 48))
		SCRIPTS::SET_SCRIPT_AS_NO_LONGER_NEEDED(&(Global_1835011[essParam0 /*74*/].f_12));

	if (SCRIPTS::IS_THREAD_ACTIVE(Global_1835011[essParam0 /*74*/].f_16, false) && !func_456(essParam0) && !func_455(iParam1, 1024))
		PLAYER::FORCE_CLEANUP_FOR_THREAD_WITH_THIS_ID(Global_1835011[essParam0 /*74*/].f_16, 1);

	if (GRAPHICS::_IS_TRACKED_POINT_VALID(Global_1835011[essParam0 /*74*/].f_72))
		GRAPHICS::DESTROY_TRACKED_POINT(Global_1835011[essParam0 /*74*/].f_72);

	if (bParam4)
		func_457(Global_1835011[essParam0 /*74*/].f_1);
	else
		func_430(iParam1, 3831);

	Global_1835011[essParam0 /*74*/].f_73 = 0;
	return;
}

void func_246(eStackSize essParam0) // Position - 0x61C5 (25029)
{
	if (!func_458(essParam0))
		return;

	func_457(Global_1835011[essParam0 /*74*/].f_1);
	return;
}

void func_247(eStackSize essParam0, int iParam1, int iParam2, int iParam3, int iParam4) // Position - 0x61E8 (25064)
{
	if (!func_18(essParam0))
		return;

	if (iParam2 == 1)
		func_459(essParam0);

	if (func_460(Global_1347702[essParam0 /*49*/].f_13, 256))
		func_461(&(Global_1347702[essParam0 /*49*/].f_13), 256);

	if (func_19(Global_1347702[essParam0 /*49*/].f_12, 1024))
		func_462(&(Global_1347702[essParam0 /*49*/].f_12), 1024);

	if (iParam1 == 1)
		func_463(essParam0, false);

	func_464(essParam0);

	if (iParam3 == 1)
		if (SCRIPTS::IS_THREAD_ACTIVE(Global_1347702[essParam0 /*49*/].f_42, false))
			PLAYER::FORCE_CLEANUP_FOR_THREAD_WITH_THIS_ID(Global_1347702[essParam0 /*49*/].f_42, iParam4);
		else
			Global_1347702[essParam0 /*49*/].f_43 = 0;

	return;
}

void func_248(eStackSize essParam0, int iParam1, int iParam2) // Position - 0x629C (25244)
{
	func_465(essParam0, iParam2);

	if (func_466(essParam0))
		func_457(Global_1347702[essParam0 /*49*/].f_15);

	if (iParam1 == 1)
		if (func_467(Global_1347702[essParam0 /*49*/].f_15))
			func_468(Global_1347702[essParam0 /*49*/].f_15, false, 2);

	return;
}

void func_249(eStackSize essParam0, int iParam1, BOOL bParam2, int iParam3, BOOL bParam4, BOOL bParam5, BOOL bParam6) // Position - 0x62EA (25322)
{
	const char* str;

	if (!func_18(essParam0))
		return;

	if (func_469())
		func_470(essParam0, true);

	if (essParam0 == 85)
		MISC::_0xCC3EDC5614B03F61(18);
	else if (essParam0 == 86)
		MISC::_0xCC3EDC5614B03F61(19);
	else if (essParam0 == 87)
		MISC::_0xCC3EDC5614B03F61(20);
	else if (essParam0 == 135)
		MISC::_0xCC3EDC5614B03F61(73);
	else if (essParam0 == 20)
		MISC::_0xCC3EDC5614B03F61(6);
	else if (essParam0 == 19)
		MISC::_0xCC3EDC5614B03F61(7);
	else if (essParam0 == 12)
		MISC::_0xCC3EDC5614B03F61(10);
	else if (essParam0 == 16)
		MISC::_0xCC3EDC5614B03F61(11);
	else if (essParam0 == 17)
		MISC::_0xCC3EDC5614B03F61(13);
	else if (essParam0 == 18)
		MISC::_0xCC3EDC5614B03F61(14);
	else if (essParam0 == 14)
		MISC::_0xCC3EDC5614B03F61(15);

	if (essParam0 == 95)
	{
		if (!func_6(32768))
			if (STATS::CHAL_IS_GOAL_ACTIVE(joaat("SP_ACHIEVEMENTS"), joaat("ACH_FWB")))
				STATS::CHAL_ADD_GOAL_PROGRESS_INT_BY_SCORE_ID(joaat("ACH_FWB_CLEMENS"), 1);
	}
	else if (essParam0 == 102)
	{
		if (!func_469())
		{
			Global_1347702[essParam0 /*49*/].f_35 = 104;
			Global_1347702[104 /*49*/].f_48 = Global_1347702[essParam0 /*49*/].f_15;
		}
	}

	func_248(essParam0, 0, iParam3);

	if (func_18(Global_1347702[essParam0 /*49*/].f_35))
	{
		func_471(Global_1347702[essParam0 /*49*/].f_35);
	
		if (iParam1 == 1)
		{
			func_82(Global_1347702[essParam0 /*49*/].f_35, false);
		
			if (func_472(essParam0))
				Global_1347702[Global_1347702[essParam0 /*49*/].f_35 /*49*/].f_43 = Global_1347702[essParam0 /*49*/].f_43;
		}
	}
	else
	{
		func_473();
	}

	if (!func_19(Global_1347702[essParam0 /*49*/].f_12, 1) && !func_19(Global_1347702[essParam0 /*49*/].f_12, 33554432))
	{
		if (func_19(Global_1347702[essParam0 /*49*/].f_12, 262144))
		{
			if (bParam5)
				func_474(essParam0);
		
			bParam5 = false;
			str = func_475(Global_1347702[essParam0 /*49*/].f_15);
		
			if (!MISC::IS_STRING_NULL_OR_EMPTY(&str))
				MISSIONDATA::_MISSIONDATA_SET_MISSION_RATING(MISC::GET_HASH_KEY(&str), 2);
		
			func_462(&(Global_1347702[essParam0 /*49*/].f_12), 262144);
		}
	}

	if (bParam2 == true)
		bParam2 = func_19(Global_1347702[essParam0 /*49*/].f_12, 4);

	if (!func_6(32768))
		func_476(Global_1347702[essParam0 /*49*/].f_15, bParam4, bParam2, bParam6, bParam5);
	else
		func_477(Global_1347702[essParam0 /*49*/].f_15, bParam6);

	func_478(essParam0);
	return;
}

BOOL func_250(eStackSize essParam0) // Position - 0x6560 (25952)
{
	if (essParam0 <= -1 || essParam0 >= 27)
		return false;

	return true;
}

void func_251(eStackSize essParam0) // Position - 0x657F (25983)
{
	if (!func_479(essParam0))
		return;

	func_254(essParam0, 2, true);
	func_480(essParam0);
	return;
}

void func_252(eStackSize essParam0) // Position - 0x65A2 (26018)
{
	if (!func_479(essParam0))
		return;

	func_444(essParam0, 32, true);
	func_254(essParam0, 4, true);
	func_254(essParam0, 2, true);
	func_480(essParam0);
	return;
}

void func_253(eStackSize essParam0, BOOL bParam1) // Position - 0x65D6 (26070)
{
	BOOL flag;

	if (!func_479(essParam0))
		return;

	func_444(essParam0, 2, true);
	flag = true;

	if (!bParam1 && func_250(essParam0) && ENTITY::DOES_ENTITY_EXIST(Global_1360165[essParam0 /*1157*/]) && ENTITY::IS_ENTITY_ON_SCREEN(Global_1360165[essParam0 /*1157*/]))
		flag = false;

	func_481(essParam0, false, false, flag);
	return;
}

void func_254(eStackSize essParam0, BOOL bParam1, BOOL bParam2) // Position - 0x6638 (26168)
{
	if (bParam2)
		if (!func_250(essParam0))
			return;

	Global_40.f_4942[essParam0 /*60*/] = Global_40.f_4942[essParam0 /*60*/] || bParam1;
	return;
}

int func_255() // Position - 0x6669 (26217)
{
	return Global_40.f_4283;
}

void func_256(eStackSize essParam0) // Position - 0x6677 (26231)
{
	func_254(essParam0, 4, true);
	return;
}

void func_257(eStackSize essParam0) // Position - 0x6687 (26247)
{
	func_444(essParam0, 4, true);
	return;
}

void func_258(eStackSize essParam0, BOOL bParam1, BOOL bParam2, BOOL bParam3, BOOL bParam4) // Position - 0x6697 (26263)
{
	PersChar char;
	Ped ped;

	if (!func_250(essParam0))
		return;

	if (func_482(essParam0))
	{
		if (!func_483(essParam0))
			return;
	
		if (!bParam1)
			return;
	}

	if (func_447(essParam0, 32, true))
		if (!bParam2)
			return;

	char = func_484(essParam0, false);

	if (!MISC::_IS_BASE_A_PERSISTENT_CHARACTER(char))
		return;

	ped = func_446(essParam0);

	if (ENTITY::DOES_ENTITY_EXIST(ped) && func_485(essParam0) < 10000f && !bParam3 && !CAM::IS_SCREEN_FADED_OUT())
		return;

	if (ENTITY::DOES_ENTITY_EXIST(ped) && ENTITY::IS_ENTITY_ATTACHED(ped))
	{
		if (TASK::IS_PED_ACTIVE_IN_SCENARIO(ped, 1) || TASK::IS_PED_EXITING_SCENARIO(ped, true) || PED::IS_PED_ON_MOUNT(ped) || PED::IS_PED_IN_ANY_VEHICLE(ped, false))
		{
			PED::SET_PED_SHOULD_PLAY_IMMEDIATE_SCENARIO_EXIT(ped);
			TASK::CLEAR_PED_TASKS_IMMEDIATELY(ped, true, true);
		}
	
		ENTITY::DETACH_ENTITY(ped, true, true);
	}

	if (bParam4)
	{
		func_486(essParam0, 2, true);
	}
	else
	{
		func_487(essParam0);
		func_486(essParam0, 1, true);
	}

	return;
}

void func_259(eStackSize essParam0, eStackSize essParam1, int iParam2, BOOL bParam3, int iParam4, BOOL bParam5, BOOL bParam6) // Position - 0x67A5 (26533)
{
	BOOL flag;
	Hash hash;

	if (!func_479(essParam0))
		return;

	flag = iParam2 > 0 || bParam3 > false || iParam4 > 0;

	if (iParam2 < 0)
		iParam2 = 0;

	if (bParam3 < false)
		bParam3 = false;

	if (iParam4 < 0)
		iParam4 = 0;

	hash = func_72();

	if (flag)
	{
		func_73(&hash, 0, iParam2, bParam3, iParam4, 0, 0, false);
	
		if (!func_71(hash))
			return;
	}

	if (bParam6)
	{
		if (flag)
		{
			Global_1360165[essParam0 /*1157*/].f_1152 = essParam1;
			Global_1360165[essParam0 /*1157*/].f_1153 = hash;
		}
	
		return;
	}

	if (flag)
	{
		Global_40.f_4942[essParam0 /*60*/].f_42 = essParam1;
		Global_40.f_4942[essParam0 /*60*/].f_43 = hash;
	}
	else
	{
		Global_40.f_4942[essParam0 /*60*/].f_44 = essParam1;
	
		if (bParam5)
		{
			Global_40.f_4942[essParam0 /*60*/].f_42 = -1;
			Global_40.f_4942[essParam0 /*60*/].f_43 = -15;
		}
	}

	return;
}

void func_260(eStackSize essParam0, eStackSize essParam1) // Position - 0x6893 (26771)
{
	int num;
	BOOL flag;

	if (!func_479(essParam0))
		return;

	if (!func_488(essParam1))
		return;

	num = -1;
	flag = false;

	if (func_489(essParam0, essParam1, &num, &flag))
	{
		if (flag)
			func_490(essParam0, &(Global_40.f_4942[essParam0 /*60*/].f_8));
	
		if (num != -1)
			func_491(essParam0, num);
	}

	return;
}

void func_261() // Position - 0x68EF (26863)
{
	eStackSize i;

	for (i = 0; i < 27; i = i + 1)
	{
		func_492(i);
	}

	func_493();
	return;
}

void func_262(int iParam0) // Position - 0x6914 (26900)
{
	switch (func_2())
	{
		case -1:
			Global_1357549.f_1495 = Global_1357549.f_1495 || iParam0;
			break;
	}

	return;
}

void func_263(eStackSize essParam0, BOOL bParam1, BOOL bParam2) // Position - 0x6940 (26944)
{
	if (!func_479(essParam0))
		return;

	if (bParam1)
	{
		func_254(essParam0, 32768, true);
		PED::SET_PED_MODEL_IS_SUPPRESSED(PERSCHAR::_GET_PERSCHAR_MODEL_NAME(func_494(essParam0, true)), true);
	
		if (bParam2)
			Global_1360165[essParam0 /*1157*/].f_126 = func_495(essParam0);
	}
	else
	{
		func_444(essParam0, 32768, true);
	}

	return;
}

BOOL func_264(eStackSize essParam0, eStackSize essParam1) // Position - 0x6999 (27033)
{
	PersChar persChar;

	if (!func_479(essParam0))
		return false;

	persChar = func_484(essParam0, false);

	if (PERSCHAR::_IS_PERSISTENT_CHARACTER_VALID(persChar))
	{
		if (ENTITY::DOES_ENTITY_EXIST(func_446(essParam0)) && !ENTITY::_DOES_THREAD_OWN_THIS_ENTITY(func_446(essParam0)))
			ENTITY::SET_ENTITY_AS_MISSION_ENTITY(func_446(essParam0), true, true);
	
		PERSCHAR::_FORCE_DESPAWN_PERSCHAR(persChar);
	}

	if (Global_40.f_4942[essParam0 /*60*/].f_6 != essParam1 || Global_40.f_4942[essParam0 /*60*/].f_3 == 0)
		func_306(essParam0, func_496(essParam0, Global_40.f_4283, true, true), true);

	Global_40.f_4942[essParam0 /*60*/].f_6 = essParam1;
	PERSCHAR::_0x8BC555034A5A5E8C(func_497(essParam0), Global_40.f_4942[essParam0 /*60*/].f_6);
	return true;
}

BOOL func_265(eStackSize essParam0, eStackSize essParam1) // Position - 0x6A50 (27216)
{
	int num;
	PersChar persChar;

	if (!func_479(essParam0))
		return false;

	num = func_494(essParam0, false);

	if (num == 0)
		return true;

	persChar = func_498(essParam0, false);

	if (PERSCHAR::_IS_PERSISTENT_CHARACTER_VALID(persChar))
	{
		if (ENTITY::DOES_ENTITY_EXIST(PERSCHAR::_GET_PERSCHAR_PED_INDEX(persChar)) && !ENTITY::_DOES_THREAD_OWN_THIS_ENTITY(PERSCHAR::_GET_PERSCHAR_PED_INDEX(persChar)))
			ENTITY::SET_ENTITY_AS_MISSION_ENTITY(PERSCHAR::_GET_PERSCHAR_PED_INDEX(persChar), true, true);
	
		PERSCHAR::_FORCE_DESPAWN_PERSCHAR(persChar);
	}

	Global_40.f_4942[essParam0 /*60*/].f_7 = essParam1;
	PERSCHAR::_0x8BC555034A5A5E8C(num, Global_40.f_4942[essParam0 /*60*/].f_7);
	return true;
}

Hash func_266(eStackSize essParam0) // Position - 0x6ADB (27355)
{
	if (!func_406(essParam0))
		return 0;

	return Global_1895087[essParam0 /*3*/];
}

char* func_267(eStackSize essParam0) // Position - 0x6AF9 (27385)
{
	switch (essParam0)
	{
		case joaat("azl_camp_horseshoe_overlook"):
			return "AZL_CAMP_HORSESHOE_OVERLOOK";
	
		case joaat("azl_camp_beaver_hollow"):
			return "AZL_camp_beaver_hollow";
	
		case joaat("azl_pronghorn_ranch"):
			return "AZL_pronghorn_ranch";
	
		case joaat("azl_camp_beechers_hope"):
			return "AZL_camp_beechers_hope";
	
		case joaat("azl_camp_shady_belle"):
			return "AZL_camp_shady_belle";
	
		case joaat("azl_camp_colter"):
			return "AZL_CAMP_COLTER";
	
		case joaat("azl_camp_clemens_point"):
			return "AZL_camp_clemens_point";
	
		case joaat("azl_camp_guarma"):
			return "AZL_Camp_Guarma";
	
		case joaat("azl_camp_pronghorn_ranch"):
			return "AZL_camp_pronghorn_ranch";
	
		case joaat("azl_beechers_hope_farm_running"):
			return "AZL_beechers_hope_farm_running";
	
		case joaat("azl_camp_lakay"):
			return "AZL_Camp_Lakay";
	
		case joaat("az_camp_dark_mood_zone"):
			return "AZ_camp_dark_mood_zone";
	
		case joaat("azl_beechers_hope"):
			return "AZL_beechers_hope";
	
		default:
		
	}

	return "";
}

BOOL func_268(eStackSize essParam0) // Position - 0x6BAE (27566)
{
	return essParam0 > -1 && essParam0 < 9;
}

void func_269(eStackSize essParam0) // Position - 0x6BC4 (27588)
{
	eStackSize stackSize;
	eStackSize stackSize2;
	int i;

	if (func_2() != -1)
		return;

	if (Global_40.f_4283.f_4 == essParam0)
		return;

	Global_40.f_4283.f_4 = essParam0;
	stackSize = 176656832;
	stackSize2 = 176656832;

	switch (Global_40.f_4283)
	{
		case 0:
			stackSize = joaat("CSTAG_ARRANGEMENT_COL_SETUP");
			stackSize2 = joaat("CSTAG_ARRANGEMENT_COL_TEARDOWN");
			break;
	
		case 1:
			stackSize = joaat("CSTAG_ARRANGEMENT_HSO_SETUP");
			stackSize2 = joaat("CSTAG_ARRANGEMENT_HSO_TEARDOWN");
			break;
	
		case 2:
			stackSize = joaat("CSTAG_ARRANGEMENT_CLM_SETUP");
			stackSize2 = joaat("CSTAG_ARRANGEMENT_CLM_TEARDOWN");
			break;
	
		case 3:
			stackSize = joaat("CSTAG_ARRANGEMENT_SDB_SETUP");
			stackSize2 = joaat("CSTAG_ARRANGEMENT_SDB_TEARDOWN");
			break;
	
		case 6:
			stackSize = joaat("CSTAG_ARRANGEMENT_BVH_SETUP");
			stackSize2 = joaat("CSTAG_ARRANGEMENT_BVH_TEARDOWN");
			break;
	}

	for (i = 0; i < 60; i = i + 1)
	{
		if (Global_40.f_4283.f_6[i /*5*/].f_4 == 2)
			func_499(&Global_40.f_4283.f_6[i /*5*/], true, false);
	}

	if (Global_40.f_4283.f_4 == 0 && stackSize != 176656832)
		func_272(stackSize, joaat("CSTP_PERSIST_ACROSS_STATES"), -469960592, -1, 1, true, false);
	else if (Global_40.f_4283.f_4 == 2 && stackSize2 != 176656832)
		func_272(stackSize2, joaat("CSTP_PERSIST_ACROSS_STATES"), -469960592, -1, 1, true, false);

	func_500();
	return;
}

void func_270(eStackSize essParam0) // Position - 0x6D1A (27930)
{
	int num;
	eStackSize i;
	var src;
	int j;

	if (essParam0 == -1)
		return;

	if (Global_40.f_4283 == essParam0)
	{
		num = func_501(func_432(essParam0));
	
		if (num != -1)
			Global_40.f_6 = { Global_1395601.f_5[num /*28*/].f_2 };
	
		func_272(func_502(essParam0), joaat("CSTP_PERSIST_ACROSS_STATES"), -1235532919, -1, 1, true, false);
		VOLUME::_0x748C5F51A18CB8F0(false);
		VOLUME::_0x748C5F51A18CB8F0(true);
		Global_40.f_4283.f_330 = -15;
		return;
	}

	func_503();

	switch (essParam0)
	{
		case 0:
		case 1:
			func_504("hso_post_caravan");
			func_505(-349064220);
			break;
	
		case 2:
			func_504("dewclm_post_caravan");
			func_505(1776302352);
			func_506(-349064220);
			break;
	
		case 3:
			func_505(-523522517);
			func_506(-349064220);
			func_506(1776302352);
			break;
	
		case 4:
		case 5:
		case 6:
			func_506(-349064220);
			func_506(1776302352);
			func_506(-523522517);
			break;
	
		case 7:
		case 8:
			func_506(-349064220);
			func_506(1776302352);
			func_506(-523522517);
			func_506(1591451572);
			break;
	}

	Global_1934266.f_66 = 1;
	func_507(func_432(essParam0), false);

	switch (func_2())
	{
		case -1:
			func_508();
			func_509(essParam0);
			func_510(true, 18);
			func_511(essParam0);
			func_512(essParam0);
			src.f_11 = 1;
		
			for (j = 0; j < 10; j = j + 1)
			{
				MISC::COPY_SCRIPT_STRUCT(&Global_40.f_6563.f_274[j /*20*/], &src, 20);
			}
		
			Global_40.f_6563.f_273 = 0;
			func_513(&(Global_1359489.f_25), 1, true);
			Global_1359453 = 0;
		
			for (i = 0; i < 27; i = i + 1)
			{
				func_444(i, 16384, true);
			}
		
			func_514(0, 14);
			func_515();
			func_516();
			Global_1357549.f_1497.f_8 = Global_1357549.f_1497.f_8 | 1;
			Global_1391438 = 1;
			Global_40.f_4283.f_330 = -15;
			func_272(joaat("CSTAG_NEW_CAMP_FIRST_VISIT"), joaat("CSTP_NEXT_VISIT"), -1235532919, -1, 0, true, false);
			func_272(func_502(essParam0), joaat("CSTP_PERSIST_ACROSS_STATES"), -1235532919, -1, 1, true, false);
			break;
	}

	return;
}

eStackSize func_271() // Position - 0x6F75 (28533)
{
	switch (func_2())
	{
		case -1:
			return Global_40.f_4283;
	}

	return -1;
}

int func_272(eStackSize essParam0, int iParam1, Hash hParam2, BOOL bParam3, int iParam4, BOOL bParam5, BOOL bParam6) // Position - 0x6F9A (28570)
{
	int i;
	Hash hash;
	int num;
	int num2;
	int j;

	for (i = 0; i < 60; i = i + 1)
	{
		if (Global_40.f_4283.f_6[i /*5*/] == essParam0)
			return 1;
	}

	num = func_517(essParam0);
	num2 = func_518(essParam0);

	for (i = 0; i < 60; i = i + 1)
	{
		if (Global_40.f_4283.f_6[i /*5*/] == 176656832)
		{
			Global_40.f_4283.f_6[i /*5*/] = essParam0;
			Global_40.f_4283.f_6[i /*5*/].f_2 = iParam1;
			Global_40.f_4283.f_6[i /*5*/].f_3 = num2;
		
			if (bParam3 > 0)
			{
				hash = func_72();
				func_73(&hash, 0, 0, bParam3, 0, 0, 0, false);
			}
			else
			{
				hash = -15;
			}
		
			Global_40.f_4283.f_6[i /*5*/].f_1 = hash;
			Global_40.f_4283.f_6[i /*5*/].f_4 = num;
			func_519(essParam0, true);
		
			if (func_520(num))
			{
				for (j = 0; j < 60; j = j + 1)
				{
					if (Global_40.f_4283.f_6[j /*5*/].f_4 == num && Global_40.f_4283.f_6[j /*5*/] != essParam0)
						func_499(&Global_40.f_4283.f_6[j /*5*/], true, false);
				}
			}
		
			if (bParam5)
				if (bParam6)
					func_521(1, essParam0);
				else
					func_522(1, essParam0);
		
			return 1;
		}
	}

	return 0;
}

int func_273(eStackSize essParam0, eStackSize essParam1, int iParam2, int iParam3, Hash hParam4) // Position - 0x70EE (28910)
{
	int i;
	Hash hash;
	int num;
	int j;

	if (!func_523(essParam0))
		return 0;

	num = func_524(essParam1);

	for (i = 0; i < 5; i = i + 1)
	{
		if (Global_40.f_11206[essParam0 /*26*/][i /*5*/] == essParam1)
		{
			if (func_525(Global_40.f_11206[essParam0 /*26*/][i /*5*/].f_1, 1) > func_525(iParam3, 1))
				return 1;
		
			Global_40.f_11206[essParam0 /*26*/][i /*5*/].f_2 = iParam2;
			Global_40.f_11206[essParam0 /*26*/][i /*5*/].f_1 = iParam3;
		
			if (hParam4 > 0)
			{
				hash = func_72();
				func_73(&hash, 0, 0, hParam4, 0, 0, 0, false);
			}
			else
			{
				hash = -15;
			}
		
			Global_40.f_11206[essParam0 /*26*/][i /*5*/].f_4 = hash;
			Global_40.f_11206[essParam0 /*26*/][i /*5*/].f_3 = num;
			func_526(essParam0, essParam1, true);
			Global_1935183.f_24 = 1;
			return 1;
		}
	}

	for (i = 0; i < 5; i = i + 1)
	{
		if (Global_40.f_11206[essParam0 /*26*/][i /*5*/] == joaat("TSTAG_NO_TAGS"))
		{
			Global_40.f_11206[essParam0 /*26*/][i /*5*/] = essParam1;
			Global_40.f_11206[essParam0 /*26*/][i /*5*/].f_2 = iParam2;
			Global_40.f_11206[essParam0 /*26*/][i /*5*/].f_1 = iParam3;
		
			if (hParam4 > 0)
			{
				hash = func_72();
				func_73(&hash, 0, 0, hParam4, 0, 0, 0, false);
			}
			else
			{
				hash = -15;
			}
		
			Global_40.f_11206[essParam0 /*26*/][i /*5*/].f_4 = hash;
			Global_40.f_11206[essParam0 /*26*/][i /*5*/].f_3 = num;
			func_526(essParam0, essParam1, true);
			Global_1935183.f_24 = 1;
		
			if (func_527(num))
			{
				for (j = 0; j < 5; j = j + 1)
				{
					if (Global_40.f_11206[essParam0 /*26*/][j /*5*/].f_3 == num && Global_40.f_11206[essParam0 /*26*/][j /*5*/] != essParam1)
					{
						if (Global_40.f_11206[essParam0 /*26*/][j /*5*/] == joaat("TSTAG_LOCKDOWN_SALOON") || Global_40.f_11206[essParam0 /*26*/][j /*5*/] == joaat("TSTAG_LOCKDOWN_SALOON_SLUMS") && essParam1 == joaat("TSTAG_LOCKDOWN_SALOON") || essParam1 == joaat("TSTAG_LOCKDOWN_SALOON_SLUMS"))
							return 0;
					
						func_528(essParam0, &Global_40.f_11206[essParam0 /*26*/][j /*5*/]);
					}
				}
			}
		
			return 1;
		}
	}

	return 0;
}

int func_274(eStackSize essParam0, eStackSize essParam1) // Position - 0x7337 (29495)
{
	int i;

	if (!func_523(essParam0))
		return 0;

	for (i = 0; i < 5; i = i + 1)
	{
		if (Global_40.f_11206[essParam0 /*26*/][i /*5*/] == essParam1)
		{
			func_528(essParam0, &Global_40.f_11206[essParam0 /*26*/][i /*5*/]);
			return 1;
		}
	}

	return 0;
}

BOOL func_275(eStackSize essParam0) // Position - 0x738B (29579)
{
	return essParam0 > -1 && essParam0 < 7;
}

void func_276(eStackSize essParam0) // Position - 0x73A0 (29600)
{
	if (!func_275(essParam0))
		return;

	MISC::SET_BIT(&(Global_40.f_7854), essParam0);
	return;
}

BOOL func_277(eStackSize essParam0) // Position - 0x73C1 (29633)
{
	if (essParam0 <= -1 || essParam0 > 3)
		return false;

	return true;
}

void func_278(eStackSize essParam0) // Position - 0x73DF (29663)
{
	if (!func_277(essParam0))
		return;

	MISC::SET_BIT(&(Global_40.f_7855), essParam0);

	switch (essParam0)
	{
		case 0:
			break;
	
		case 1:
			break;
	
		case 2:
			break;
	
		default:
			break;
	}

	return;
}

void func_279(eStackSize essParam0, eStackSize essParam1) // Position - 0x7426 (29734)
{
	eStackSize stackSize;

	switch (essParam0)
	{
		case 0:
			stackSize = essParam1;
		
			if (!func_529(stackSize))
				return;
		
			func_530(stackSize);
			break;
	
		case 1:
			break;
	
		case 2:
			break;
	
		default:
			break;
	}

	return;
}

void func_280(eStackSize essParam0, eStackSize essParam1) // Position - 0x746B (29803)
{
	eStackSize stackSize;

	switch (essParam0)
	{
		case 0:
			stackSize = essParam1;
		
			if (!func_529(stackSize))
				return;
		
			func_531(stackSize, 0);
			break;
	
		case 1:
			break;
	
		case 2:
			break;
	
		default:
			break;
	}

	return;
}

void func_281(eStackSize essParam0, eStackSize essParam1) // Position - 0x74B1 (29873)
{
	eStackSize stackSize;

	switch (essParam0)
	{
		case 0:
			stackSize = essParam1;
		
			if (!func_529(stackSize))
				return;
		
			func_532(stackSize, 0, false);
			break;
	
		case 1:
		case 2:
			break;
	
		default:
			break;
	}

	return;
}

BOOL func_282(eStackSize essParam0) // Position - 0x74F5 (29941)
{
	if (essParam0 <= -1 || essParam0 > 54)
		return false;

	return true;
}

void func_283(eStackSize essParam0) // Position - 0x7514 (29972)
{
	if (!func_282(essParam0))
		return;

	MISC::SET_BIT(&(Global_40.f_7856), essParam0);
	return;
}

void func_284(eStackSize essParam0) // Position - 0x7535 (30005)
{
	if (!func_282(essParam0))
		return;

	MISC::CLEAR_BIT(&(Global_40.f_7856), essParam0);
	return;
}

void func_285(eStackSize essParam0, eStackSize essParam1) // Position - 0x7556 (30038)
{
	switch (essParam0)
	{
		case 0:
			break;
	
		case 1:
			break;
	
		case 2:
			break;
	
		case 3:
			break;
	
		case 4:
			break;
	
		case 5:
			break;
	
		case 6:
			break;
	
		case 8:
			break;
	
		case 10:
			break;
	
		default:
			break;
	}

	return;
}

BOOL func_286(eStackSize essParam0, int iParam1) // Position - 0x75BA (30138)
{
	if (essParam0 == 0)
		return false;

	return ITEMDATABASE::_ITEMDATABASE_IS_KEY_VALID(essParam0, iParam1);
}

void func_287(eStackSize essParam0) // Position - 0x75D4 (30164)
{
	Hash weaponUnlock;

	if (Global_1572887.f_12 != -1)
		return;

	if (!func_533(essParam0))
		return;

	weaponUnlock = WEAPON::_GET_WEAPON_UNLOCK(essParam0);

	if (weaponUnlock == 0)
		return;

	UNLOCK::UNLOCK_SET_UNLOCKED(weaponUnlock, true);
	return;
}

void func_288(eStackSize essParam0) // Position - 0x760E (30222)
{
	Hash weaponUnlock;

	if (!func_533(essParam0))
		return;

	weaponUnlock = WEAPON::_GET_WEAPON_UNLOCK(essParam0);

	if (weaponUnlock == 0)
		return;

	UNLOCK::UNLOCK_SET_VISIBLE(weaponUnlock, true);
	return;
}

BOOL func_289(eStackSize essParam0) // Position - 0x763B (30267)
{
	BOOL num;

	num = 0;

	switch (essParam0)
	{
		case joaat("weapon_thrown_tomahawk"):
		case joaat("weapon_thrown_dynamite"):
		case joaat("weapon_thrown_throwing_knives"):
		case joaat("weapon_thrown_molotov"):
			num = 1;
			break;
	}

	return num;
}

BOOL func_290(eStackSize essParam0, eStackSize essParam1, BOOL bParam2, BOOL bParam3, BOOL bParam4, Hash hParam5, int iParam6, int iParam7, Entity eParam8, BOOL bParam9) // Position - 0x766E (30318)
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

	if (!func_286(essParam0, 0))
		return false;

	if (!func_534(essParam0, essParam1, bParam2, hParam5))
		return false;

	if (!func_535(essParam0, &value, essParam1))
		return false;

	func_536(essParam0, bParam2);
	lootTableKey = 0;

	if (func_537(essParam0, false, false) == 0)
	{
		if (func_538(essParam0))
		{
			hash = func_539(essParam0);
			collectableSubcategory = func_540(hash);
			num = func_541(collectableSubcategory) + 1;
			func_542(hash);
		
			if (func_543(38))
				func_293(483, false);
			else
				func_293(482, false);
		
			if (num == func_544(collectableSubcategory))
			{
				func_290(func_545(collectableSubcategory), 1, false, false, false, 752097756, 0, 0, 0, false);
			
				if (func_70() && func_546(4))
				{
					if (func_70() && func_547(38) || func_543(38))
					{
						func_549(38, func_545(collectableSubcategory), 0, 0, func_548(), false, -1, false);
						func_550(2);
					}
					else
					{
						func_549(38, func_545(collectableSubcategory), 0, 0, func_548(), false, -1, false);
						func_550(1);
					}
				}
			}
			else if (func_70() && func_546(4))
			{
				if (func_70() && func_547(38) || func_543(38))
				{
					func_549(38, 0, 0, 0, func_548(), false, -1, false);
					func_550(2);
				}
				else
				{
					func_549(38, 0, 0, 0, func_548(), false, -1, false);
					func_550(1);
				}
			}
		
			if (func_70() && func_546(4))
				if (!Global_1914319.f_17376)
					if (func_70() && func_547(38) || func_543(38))
						func_551(38, COLLECTION::_COLLECTABLE_CATEGORY_GET_TOAST_TEXTURE_DICTIONARY(joaat("CIGARETTE_CARDS"), collectableSubcategory), COLLECTION::_COLLECTABLE_CATEGORY_GET_TOAST_TEXTURE_NAME(joaat("CIGARETTE_CARDS"), collectableSubcategory), num, 12, 0, collectableSubcategory);
					else
						func_551(38, MISC::GET_HASH_KEY("toast_log_blips"), MISC::GET_HASH_KEY("BLIP_RC_COLLECTABLE_CIGCARD"), num, 12, 0, collectableSubcategory);
		}
	}

	if (func_552(essParam0) == joaat("CLOTHING"))
		if (!func_297(essParam0, 866047851) && !func_297(essParam0, -1979000645) && !func_297(essParam0, 1248798204))
			flag = true;

	if (func_553(essParam0, 8388608) && !func_554(28))
		func_301(28);

	if (!flag)
	{
		if (func_297(essParam0, -1588156645))
		{
			bParam2 = true;
			flag2 = true;
		
			if (func_555(essParam0) == -1447088266)
			{
				ammoTypeForWeapon = func_557(func_556(essParam0, true), false);
			
				if (WEAPON::IS_WEAPON_VALID(ammoTypeForWeapon))
				{
					if (func_2() == -1)
						func_287(ammoTypeForWeapon);
				
					if (func_558(false) && func_559(ammoTypeForWeapon, 0, false, true, 0, false, hParam5, false))
					{
						func_560(essParam0, value, hParam5);
					
						if (!bParam9)
							bParam2 = false;
					}
				}
			}
			else
			{
				ammoTypeForWeapon = WEAPON::_GET_AMMO_TYPE_FOR_WEAPON(essParam0);
			
				if (WEAPON::_IS_AMMO_VALID(ammoTypeForWeapon))
				{
					if (func_2() == -1)
						func_287(essParam0);
				
					if (func_558(false) && func_559(essParam0, 0, false, true, 0, false, hParam5, false))
					{
						func_560(ammoTypeForWeapon, value, hParam5);
					
						if (!bParam9)
							bParam2 = false;
					}
				}
			}
		}
		else if (func_552(essParam0) == joaat("WEAPON"))
		{
			if (!func_561(essParam0, hParam5, &bParam2, bParam3, bParam4))
				bParam2 = true;
		
			flag2 = true;
		}
		else if (func_552(essParam0) == joaat("AMMO") && func_562(essParam0))
		{
			if (!func_563(essParam0, &value, hParam5))
				bParam2 = true;
		
			flag2 = true;
		}
		else if (func_297(essParam0, 866047851))
		{
			func_564(essParam0);
		}
		else if (func_297(essParam0, 2000026003))
		{
			func_565(essParam0);
		}
		else if (func_297(essParam0, -103750053))
		{
			func_567(func_566(joaat("claws_collected")), value);
		}
		else if (essParam0 == joaat("provision_alligator_tooth"))
		{
			func_567(func_568(joaat("COLLECTED"), joaat("alligator_tooth")), value);
		}
		else if (func_297(essParam0, -121341956) && !func_297(essParam0, 606799272))
		{
			if (essParam0 != joaat("weapon_kit_detector") && essParam0 != 1993672959)
				if (func_226(Global_1835011[4 /*74*/].f_1, true))
					func_293(498, false);
		
			if (func_297(essParam0, -2017733358) || func_297(essParam0, -1369131378))
				func_569(essParam0);
		}
		else if (func_297(essParam0, -136654233))
		{
			if (func_297(essParam0, -1021472396))
			{
			}
		}
		else if (func_297(essParam0, -1466706512) && func_297(essParam0, 1147021565))
		{
			func_293(484, false);
		}
		else if (func_297(essParam0, 1147021565) && func_297(essParam0, -524514947))
		{
		}
		else if (func_297(essParam0, 554195525))
		{
		}
		else if (func_297(essParam0, 589988438))
		{
			if (func_570())
			{
				func_571(joaat("reward_small"), false, 1065353216, 1, 0, 0, false, -1);
				bParam2 = true;
				flag2 = true;
			}
		}
		else if (func_297(essParam0, 787083290) && func_297(essParam0, 949916894))
		{
			func_572(essParam0);
		}
		else if (func_297(essParam0, -1718133314))
		{
			func_573(essParam0);
		}
		else if (func_297(essParam0, -1738650224))
		{
			func_574(essParam0);
		}
		else if (func_297(essParam0, -1112814642) && func_297(essParam0, 949916894))
		{
			func_575(essParam0);
		}
		else if (essParam0 == joaat("document_player_journal"))
		{
			Global_1935496.f_20 = 0;
		}
		else if (func_297(essParam0, 1841149704))
		{
			func_576();
		}
		else if (func_297(essParam0, 606799272))
		{
			func_577(essParam0, essParam1);
			func_578(essParam0);
		}
		else if (func_297(essParam0, -1112814642) && func_297(essParam0, -1697809989))
		{
			func_579(essParam0, 0, false, false);
		}
		else if (func_297(essParam0, -2017733358) || func_297(essParam0, -1369131378))
		{
			func_569(essParam0);
		}
		else if (func_297(essParam0, -1921346699))
		{
			if (func_2() != -1)
				return false;
		
			func_580(essParam0, hParam5, eParam8);
			bParam2 = true;
			flag2 = true;
		}
		else if (func_297(essParam0, 1192444843))
		{
			switch (essParam0)
			{
				case joaat("upgrade_fsh_bait_lure_swamp"):
					if (!func_581(471514780, 1, false))
						func_290(471514780, 1, false, false, false, 752097756, 0, 0, 0, false);
					break;
			
				case joaat("upgrade_fsh_bait_lure_lake"):
					if (!func_581(526074061, 1, false))
						func_290(526074061, 1, false, false, false, 752097756, 0, 0, 0, false);
					break;
			
				case joaat("upgrade_fsh_bait_leg_lure_swamp"):
					if (!func_581(-967317137, 1, false))
						func_290(-967317137, 1, false, false, false, 752097756, 0, 0, 0, false);
					break;
			
				case joaat("upgrade_fsh_bait_leg_lure_river"):
					if (!func_581(670273567, 1, false))
						func_290(670273567, 1, false, false, false, 752097756, 0, 0, 0, false);
					break;
			
				case joaat("upgrade_fsh_bait_leg_lure_lake"):
					if (!func_581(215778062, 1, false))
						func_290(215778062, 1, false, false, false, 752097756, 0, 0, 0, false);
					break;
			
				case joaat("upgrade_fsh_bait_lure_river"):
					if (!func_581(-1045488665, 1, false))
						func_290(-1045488665, 1, false, false, false, 752097756, 0, 0, 0, false);
					break;
			}
		}
		else if (func_297(essParam0, -839724752) && func_553(essParam0, 4))
		{
			if (!func_543(42))
				func_582(essParam0);
		}
		else if (func_297(essParam0, 1399091007))
		{
			func_583(essParam0, &lootTableKey);
			bParam2 = true;
			flag2 = true;
		}
		else if (func_297(essParam0, 1248798204))
		{
			hash2 = 0;
		
			switch (essParam0)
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
				func_290(hash2, 1, true, false, false, 752097756, 0, 0, 0, false);
		}
	
		switch (essParam0)
		{
			case joaat("upgrade_upg_mortar_pestle"):
				if (func_2() == -1)
					essParam0 = -1448210800;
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
					func_599(595, -103579, true, true);
					Global_1935689.f_9447 = MISC::GET_GAME_TIMER();
				}
				break;
		
			case -1977068039:
			case -399865011:
				if (MISC::GET_GAME_TIMER() >= Global_1935689.f_9447 + 60000)
				{
					func_599(595, -1531530025, true, true);
					Global_1935689.f_9447 = MISC::GET_GAME_TIMER();
				}
				break;
		
			case joaat("CONSUMABLE_SPECIAL_TONIC_CRAFTED"):
			case joaat("consumable_tonic"):
			case joaat("consumable_potent_tonic"):
				if (MISC::GET_GAME_TIMER() >= Global_1935689.f_9447 + 60000)
				{
					func_599(594, -1228016946, true, true);
					Global_1935689.f_9447 = MISC::GET_GAME_TIMER();
				}
				break;
		
			case joaat("DOCUMENT_TREASURE_MAP_01"):
				func_590(499813453, joaat("treasure_hunt_loot_01"), false);
				func_591(499813453, false);
				func_592(1);
				break;
		
			case joaat("DOCUMENT_TREASURE_MAP_14"):
				func_590(390004462, joaat("treasure_hunt_loot_17"), false);
				func_591(390004462, false);
				func_596(2);
				break;
		
			case joaat("PROVISION_JEWELRY_BOX_LRG_FNCY_02"):
				bParam2 = true;
				flag2 = true;
				lootTableKey = joaat("jbox_lrg_fancy");
				break;
		
			case joaat("DOCUMENT_TREASURE_MAP_19"):
				func_590(6410548, joaat("treasure_hunt_loot_23"), false);
				func_591(6410548, false);
				func_597(8);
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
				func_590(6410548, joaat("treasure_hunt_loot_22"), false);
				func_591(6410548, false);
				func_597(4);
				break;
		
			case joaat("upgrade_offhand_holster"):
				func_301(24);
			
				if (Global_1946054.f_1497.f_1[27 /*3*/] == Global_1946054.f_57[27 /*11*/])
					func_362(PLAYER::PLAYER_PED_ID(), joaat("upgrade_offhand_holster"), 0, joaat("MP_COMPONENT_TYPE_LOADOUT_3"), true, true, true, false, true, false);
			
				if (func_584(&hash3, false))
					func_559(hash3, 0, false, bParam4, 3, false, 752097756, false);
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
					func_599(594, 1934060482, true, true);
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
					func_599(594, 1110018439, true, true);
					Global_1935689.f_9447 = MISC::GET_GAME_TIMER();
				}
				break;
		
			case joaat("kit_gun_oil"):
				func_293(486, false);
				break;
		
			case joaat("DOCUMENT_TREASURE_MAP_17"):
				func_590(6410548, joaat("treasure_hunt_loot_21"), false);
				func_591(6410548, false);
				func_597(2);
				break;
		
			case joaat("consumable_cigarette_box"):
				func_293(485, false);
			
				if (MISC::GET_RANDOM_INT_IN_RANGE(0, 65536) % 3 == 0)
					func_290(func_600(), 1, false, false, false, 752097756, 0, 0, 0, false);
				else
					func_290(func_601(), 1, false, false, false, 752097756, 0, 0, 0, false);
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
					func_599(594, 1408511260, true, true);
					Global_1935689.f_9447 = MISC::GET_GAME_TIMER();
				}
				break;
		
			case joaat("DOCUMENT_TREASURE_MAP_07"):
				func_590(-220219788, joaat("treasure_hunt_loot_09"), false);
				func_591(-220219788, false);
				func_594(1);
				break;
		
			case joaat("consumable_coffee_gnds_reg"):
				if (func_554(1))
					func_293(487, false);
				break;
		
			case joaat("DOCUMENT_TREASURE_MAP_06"):
				func_590(666607663, joaat("treasure_hunt_loot_07"), false);
				func_591(666607663, false);
				func_593(4);
				break;
		
			case joaat("consumable_valerian_root"):
				func_292(241, func_598(joaat("consumable_valerian_root")), false);
				break;
		
			case joaat("weapon_kit_binoculars"):
				break;
		
			case joaat("DOCUMENT_GENERIC_MAP_ROLLED"):
				bParam2 = true;
				flag2 = true;
				break;
		
			case joaat("DOCUMENT_TREASURE_MAP_09"):
				func_590(-220219788, joaat("treasure_hunt_loot_11"), false);
				func_591(-220219788, false);
				func_594(4);
				break;
		
			case joaat("consumable_aged_pirate_rum"):
				func_292(242, func_598(joaat("consumable_aged_pirate_rum")), false);
				break;
		
			case joaat("PROVISION_JEWELRY_BOX_SML_FNCY_02"):
				bParam2 = true;
				flag2 = true;
				lootTableKey = joaat("jbox_sml_fancy");
				break;
		
			case joaat("consumable_hair_tonic"):
				func_293(488, false);
				break;
		
			case joaat("consumable_ginseng_elixier"):
				func_292(240, func_598(joaat("consumable_ginseng_elixier")), false);
				break;
		
			case joaat("DOCUMENT_TREASURE_MAP_08"):
				func_590(-220219788, joaat("treasure_hunt_loot_10"), false);
				func_591(-220219788, false);
				func_594(2);
				break;
		
			case joaat("PROVISION_JEWELRY_BOX_SML_FNCY_01"):
				bParam2 = true;
				flag2 = true;
				lootTableKey = joaat("jbox_sml_fancy");
				break;
		
			case joaat("DOCUMENT_TREASURE_MAP_13"):
				func_590(390004462, joaat("treasure_hunt_loot_16"), false);
				func_591(390004462, false);
				func_596(1);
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
				func_590(499813453, joaat("treasure_hunt_loot_03"), false);
				func_591(499813453, false);
				func_592(4);
				break;
		
			case joaat("DOCUMENT_TREASURE_MAP_05"):
				func_590(666607663, joaat("treasure_hunt_loot_06"), false);
				func_591(666607663, false);
				func_593(2);
				break;
		
			case joaat("AMMO_ARROW_BUNDLE"):
				bParam2 = true;
				flag2 = true;
				lootTableKey = joaat("ARROW_BUNDLE");
				break;
		
			case joaat("DOCUMENT_TREASURE_MAP_11"):
				func_590(218622660, joaat("treasure_hunt_loot_14"), false);
				func_591(218622660, false);
				func_595(2);
				break;
		
			case joaat("DOCUMENT_TREASURE_MAP_04"):
				func_590(666607663, joaat("treasure_hunt_loot_05"), false);
				func_591(666607663, false);
				func_593(1);
				break;
		
			case joaat("AMMO_THROWING_KNIVES_POISON_BUNDLE"):
				bParam2 = true;
				flag2 = true;
				lootTableKey = joaat("THROWING_KNIVES_POISON_BUNDLE");
				break;
		
			case joaat("upgrade_bandolier"):
				if (func_2() == -1 && Global_1946054.f_1497.f_1[25 /*3*/] == Global_1946054.f_57[25 /*11*/])
					func_362(PLAYER::PLAYER_PED_ID(), joaat("upgrade_bandolier"), 0, joaat("MP_COMPONENT_TYPE_LOADOUT_1"), true, true, true, false, true, false);
				break;
		
			case joaat("DOCUMENT_TREASURE_MAP_10"):
				func_590(218622660, joaat("treasure_hunt_loot_13"), false);
				func_591(218622660, false);
				func_595(1);
				break;
		
			case joaat("PROVISION_JEWELRY_BOX_LRG_POOR_02"):
				bParam2 = true;
				flag2 = true;
				lootTableKey = joaat("jbox_lrg_poor");
				break;
		
			case joaat("DOCUMENT_TREASURE_MAP_16"):
				func_590(6410548, joaat("treasure_hunt_loot_20"), false);
				func_591(6410548, false);
				func_597(1);
				break;
		
			case joaat("upgrade_upg_coffee_kit"):
				func_293(496, false);
				break;
		
			case joaat("consumable_hair_grease"):
				func_293(491, false);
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
				func_590(499813453, joaat("treasure_hunt_loot_02"), false);
				func_591(499813453, false);
				func_592(2);
				break;
		
			case joaat("clothing_legendary_east_outfit"):
				func_293(415, false);
				Global_40.f_11095.f_60 = Global_40.f_11095.f_60 + 0.1f;
				func_585();
				Global_40.f_11095.f_61 = Global_40.f_11095.f_61 + 0.1f;
				func_586();
				Global_40.f_11095.f_55 = Global_40.f_11095.f_55 + 0.1f;
				Global_40.f_11095.f_57 = Global_40.f_11095.f_57 + 0.1f;
				Global_40.f_11095.f_56 = Global_40.f_11095.f_56 + 0.1f;
				Global_40.f_11095.f_58 = Global_40.f_11095.f_58 + 0.5f;
				func_587();
				Global_40.f_11095.f_63 = Global_40.f_11095.f_63 + 0.1f;
				func_588();
				Global_40.f_11095.f_49 = Global_40.f_11095.f_49 + 0.1f;
				Global_40.f_11095.f_50 = Global_40.f_11095.f_50 + 0.1f;
				Global_40.f_11095.f_51 = Global_40.f_11095.f_51 + 0.1f;
				func_589();
				break;
		
			case joaat("DOCUMENT_TREASURE_MAP_15"):
				func_590(390004462, joaat("treasure_hunt_loot_18"), false);
				func_591(390004462, false);
				func_596(4);
				break;
		
			default:
				break;
		}
	}

	if (!flag2)
	{
		if (value <= 0)
			return false;
	
		hash4 = essParam0;
		func_602(&hash4);
	
		if (!func_603(hash4, value, hParam5))
			return false;
		else if (!func_558(false))
			return true;
	
		if (func_552(essParam0) == joaat("CLOTHING"))
			func_604(essParam0);
	
		if (func_297(essParam0, -1979000645))
			func_605(essParam0);
	}
	else if (lootTableKey != 0)
	{
		if (func_558(false))
		{
			num2.f_1 = 10;
			num2.f_12 = 10;
			MISC::_LOOT_TABLES_GET_INFO(Global_35, false, false, lootTableKey, &num2, 0);
		
			for (i = 0; i < num2; i = i + 1)
			{
				func_290(num2.f_1[i], num2.f_12[i], false, false, false, -897553835, 0, 0, 0, false);
			}
		}
		else
		{
			func_606(lootTableKey, 0);
		}
	}

	statId = { func_607(essParam0) };

	if (STATS::STAT_ID_IS_VALID(&statId))
		STATS::_STAT_ID_INCREMENT_INT(&statId, value);

	func_608(essParam0);

	if (iParam6 > 0f)
	{
		if (func_297(essParam0, -839724752))
			func_609(essParam0, iParam6);
	}
	else if (!bParam2)
	{
		flag3 = hParam5 == 1248274121;
		func_610(essParam0, value, false, flag3, 0);
	}

	return true;
}

eStackSize func_291(eStackSize essParam0) // Position - 0x8A05 (35333)
{
	eStackSize stackSize;

	if (!func_286(essParam0, 0))
		return 0;

	if (func_611(essParam0, &stackSize, -1683087938, 0))
		return stackSize;

	return essParam0;
}

void func_292(eStackSize essParam0, eStackSize essParam1, BOOL bParam2) // Position - 0x8A34 (35380)
{
	int num;
	int num2;

	func_612(essParam0, &num, &num2);

	if (!func_613(essParam0, num, num2, bParam2))
		return;

	if (!func_614(essParam0, 1024))
		return;

	func_615(num, num2);
	Global_1905944.f_22[essParam0 /*9*/].f_3[0 /*2*/] = essParam1;
	Global_1905944.f_22[essParam0 /*9*/].f_3[0 /*2*/].f_1 = 2;
	return;
}

void func_293(eStackSize essParam0, BOOL bParam1) // Position - 0x8A94 (35476)
{
	int num;
	int num2;

	func_612(essParam0, &num, &num2);

	if (!func_613(essParam0, num, num2, bParam1))
		return;

	func_615(num, num2);
	return;
}

BOOL func_294(eStackSize essParam0) // Position - 0x8AC1 (35521)
{
	if (essParam0 < 0 || essParam0 >= 95)
		return false;

	return true;
}

void func_295(eStackSize essParam0, BOOL bParam1, BOOL bParam2) // Position - 0x8AE0 (35552)
{
	Hash hash;

	if (!func_294(essParam0))
		return;

	if (func_616(essParam0))
		return;

	if (!func_617(essParam0))
		func_618(essParam0, true, false);

	hash = func_619(essParam0);

	if (hash != 0 && !(essParam0 >= 0 && essParam0 <= 5))
		if (func_620(essParam0, 512))
			func_325(30, hash, 0, 0, false);

	if (!func_418() && !bParam1 && !func_14(0, false, true))
		func_441(MISC::VAR_STRING(10, "OUT_JOURN_DONE", MISC::VAR_STRING(0, hash)), 10000, 0, 0, 0, true);

	func_621(essParam0, 6);

	if (bParam2)
		if (!func_14(0, false, true))
			func_510(true, 4);

	return;
}

int func_296(eStackSize essParam0, BOOL bParam1, BOOL bParam2, BOOL bParam3) // Position - 0x8BA6 (35750)
{
	Hash hash;

	if (Global_1905943)
		return 0;

	Global_1905943 = bParam3;
	Global_1905943;

	if (Global_1905941 == essParam0)
		return 1;

	if (Global_40.f_7729 == essParam0 && !bParam2)
	{
		Global_1905941 = essParam0;
		return 1;
	}

	if (Global_40.f_7729 != Global_1905941 && !bParam2)
		return 0;

	if (!func_294(essParam0))
		return 0;

	if (!func_616(essParam0) && !bParam2)
		return 0;

	hash = func_619(essParam0);
	essParam0 > 5 && !func_622(hash, Global_1946054.f_1);
	Global_1905941 = essParam0;
	func_623(essParam0, 1024);
	DECORATOR::DECOR_SET_BOOL(Global_35, "outfitChanged", false);
	DECORATOR::DECOR_SET_BOOL(Global_35, "playerChangeOutfits", true);

	if (bParam2)
		func_621(essParam0, 32768);

	if (bParam1)
		func_621(essParam0, 8192);

	return 1;
}

BOOL func_297(eStackSize essParam0, Hash hParam1) // Position - 0x8C97 (35991)
{
	if (essParam0 == 0)
		return false;

	if (hParam1 == 0)
		return false;

	if (ITEMDATABASE::_ITEMDATABASE_DOES_ITEM_HAVE_TAG(essParam0, hParam1, joaat("TAG_ITEM_PROPERTY")))
		return true;

	return false;
}

void func_298(eStackSize essParam0) // Position - 0x8CC8 (36040)
{
	int num;
	int num2;
	int num3;
	var unk;
	BOOL flag;
	int i;
	Hash hash;

	if (func_297(essParam0, 1989861793))
	{
		num = func_624(essParam0, 1697966752);
	
		if (num != 0)
		{
			unk = { func_625(joaat("SLOTID_NONE"), joaat("SLOTID_NONE"), 0, 0, 0, 0, -1, num, 0) };
		
			if (func_626(unk, &num2, &num3, 0))
			{
				flag = false;
			
				for (i = 0; i < num3; i = i + 1)
				{
					hash = func_627(i, num2);
				
					if (hash != essParam0 && func_286(hash, 0))
						if (func_628(hash, 0, false, true, 0))
							flag = true;
				}
			
				func_629(num2);
			
				if (flag)
					func_630(essParam0);
				else
					func_293(306, false);
			}
		}
	}

	return;
}

int func_299(eStackSize essParam0, eStackSize essParam1, BOOL bParam2, Hash hParam3, BOOL bParam4) // Position - 0x8D81 (36225)
{
	BOOL flag;
	BOOL flag2;
	BOOL flag3;
	Hash ammoType;
	int pedAmmoByType;
	var statId;

	if (!func_286(essParam0, 0))
		return 0;

	flag = hParam3 == 562618531;
	flag2 = hParam3 == 1992602754;
	flag3 = hParam3 == -1387038764;
	ammoType = func_631(essParam0, 1);

	if (ammoType != 0)
	{
		pedAmmoByType = WEAPON::GET_PED_AMMO_BY_TYPE(Global_35, ammoType);
		pedAmmoByType = pedAmmoByType - essParam1;
	
		if (pedAmmoByType < 0)
			return 0;
	
		WEAPON::_REMOVE_AMMO_FROM_PED_BY_TYPE(Global_35, ammoType, essParam1, hParam3);
	
		if (!bParam2)
			func_610(essParam0, -essParam1, flag, flag2, flag3);
	
		return 0;
	}

	if (!func_581(essParam0, 1, bParam4))
		return 0;

	statId = { func_607(essParam0) };

	if (STATS::STAT_ID_IS_VALID(&statId))
	{
		if (func_537(essParam0, false, false) - essParam1 >= 0)
		{
			STATS::_STAT_ID_DECREMENT_INT(&statId, essParam1);
		}
		else if (func_537(essParam0, false, false) - essParam1 < 0)
		{
			func_299(essParam0, func_537(essParam0, false, false), bParam2, hParam3, bParam4);
			return 0;
		}
	}

	if (func_552(essParam0) == joaat("WEAPON"))
		if (!func_632(essParam0, essParam1, false, hParam3))
			return 0;
	else if (!func_633(essParam0, essParam1, hParam3, bParam2, bParam4))
		return 0;

	if (essParam0 == joaat("document_player_journal"))
		Global_1935496.f_20 = 0;

	if (!func_558(false))
		bParam2 = true;

	if (!bParam2 && essParam0 != 1309979101)
		func_610(essParam0, -essParam1, flag, flag2, flag3);

	func_634(essParam0, essParam1);
	return 1;
}

BOOL func_300(eStackSize essParam0) // Position - 0x8EF5 (36597)
{
	if (essParam0 == 0)
		return false;

	return true;
}

void func_301(eStackSize essParam0) // Position - 0x8F08 (36616)
{
	if (!func_300(essParam0))
		return;

	func_635(essParam0);
	func_636(essParam0);
	return;
}

void func_302(eStackSize essParam0) // Position - 0x8F29 (36649)
{
	if (!func_300(essParam0))
		return;

	func_637(essParam0);
	func_638(essParam0);
	return;
}

void func_303(eStackSize essParam0, BOOL bParam1, BOOL bParam2) // Position - 0x8F4A (36682)
{
	!bParam2;

	switch (essParam0)
	{
		case -2038424081:
		case -1187950766:
		case -939420910:
		case 356365161:
		case 459290420:
		case 753127042:
		case 1884271742:
			func_639();
			func_506(essParam0);
			break;
	
		case -1925798111:
			func_506(-1925798111);
			func_505(-919512195);
			func_505(420709909);
			func_505(1703426636);
			break;
	
		case -1838352012:
			func_505(-1674179981);
			func_505(-1835851517);
			func_506(-1838352012);
			break;
	
		case -1835851517:
			func_505(-1674179981);
			func_505(-1838352012);
			func_506(-1835851517);
			break;
	
		case -1738165526:
			func_506(-1738165526);
			func_505(0);
			func_505(473295046);
			break;
	
		case -1717960576:
			func_505(210001842);
			func_506(-1717960576);
			break;
	
		case -1674179981:
			func_505(-1835851517);
			func_505(-1838352012);
			func_506(-1674179981);
			break;
	
		case -1612662716:
			func_505(1822001510);
			func_506(-1612662716);
			break;
	
		case -1414537028:
			func_505(38162571);
			func_505(1350391819);
			func_505(54073871);
			func_506(-1414537028);
			break;
	
		case -1311865656:
			func_506(-1311865656);
			func_505(1509509592);
			func_505(-959357075);
			func_505(405586984);
			break;
	
		case -1271608261:
			func_505(-150493654);
			func_505(1846061697);
			func_505(-1145519186);
			func_506(-1271608261);
			break;
	
		case -1223121209:
			func_506(-1223121209);
			func_505(630808005);
			break;
	
		case -1145519186:
			func_505(-150493654);
			func_505(-1271608261);
			func_505(1846061697);
			func_506(-1145519186);
			break;
	
		case -1124061431:
			func_505(198200492);
			func_506(-1124061431);
			func_505(52706132);
			func_505(-259123672);
			break;
	
		case -1080627546:
			if (bParam1)
				func_506(-1080627546);
			else
				func_505(-1080627546);
			break;
	
		case -1056767524:
		case -538889627:
		case -538880323:
			func_505(-538889627);
			func_505(-538880323);
			func_505(-1056767524);
			func_506(essParam0);
			break;
	
		case -959357075:
			func_506(-959357075);
			func_505(1509509592);
			func_505(405586984);
			func_505(-1311865656);
			break;
	
		case -919512195:
			func_506(-919512195);
			func_505(-1925798111);
			func_505(420709909);
			func_505(1703426636);
			break;
	
		case -664252410:
			func_505(2019386373);
			func_505(2109952320);
			func_506(-664252410);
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
			func_640();
			func_506(essParam0);
			break;
	
		case -524145696:
			if (bParam1)
				func_506(-524145696);
			else
				func_505(-524145696);
		
			func_505(1626481264);
			func_505(282809459);
			break;
	
		case -502324015:
			func_505(1497516462);
			func_505(2016141805);
			func_505(1010885152);
			func_506(-502324015);
			break;
	
		case -434590080:
			func_505(1376646519);
			func_505(931649776);
			func_505(1743048395);
			func_505(449774763);
			func_506(-434590080);
			break;
	
		case -404698347:
			func_505(1306158345);
			func_505(1952610440);
			func_505(-223469678);
			func_505(1517904467);
			func_506(-404698347);
			break;
	
		case -259123672:
			func_505(198200492);
			func_505(-1124061431);
			func_505(52706132);
			func_506(-259123672);
			break;
	
		case -223469678:
			func_505(1306158345);
			func_505(1952610440);
			func_505(-404698347);
			func_505(1517904467);
			func_506(-223469678);
			break;
	
		case -150493654:
			func_505(-1271608261);
			func_505(1846061697);
			func_505(-1145519186);
			func_506(-150493654);
			break;
	
		case 0:
			func_506(0);
			func_505(473295046);
			func_505(-1738165526);
			break;
	
		case 38162571:
			func_505(-1414537028);
			func_505(1350391819);
			func_505(54073871);
			func_506(38162571);
			break;
	
		case 52706132:
			func_505(198200492);
			func_505(-1124061431);
			func_506(52706132);
			func_505(-259123672);
			break;
	
		case 54073871:
			func_505(-1414537028);
			func_505(38162571);
			func_505(1350391819);
			func_506(54073871);
			break;
	
		case 198200492:
			func_506(198200492);
			func_505(-1124061431);
			func_505(52706132);
			func_505(-259123672);
			break;
	
		case 210001842:
			func_505(-1717960576);
			func_506(210001842);
			break;
	
		case 280705402:
			func_505(1766284049);
			func_505(1926308480);
			func_506(280705402);
			break;
	
		case 282809459:
			func_506(282809459);
			func_505(1626481264);
			func_505(-524145696);
			break;
	
		case 405586984:
			func_506(405586984);
			func_505(1509509592);
			func_505(-959357075);
			func_505(-1311865656);
			break;
	
		case 420709909:
			func_506(420709909);
			func_505(-919512195);
			func_505(-1925798111);
			func_505(1703426636);
			break;
	
		case 439465264:
			if (func_641(1609506757))
				if (bParam1)
					func_506(439465264);
				else
					func_505(439465264);
			break;
	
		case 449774763:
			func_505(1376646519);
			func_505(931649776);
			func_505(-434590080);
			func_505(1743048395);
			func_506(449774763);
			break;
	
		case 473295046:
			func_506(473295046);
			func_505(0);
			func_505(-1738165526);
			break;
	
		case 630808005:
			func_506(630808005);
			func_505(-1223121209);
			break;
	
		case 885203519:
			if (bParam1)
				func_506(885203519);
			else
				func_505(885203519);
			break;
	
		case 931649776:
			func_505(1376646519);
			func_505(-434590080);
			func_505(1743048395);
			func_505(449774763);
			func_506(931649776);
			break;
	
		case 932909855:
			func_506(932909855);
			func_505(2051822093);
			break;
	
		case 1010885152:
			func_505(1497516462);
			func_505(2016141805);
			func_506(1010885152);
			func_505(-502324015);
			break;
	
		case 1306158345:
			func_505(1952610440);
			func_505(-223469678);
			func_505(-404698347);
			func_505(1517904467);
			func_506(1306158345);
			break;
	
		case 1350391819:
			func_505(-1414537028);
			func_505(38162571);
			func_505(54073871);
			func_506(1350391819);
			break;
	
		case 1376646519:
			func_505(931649776);
			func_505(-434590080);
			func_505(1743048395);
			func_505(449774763);
			func_506(1376646519);
			break;
	
		case 1453909576:
			func_506(1453909576);
			func_505(1643531967);
			break;
	
		case 1497516462:
			func_506(1497516462);
			func_505(2016141805);
			func_505(1010885152);
			func_505(-502324015);
			break;
	
		case 1509509592:
			func_506(1509509592);
			func_505(405586984);
			func_505(-959357075);
			func_505(-1311865656);
			break;
	
		case 1517904467:
			func_505(1306158345);
			func_505(1952610440);
			func_505(-223469678);
			func_505(-404698347);
			func_506(1517904467);
			break;
	
		case 1609506757:
			if (bParam1)
			{
				func_505(439465264);
				func_506(1609506757);
			}
			else
			{
				func_505(1609506757);
				func_505(439465264);
			}
			break;
	
		case 1626481264:
			func_506(1626481264);
			func_505(-524145696);
			func_505(282809459);
			break;
	
		case 1643531967:
			func_506(1643531967);
			func_505(1453909576);
			break;
	
		case 1703426636:
			func_506(1703426636);
			func_505(-919512195);
			func_505(-1925798111);
			func_505(420709909);
			break;
	
		case 1743048395:
			func_505(1376646519);
			func_505(931649776);
			func_505(-434590080);
			func_505(449774763);
			func_506(1743048395);
			break;
	
		case 1766284049:
			func_505(280705402);
			func_505(1926308480);
			func_506(1766284049);
			break;
	
		case 1822001510:
			func_505(-1612662716);
			func_506(1822001510);
			break;
	
		case 1846061697:
			func_505(-150493654);
			func_505(-1271608261);
			func_505(-1145519186);
			func_506(1846061697);
			break;
	
		case 1926308480:
			func_505(1766284049);
			func_505(280705402);
			func_506(1926308480);
			break;
	
		case 1952610440:
			func_505(1306158345);
			func_505(-223469678);
			func_505(-404698347);
			func_505(1517904467);
			func_506(1952610440);
			break;
	
		case 2016141805:
			func_505(1497516462);
			func_506(2016141805);
			func_505(1010885152);
			func_505(-502324015);
			break;
	
		case 2019386373:
			func_505(-664252410);
			func_505(2109952320);
			func_506(2019386373);
			break;
	
		case 2051822093:
			func_506(2051822093);
			func_505(932909855);
			break;
	
		case 2109952320:
			func_505(2019386373);
			func_505(-664252410);
			func_506(2109952320);
			break;
	
		default:
			if (bParam1)
				if (!func_641(essParam0))
					func_506(essParam0);
			else if (func_641(essParam0))
				func_505(essParam0);
			break;
	}

	return;
}

BOOL func_304(eStackSize essParam0) // Position - 0x9A6D (39533)
{
	if (!func_642(essParam0))
		return false;

	if (!func_81())
		return true;

	return false;
}

void func_305(eStackSize essParam0) // Position - 0x9A90 (39568)
{
	eStackSize i;

	for (i = 0; i < 27; i = i + 1)
	{
		if (func_643(i, essParam0))
			func_306(i, essParam0, false);
	}

	return;
}

void func_306(eStackSize essParam0, eStackSize essParam1, BOOL bParam2) // Position - 0x9ABF (39615)
{
	if (!func_250(essParam0))
		return;

	if (!func_643(essParam0, essParam1))
		return;

	Global_40.f_4942[essParam0 /*60*/].f_3 = essParam1;

	if (bParam2)
		func_486(essParam0, 25, true);

	return;
}

void func_307(eStackSize essParam0, int iParam1) // Position - 0x9AFF (39679)
{
	if (!func_644(essParam0))
		return;

	Global_40.f_7100[essParam0 /*8*/].f_7 = iParam1;
	return;
}

void func_308(eStackSize essParam0, BOOL bParam1) // Position - 0x9B22 (39714)
{
	if (!func_645(essParam0))
		return;

	Global_17504.f_42[essParam0 /*8*/].f_7 = !bParam1;
	return;
}

void func_309(eStackSize essParam0, eStackSize essParam1) // Position - 0x9B45 (39749)
{
	Global_17504.f_42[essParam0 /*8*/].f_5 = essParam1;
	return;
}

BOOL func_310(eStackSize essParam0) // Position - 0x9B5A (39770)
{
	if (essParam0 == joaat("player_three"))
	{
		Global_40.f_7729 = 61;
		Global_1905941 = 61;
	}

	Global_1935630.f_2 = essParam0;
	func_646(essParam0, 999);
	return true;
}

void func_311() // Position - 0x9B8B (39819)
{
	int i;

	for (i = 0; i < 153; i = i + 1)
	{
		Global_20710.f_1630[i] = -15;
		func_342(i, 8);
		func_342(i, 256);
		func_342(i, 128);
	}

	return;
}

float func_312(int iParam0) // Position - 0x9BCC (39884)
{
	return Global_40.f_11095.f_11[iParam0];
}

float func_313(float fParam0, float fParam1, float fParam2) // Position - 0x9BE0 (39904)
{
	if (fParam0 > fParam2)
		return fParam2;
	else if (fParam0 < fParam1)
		return fParam1;

	return fParam0;
}

void func_314() // Position - 0x9C07 (39943)
{
	float num;
	var unk;

	num = Global_40.f_11095.f_44;
	unk = Global_40.f_11095.f_45;
	PLAYER::SET_PLAYER_HEALTH_RECHARGE_MULTIPLIER(PLAYER::PLAYER_ID(), 1f - num - Global_40.f_11095.f_69);
	PLAYER::_0x08E22898A6AF4905(PLAYER::PLAYER_ID(), 1f - num);
	PLAYER::SET_PLAYER_STAMINA_RECHARGE_MULTIPLIER(PLAYER::PLAYER_ID(), 1f - num);
	PLAYER::_SET_PLAYER_STAMINA_SPRINT_DEPLETION_MULTIPLIER(PLAYER::PLAYER_ID(), 1f - unk);
	return;
}

BOOL func_315() // Position - 0x9C5C (40028)
{
	if (func_2() != -1)
		return false;

	if (Global_40.f_39 == joaat("player_three"))
		return true;

	return false;
}

void func_316(eStackSize essParam0) // Position - 0x9C81 (40065)
{
	if (func_647())
		return;

	Global_40.f_11095.f_48 = essParam0;
	return;
}

void func_317(eStackSize essParam0) // Position - 0x9C9D (40093)
{
	if (func_647())
		return;

	Global_40.f_11095.f_47 = essParam0;
	return;
}

void func_318(eStackSize essParam0) // Position - 0x9CB9 (40121)
{
	if (func_647())
		return;

	Global_40.f_11095.f_46 = essParam0;
	return;
}

void func_319(int iParam0) // Position - 0x9CD5 (40149)
{
	Global_1934765.f_67 = Global_1934765.f_67 || iParam0;
	return;
}

BOOL func_320(eStackSize essParam0) // Position - 0x9CEC (40172)
{
	if (essParam0 == -1)
		return false;

	return true;
}

BOOL func_321(eStackSize essParam0) // Position - 0x9CFF (40191)
{
	if (essParam0 <= -1 || essParam0 > 10)
		return false;

	return true;
}

BOOL func_322(eStackSize essParam0) // Position - 0x9D1E (40222)
{
	return essParam0 != 0;
}

BOOL func_323(Hash hParam0) // Position - 0x9D2A (40234)
{
	if (hParam0 == -1)
		return false;

	return true;
}

void func_324(eStackSize essParam0, eStackSize essParam1, BOOL bParam2) // Position - 0x9D3D (40253)
{
	int num;
	Hash hash;
	BOOL flag;

	if (!func_320(essParam0))
		return;

	if (!func_321(essParam1))
		return;

	if (Global_40.f_7731[essParam0 /*5*/] == essParam1)
		return;

	Global_40.f_7731[essParam0 /*5*/] = essParam1;

	if (!bParam2)
	{
		flag = Global_40.f_7731[essParam0 /*5*/] < 7 && func_648(essParam0);
		Global_40.f_7731[essParam0 /*5*/].f_3 = func_72();
		func_649(essParam0, &num, &hash, flag);
		func_73(&(Global_40.f_7731[essParam0 /*5*/].f_3), 0, 0, hash, num, 0, 0, false);
	}

	return;
}

void func_325(int iParam0, Hash hParam1, int iParam2, Ped pedParam3, BOOL bParam4) // Position - 0x9DD1 (40401)
{
	int num;

	if (bParam4)
		func_650(16384);

	num = iParam0;
	num.f_1 = hParam1;
	num.f_2 = iParam2;
	num.f_3 = pedParam3;
	func_651(num);
	return;
}

void func_326(BOOL bParam0) // Position - 0x9E03 (40451)
{
	if (!func_226(func_652(4), true) || func_467(func_652(33)) || func_467(func_652(34)))
		return;

	func_653(bParam0);
	func_654(bParam0);
	func_655(false);
	return;
}

BOOL func_327(eStackSize essParam0) // Position - 0x9E4D (40525)
{
	return essParam0 >= 0 && essParam0 <= 150;
}

void func_328(eStackSize essParam0, BOOL bParam1, int iParam2) // Position - 0x9E63 (40547)
{
	int num;

	if (!func_656(essParam0))
		return;

	num = 8388864;

	if (bParam1)
		if (!func_657(essParam0))
			func_658(essParam0, num);
	else if (func_657(essParam0))
		func_659(essParam0, num);

	return;
}

BOOL func_329(eStackSize essParam0, BOOL bParam1) // Position - 0x9EA9 (40617)
{
	if (essParam0 < 0)
		return false;

	if (essParam0 >= 6 && !bParam1 || essParam0 > 10 && bParam1)
		return false;

	return true;
}

void func_330(eStackSize essParam0, eStackSize essParam1, int iParam2) // Position - 0x9EE1 (40673)
{
	if (func_329(essParam0, false))
		Global_40.f_9571[essParam0 /*10*/].f_1 = essParam1;

	return;
}

void func_331(eStackSize essParam0, BOOL bParam1) // Position - 0x9F01 (40705)
{
	Hash discoveryHash;

	if (!func_329(essParam0, false))
		return;

	discoveryHash = func_660(essParam0);

	if (bParam1)
		PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::PLAYER_ID(), 0, discoveryHash);
	else
		PLAYER::_0xCDDD4B74660E2335(PLAYER::PLAYER_ID(), 0, discoveryHash);

	return;
}

int func_332(eStackSize essParam0) // Position - 0x9F3D (40765)
{
	int num;

	num = -1;

	if (essParam0 >= 0)
		if (essParam0 <= 10)
			num = 0;
		else if (essParam0 <= 17)
			num = 2;
		else if (essParam0 <= 23)
			num = 1;
		else if (essParam0 <= 28)
			num = 3;
		else if (essParam0 <= 30)
			num = 4;
		else if (essParam0 <= 33)
			num = 5;

	return num;
}

int func_333(eStackSize essParam0) // Position - 0x9F9B (40859)
{
	switch (essParam0)
	{
		case 0:
			return 5;
	
		case 1:
		case 2:
		case 36:
			return 2;
	
		case 3:
		case 4:
		case 38:
			return 1;
	
		case 6:
		case 42:
			return 3;
	
		case 9:
		case 10:
		case 37:
			return 4;
	
		case 11:
			return 6;
	
		case 13:
			return 2;
	
		case 14:
			return 3;
	
		case 16:
			return 2;
	
		case 17:
		case 39:
			return 5;
	
		case 18:
			return 1;
	
		case 19:
			return 1;
	
		case 20:
			return 1;
	
		case 21:
			return 4;
	
		case 27:
			return 2;
	
		case 33:
			return 2;
	
		case 40:
			return 1;
	
		case 41:
			return 2;
	
		case 43:
			return 4;
	
		default:
		
	}

	return 1;
}

BOOL func_334(eStackSize essParam0, BOOL bParam1) // Position - 0xA09A (41114)
{
	if (func_661(essParam0, bParam1))
		return true;

	if (Global_40.f_9632[essParam0 /*4*/].f_1 == 0)
		return false;

	if (!bParam1)
		return Global_40.f_9632[essParam0 /*4*/].f_1 > 0;

	if (func_662(essParam0))
		return true;

	return false;
}

void func_335(int iParam0, eStackSize essParam1, char* sParam2, int iParam3) // Position - 0xA0EA (41194)
{
	var unk;
	int num;
	BOOL flag;

	if (iParam3 < 0)
		num = Global_1392135.f_26[iParam0];
	else
		num = iParam3;

	if (essParam1 == 20 && Global_1392135.f_26[iParam0] == 0)
		unk = { 2492.525f, 1326.5037f, 112.83405f };
	else if (essParam1 == 43 && Global_1392135.f_26[iParam0] == 1)
		unk = { func_663(essParam1, num) };
	else
		unk = { func_663(essParam1, num) };

	TEXT_LABEL_APPEND_INT(sParam2, essParam1, 64);

	if (iParam3 >= 0)
		flag = true;
	else
		flag = true;

	if (flag)
	{
		func_664(unk, 256);
	
		if (essParam1 == 20 && num == 0)
			func_665(unk, 115f, sParam2, true, 0, 256, false, -1082130432);
		else if (essParam1 == 43 && Global_1392135.f_26[iParam0] == 1)
			func_665(unk, 130f, sParam2, true, 0, 256, false, -1082130432);
		else
			func_665(unk, func_666(essParam1, iParam0, num), sParam2, true, 0, 256, false, -1082130432);
	}

	return;
}

void func_336(int iParam0, eStackSize essParam1, int iParam2) // Position - 0xA219 (41497)
{
	var unk;
	int num;

	if (iParam2 < 0)
		num = Global_1392135.f_33[iParam0];
	else
		num = iParam2;

	unk = { func_663(essParam1, num) };

	if (func_667(unk, 0, 256, 0))
		func_664(unk, 256);

	return;
}

void func_337(eStackSize essParam0) // Position - 0xA261 (41569)
{
	eStackSize stackSize;

	if (!func_71(essParam0))
		return;

	stackSize = func_72();
	func_73(&stackSize, func_66(essParam0), func_65(essParam0), func_64(essParam0), func_67(essParam0), 0, 0, true);
	CLOCK::SET_CLOCK_TIME(func_64(stackSize), func_65(stackSize), func_66(stackSize));
	CLOCK::SET_CLOCK_DATE(func_67(stackSize), func_68(stackSize), func_69(stackSize));
	func_668(CLOCK::GET_CLOCK_HOURS());
	return;
}

void func_338(eStackSize essParam0, int iParam1) // Position - 0xA2D1 (41681)
{
	var unk;
	int num;

	if (func_2() != -1)
		return;

	if (func_669(&unk))
		return;

	num = iParam1;

	if (func_670())
		num = 0;

	func_671(essParam0, num);
	return;
}

void func_339(eStackSize essParam0, BOOL bParam1) // Position - 0xA306 (41734)
{
	if (!func_672(essParam0))
		return;

	if (bParam1)
	{
		Global_40.f_9479[essParam0 /*4*/].f_1 = -1;
		Global_40.f_9479[essParam0 /*4*/].f_2 = -1;
		Global_40.f_9479[essParam0 /*4*/].f_3 = -1;
	}

	Global_40.f_9479[essParam0 /*4*/] = -1;
	return;
}

void func_340(BOOL bParam0) // Position - 0xA352 (41810)
{
	eStackSize i;

	for (i = 0; i < 14; i = i + 1)
	{
		func_339(i, bParam0);
	}

	return;
}

void func_341(eStackSize essParam0) // Position - 0xA375 (41845)
{
	int num;
	int num2;

	if (!func_672(essParam0))
		return;

	switch (Global_40.f_9479[essParam0 /*4*/])
	{
		case -1:
			if (func_673(0) > 0)
			{
				if (func_674(Global_40.f_9479[essParam0 /*4*/].f_1))
				{
					Global_40.f_9536[Global_40.f_9479[essParam0 /*4*/].f_1] = 1;
				}
				else
				{
					num = func_675();
				
					if (func_674(num))
					{
						Global_40.f_9479[essParam0 /*4*/].f_1 = num;
						Global_40.f_9536[num] = 1;
					}
				}
			
				if (func_674(Global_40.f_9479[essParam0 /*4*/].f_2))
				{
					Global_40.f_9536[Global_40.f_9479[essParam0 /*4*/].f_2] = 1;
				}
				else
				{
					num2 = func_675();
				
					if (func_674(num2))
					{
						Global_40.f_9479[essParam0 /*4*/].f_2 = num2;
						Global_40.f_9536[num2] = 1;
					}
				}
			}
		
			if (func_83(42))
				Global_40.f_9479[essParam0 /*4*/].f_3 = 14;
			else
				Global_40.f_9479[essParam0 /*4*/].f_3 = essParam0;
		
			Global_40.f_9479[essParam0 /*4*/] = 0;
			break;
	
		case 0:
		case 1:
		case 2:
			break;
	}

	return;
}

void func_342(eStackSize essParam0, BOOL bParam1) // Position - 0xA49A (42138)
{
	if (!func_676(essParam0))
	{
	}
	else
	{
		Global_20710.f_2246[essParam0] = Global_20710.f_2246[essParam0] - Global_20710.f_2246[essParam0] && bParam1;
	}

	return;
}

void func_343(eStackSize essParam0, BOOL bParam1) // Position - 0xA4D1 (42193)
{
	if (!func_676(essParam0))
	{
	}
	else
	{
		Global_20710.f_2246[essParam0] = Global_20710.f_2246[essParam0] || bParam1;
	}

	return;
}

void func_344(eStackSize essParam0, BOOL bParam1) // Position - 0xA4FD (42237)
{
	int i;

	for (i = 0; i < 27; i = i + 1)
	{
		if (func_677(i, essParam0) != bParam1)
			func_678(i, essParam0, bParam1);
	}

	return;
}

void func_345(eStackSize essParam0, BOOL bParam1) // Position - 0xA52F (42287)
{
	if (!func_679(essParam0))
		return;

	Global_40.f_11029[essParam0 /*5*/] = Global_40.f_11029[essParam0 /*5*/] || bParam1;
	return;
}

void func_346(eStackSize essParam0, BOOL bParam1) // Position - 0xA55B (42331)
{
	if (!func_679(essParam0))
		return;

	Global_40.f_11029[essParam0 /*5*/] = Global_40.f_11029[essParam0 /*5*/] - Global_40.f_11029[essParam0 /*5*/] && bParam1;
	return;
}

int func_347(BOOL bParam0) // Position - 0xA592 (42386)
{
	if (!bParam0 && func_641(373691918))
		return 0;

	LAW::_PAUSE_BOUNTY_HUNTER_COOLDOWN(joaat("bountyhuntersglobalcooldown"), bParam0, 0);
	return 1;
}

void func_348() // Position - 0xA5BF (42431)
{
	int i;

	for (i = 0; i < 6; i = i + 1)
	{
		func_680(i);
	}

	return;
}

void func_349(eStackSize essParam0, BOOL bParam1) // Position - 0xA5DF (42463)
{
	Hash unlockHash;

	if (essParam0 <= -1)
		return;

	unlockHash = func_681(essParam0, bParam1);

	if (unlockHash == 0)
		return;

	UNLOCK::_UNLOCK_SET_NEW(unlockHash, true);
	return;
}

void func_350(eStackSize essParam0, BOOL bParam1) // Position - 0xA60A (42506)
{
	Hash unlockHash;

	if (essParam0 <= -1)
		return;

	unlockHash = func_681(essParam0, bParam1);

	if (unlockHash == 0)
		return;

	UNLOCK::_UNLOCK_SET_NEW(unlockHash, false);
	return;
}

void func_351(eStackSize essParam0, eStackSize essParam1) // Position - 0xA635 (42549)
{
	return;
}

void func_352(eStackSize essParam0, eStackSize essParam1) // Position - 0xA663 (42595)
{
	return;
}

void func_353() // Position - 0xA691 (42641)
{
	int num;
	int num2;
	int i;
	var guid;
	int num3;

	if (INVENTORY::_INVENTORY_IS_USING_BACKUP_INVENTORY())
		return;

	func_682(true);
	guid.f_9 = joaat("SLOTID_NONE");

	if (func_383("ALL", &num, &num2, joaat("SLOTID_NONE"), false))
	{
		INVENTORY::_INVENTORY_USE_BACKUP_INVENTORY(true);
	
		for (i = 0; i < num2; i = i + 1)
		{
			if (!func_384(&guid, i, num, num2))
			{
			}
			else if (!func_286(guid.f_4, 0))
			{
			}
			else if (ITEMDATABASE::_ITEMDATABASE_IS_INTRINSIC_ITEM(guid.f_4))
			{
			}
			else if (func_297(guid.f_4, 173360570) && guid.f_9 != -1360128126)
			{
				func_603(guid.f_4, guid.f_11, 752097756);
				INVENTORY::_INVENTORY_REMOVE_INVENTORY_ITEM_WITH_GUID(1, &guid, guid.f_11, -142743235);
			}
			else
			{
				num3 = func_552(guid.f_4);
			
				switch (num3)
				{
					case joaat("UPGRADE"):
						if (guid.f_4 == joaat("upgrade_fsh_bait_leg_lure_lake") || guid.f_4 == joaat("upgrade_fsh_bait_leg_lure_river") || guid.f_4 == joaat("upgrade_fsh_bait_leg_lure_swamp") || guid.f_4 == joaat("UPGRADE_FSH_BAIT_SPINNER_FRESHWATER_LEG"))
						{
							func_603(guid.f_4, guid.f_11, 752097756);
							INVENTORY::_INVENTORY_REMOVE_INVENTORY_ITEM_WITH_GUID(1, &guid, guid.f_11, -142743235);
						}
						break;
				
					case joaat("horse_equipment"):
						!func_685(guid.f_4, false);
						break;
				
					case joaat("HORSE"):
					case joaat("Kit"):
					case joaat("Component"):
					case joaat("document"):
						func_603(guid.f_4, guid.f_11, 752097756);
						INVENTORY::_INVENTORY_REMOVE_INVENTORY_ITEM_WITH_GUID(1, &guid, guid.f_11, -142743235);
						break;
				
					case joaat("CLOTHING"):
						if (guid.f_4 == joaat("kit_bandana"))
						{
							func_603(guid.f_4, guid.f_11, 752097756);
							func_684(guid.f_4, true, true, false);
							INVENTORY::_INVENTORY_REMOVE_INVENTORY_ITEM_WITH_GUID(1, &guid, guid.f_11, -142743235);
						}
						break;
				
					case joaat("weapon_mod"):
					case joaat("WEAPON"):
					case joaat("AMMO"):
					case joaat("weapon_decoration"):
						break;
				
					case joaat("provision"):
					case joaat("precious_metal"):
					case joaat("GOLD"):
					case joaat("consumable"):
						if (num3 == joaat("consumable") && guid.f_4 == joaat("consumable_aged_pirate_rum") || guid.f_4 == joaat("consumable_ginseng_elixier") || guid.f_4 == joaat("consumable_valerian_root") || num3 == joaat("provision") && func_683(guid.f_4) || func_624(guid.f_4, -949239683) == -1337515701 || func_297(guid.f_4, -651046900))
							func_603(guid.f_4, guid.f_11, 752097756);
					
						if (guid.f_9 != -1360128126)
							INVENTORY::_INVENTORY_REMOVE_INVENTORY_ITEM_WITH_GUID(1, &guid, guid.f_11, -142743235);
						break;
				
					default:
						break;
				}
			}
		}
	
		func_385(num);
	}
	else
	{
		INVENTORY::_INVENTORY_USE_BACKUP_INVENTORY(true);
	}

	func_687(func_686(1), 0, 0, false, 1);
	func_688(1116, false, 0f, 1, 0, 0, 1, 752097756);
	func_603(joaat("upgrade_upg_cooking_spit"), 1, 752097756);
	func_603(joaat("weapon_fishingrod"), 1, 752097756);
	func_603(joaat("weapon_kit_camera"), 1, 752097756);
	func_603(joaat("weapon_kit_binoculars"), 1, 752097756);
	func_603(joaat("weapon_melee_davy_lantern"), 1, 752097756);
	func_603(joaat("document_player_journal"), 1, 752097756);
	func_603(joaat("kit_camp"), 1, 752097756);
	func_603(joaat("consumable_apple"), 1, 752097756);
	func_603(joaat("consumable_chewing_tobacco"), 1, 752097756);
	func_603(joaat("consumable_potent_medicine"), 1, 752097756);
	func_603(joaat("consumable_string_meat_cooked"), 2, 752097756);
	func_603(joaat("provision_marys_ring"), 1, 752097756);
	func_603(joaat("consumable_baked_beans_can"), 1, 752097756);
	func_603(joaat("consumable_cornedbeef_can"), 1, 752097756);
	func_603(joaat("consumable_salmon_can"), 1, 752097756);
	return;
}

void func_354() // Position - 0xAA71 (43633)
{
	if (UNLOCK::UNLOCK_IS_UNLOCKED(joaat("SP_GUARMA_APPEARANCE_ACTIVE")))
		return;

	func_689(true, false);
	UNLOCK::UNLOCK_SET_UNLOCKED(joaat("SP_GUARMA_APPEARANCE_ACTIVE"), true);
	return;
}

void func_355() // Position - 0xAA98 (43672)
{
	int cashBalance;

	cashBalance = MONEY::_MONEY_GET_CASH_BALANCE();
	Global_40.f_7861 = cashBalance;

	if (cashBalance > 0)
		MONEY::_MONEY_DECREMENT_CASH_BALANCE(cashBalance);

	return;
}

void func_356(Ped pedParam0, Hash hParam1) // Position - 0xAABB (43707)
{
	if (!WEAPON::IS_WEAPON_VALID(hParam1))
		return;

	if (hParam1 == joaat("WEAPON_UNARMED"))
		return;

	if (ENTITY::IS_ENTITY_DEAD(pedParam0))
		return;

	if (WEAPON::HAS_PED_GOT_WEAPON(pedParam0, hParam1, 0, false))
		WEAPON::REMOVE_WEAPON_FROM_PED(pedParam0, hParam1, true, -142743235);

	return;
}

void func_357() // Position - 0xAB04 (43780)
{
	var unk;
	var unk31;

	if (!INVENTORY::_INVENTORY_IS_USING_BACKUP_INVENTORY())
		return;

	unk = 29;
	func_690(Global_35, &unk);
	unk31 = { func_691(false) };
	INVENTORY::_INVENTORY_USE_BACKUP_INVENTORY(false);
	INVENTORY::_INVENTORY_COPY_ITEM_TO_INVENTORY(5, 1, &unk31, 0);
	INVENTORY::_INVENTORY_REMOVE_INVENTORY_ITEMS(5, -142743235);
	func_682(false);
	func_692(7);
	func_684(joaat("kit_bandana"), true, true, false);

	if (func_693() == 1160113249)
	{
		func_684(joaat("clothing_p3_player_three_ms1_hat_000_000"), true, true, true);
		func_684(-361635024, true, true, true);
	}

	func_694(Global_35, &unk);
	return;
}

void func_358(BOOL bParam0, BOOL bParam1, BOOL bParam2) // Position - 0xAB8D (43917)
{
	func_695(bParam0, bParam1, bParam2);
	UNLOCK::UNLOCK_SET_UNLOCKED(joaat("SP_GUARMA_APPEARANCE_ACTIVE"), false);
	return;
}

void func_359() // Position - 0xABAA (43946)
{
	if (Global_40.f_7861 > 0)
		MONEY::_MONEY_INCREMENT_CASH_BALANCE(Global_40.f_7861, 752097756);

	return;
}

void func_360(var uParam0, BOOL bParam1) // Position - 0xABCC (43980)
{
	eStackSize i;

	for (i = 0; i < 95; i = i + 1)
	{
		func_696(&uParam0->[i /*3*/]);
		MISC::COPY_SCRIPT_STRUCT(&uParam0->[i /*3*/], &Global_40.f_7157[i /*3*/], 3);
	
		if (bParam1)
			func_697(i, 1, false);
	}

	return;
}

void func_361(var uParam0, BOOL bParam1) // Position - 0xAC13 (44051)
{
	eStackSize i;

	for (i = 0; i < 95; i = i + 1)
	{
		if (func_620(i, 2) == false || func_620(i, 4) == false || bParam1)
			MISC::COPY_SCRIPT_STRUCT(&Global_40.f_7157[i /*3*/], &uParam0->[i /*3*/], 3);
	}

	return;
}

int func_362(Ped pedParam0, Hash hParam1, Hash hParam2, int iParam3, BOOL bParam4, BOOL bParam5, BOOL bParam6, BOOL bParam7, BOOL bParam8, BOOL bParam9) // Position - 0xAC66 (44134)
{
	var unk;
	int num;

	if (iParam3 == -358215195)
	{
		unk = { func_698(hParam1, true, false) };
		iParam3 = func_699(unk.f_4);
	
		if (iParam3 == -358215195)
			return 0;
	}

	if (!func_701(hParam1, hParam2, func_700(iParam3, 1), bParam4, bParam9))
		return 0;

	func_702(true, func_2() == -1 && bParam5, true);

	switch (iParam3)
	{
		case 1108822547:
			if (func_703(32768) && hParam1 != Global_1946054.f_57[func_700(iParam3, 1) /*11*/])
			{
				func_704();
				func_325(22, iParam3, 256, 0, false);
			}
		
			PED::CLEAR_PED_DAMAGE_DECAL_BY_ZONE(pedParam0, 2, "ALL");
			PED::CLEAR_PED_BLOOD_DAMAGE_BY_ZONE(pedParam0, 2);
			break;
	
		case 1145151482:
		case 1742327865:
			if (bParam8 && hParam1 != Global_1946054.f_57[func_700(iParam3, 1) /*11*/])
				func_325(31, 0, 0, 0, false);
			break;
	}

	if (!bParam6)
	{
		if (bParam7)
			func_325(22, iParam3, 0, 0, false);
	
		return 1;
	}

	num = func_705(iParam3);

	if (PED::IS_PED_A_PLAYER(pedParam0))
	{
		func_325(19, 0, num, 0, false);
	
		if (iParam3 == 1742327865 || iParam3 == 1108822547 || iParam3 == 1145151482)
		{
			func_706(0);
			func_707(36, 0, 0);
		}
	}
	else
	{
		num = num | 1;
		func_325(19, 0, num, pedParam0, false);
	}

	return 1;
}

void func_363(eStackSize essParam0, BOOL bParam1, BOOL bParam2) // Position - 0xADD5 (44501)
{
	if (!func_327(essParam0))
		return;

	if (bParam1)
	{
		func_658(essParam0, 16777216);
		func_364(essParam0, true, 350);
	
		if (bParam2)
			Global_1888801[essParam0 /*35*/].f_31 = 1;
	}
	else
	{
		func_659(essParam0, 16777216);
		func_364(essParam0, false, 350);
	}

	return;
}

void func_364(eStackSize essParam0, BOOL bParam1, eStackSize essParam2) // Position - 0xAE2C (44588)
{
	Volume volume;
	BOOL flag;
	int num;
	int num2;

	if (!func_327(essParam0))
		return;

	if (func_708(essParam0) && !bParam1)
		return;

	if (VOLUME::DOES_VOLUME_EXIST(Global_1888801[essParam0 /*35*/].f_5))
		volume = Global_1888801[essParam0 /*35*/].f_5;
	else
		volume = func_709(essParam0);

	flag = func_710(essParam0, 33554432);

	if (bParam1)
	{
		num = func_711(essParam0);
	
		if (essParam2 > num || !func_71(func_712(essParam0)))
		{
			func_713(essParam0, func_72());
			func_714(essParam0, essParam2);
		}
	
		if (!flag)
		{
			func_658(essParam0, 33554432);
		
			if (VOLUME::DOES_VOLUME_EXIST(volume))
			{
				if (essParam0 == 38)
					num2 = 0;
				else
					num2 = 1;
			
				PATHFIND::_0xF2A2177AC848B3A8(volume, 0, num2);
			}
		}
	}
	else if (flag)
	{
		func_659(essParam0, 33554432);
		func_713(essParam0, -15);
	
		if (VOLUME::DOES_VOLUME_EXIST(volume))
			PATHFIND::_0xF2A2177AC848B3A8(volume, 1, 1);
	}

	func_715(essParam0);
	return;
}

BOOL func_365(eStackSize essParam0) // Position - 0xAF28 (44840)
{
	return essParam0 > -1 && essParam0 < 6;
}

void func_366(eStackSize essParam0, BOOL bParam1) // Position - 0xAF3D (44861)
{
	if (!func_365(essParam0))
		return;

	if (bParam1)
	{
		func_716(essParam0, 2);
	}
	else
	{
		func_717(essParam0, 1);
		func_717(essParam0, 2);
	}

	func_718(essParam0, bParam1);
	return;
}

BOOL func_367(Hash hParam0) // Position - 0xAF77 (44919)
{
	return hParam0 > -1 && hParam0 < 17;
}

void func_368(Hash hParam0, BOOL bParam1, BOOL bParam2) // Position - 0xAF8D (44941)
{
	if (!func_367(hParam0))
		return;

	func_719(hParam0, 8);

	if (bParam1)
	{
		if (bParam2)
			func_720(hParam0, 8);
	
		func_720(hParam0, 2);
		func_721(hParam0, true);
	}
	else
	{
		func_719(hParam0, 2);
		func_721(hParam0, false);
	}

	return;
}

void func_369(eStackSize essParam0) // Position - 0xAFDB (45019)
{
	eStackSize stackSize;

	stackSize = func_722(essParam0, false);

	if (!func_386(stackSize))
		return;
	else if (func_387(stackSize))
		return;

	if (!func_388(stackSize, 0, 255, 0))
		return;

	stackSize == 173210050;
	return;
}

void func_370(Hash hParam0, int iParam1) // Position - 0xB023 (45091)
{
	hParam0->f_2 = hParam0->f_2 || iParam1;
	return;
}

BOOL func_371(eStackSize essParam0) // Position - 0xB036 (45110)
{
	if (!func_723(essParam0))
		return false;

	return Global_32074.f_4[essParam0 /*4*/].f_3;
}

BOOL func_372(eStackSize essParam0) // Position - 0xB057 (45143)
{
	if (!func_723(essParam0))
		return false;

	return Global_1327590.f_23[essParam0 /*17*/];
}

void func_373(eStackSize essParam0, BOOL bParam1) // Position - 0xB077 (45175)
{
	if (!func_723(essParam0))
		return;

	if (bParam1)
	{
	}

	Global_32074.f_4[essParam0 /*4*/].f_3 = bParam1;
	return;
}

void func_374() // Position - 0xB0A1 (45217)
{
	func_724();

	if (!func_725())
	{
		func_726(&Global_0);
		return;
	}

	if (func_2() == -1)
	{
		if ((float)MISC::GET_GAME_TIMER() - Global_0.f_6 + (func_727(Global_36, Global_0.f_3) * 1000f) > 300000f)
			if (!func_728() && !func_5(&Global_0, 3))
				func_510(false, -1);
	
		if (func_5(&Global_0, 1024))
		{
			func_729(0, false);
			Global_0.f_6 = MISC::GET_GAME_TIMER();
			Global_0.f_3 = { Global_36 };
			func_730(&Global_0, 1024);
		}
	}

	if (func_5(&Global_0, 3))
		func_731();
	else if (func_5(&Global_0, 8))
		func_732();

	return;
}

BOOL func_375(eStackSize essParam0, int iParam1, BOOL bParam2, BOOL bParam3, BOOL bParam4) // Position - 0xB163 (45411)
{
	if (!func_18(essParam0))
		return true;

	if (!func_413(essParam0, false))
	{
		if (iParam1 == 0)
			return true;
	
		func_82(essParam0, false);
	}

	if (bParam2)
		if (!func_460(Global_1347702[essParam0 /*49*/].f_13, 1024))
			func_733(&(Global_1347702[essParam0 /*49*/].f_13), 1024);

	if (bParam4 && !func_460(Global_1347702[essParam0 /*49*/].f_13, 8192))
		func_733(&(Global_1347702[essParam0 /*49*/].f_13), 8192);

	if (SCRIPTS::IS_THREAD_ACTIVE(Global_1347702[essParam0 /*49*/].f_42, false))
	{
		if (func_460(Global_1347702[essParam0 /*49*/].f_13, 64))
			return true;
	
		return false;
	}

	if (!func_466(essParam0))
		func_240(Global_1347702[essParam0 /*49*/].f_15);
	else if (bParam3 && !func_734(Global_1347702[essParam0 /*49*/].f_15))
		func_243(Global_1347702[essParam0 /*49*/].f_15);

	if (!func_460(Global_1347702[essParam0 /*49*/].f_13, 256))
		func_733(&(Global_1347702[essParam0 /*49*/].f_13), 256);

	return false;
}

BOOL func_376(eStackSize essParam0) // Position - 0xB285 (45701)
{
	eStackSize i;

	if (!func_18(essParam0))
		return false;

	for (i = 0; i < Global_1879534.f_7300; i = i + 1)
	{
		if (!MISC::IS_BIT_SET(Global_1879534.f_7301.f_2[i /*4*/], 2))
		{
			if (MISC::IS_BIT_SET(Global_1879534.f_7301.f_2[i /*4*/], 1))
			{
				switch (Global_1879534.f_1911[Global_1879534.f_7301.f_2[i /*4*/].f_1 /*3*/])
				{
					case 987244216:
						if (Global_1879534.f_1911[Global_1879534.f_7301.f_2[i /*4*/].f_1 /*3*/].f_2 == essParam0)
							return true;
						break;
				}
			}
		}
	}

	return false;
}

BOOL func_377(eStackSize essParam0) // Position - 0xB329 (45865)
{
	if (essParam0 != -1)
		return true;

	return false;
}

void func_378(eStackSize essParam0) // Position - 0xB33C (45884)
{
	if (!func_377(essParam0))
		return;

	!func_735(essParam0);
	Global_32074.f_2697.f_6[essParam0 /*6*/].f_4 = 1;
	return;
}

void func_379(Hash hParam0) // Position - 0xB36A (45930)
{
	if (!func_377(hParam0))
		return;

	!func_735(hParam0);
	Global_32074.f_2697.f_6[hParam0 /*6*/].f_4 = 0;
	return;
}

int func_380(eStackSize essParam0, eStackSize essParam1) // Position - 0xB398 (45976)
{
	Hash chalHash;
	Hash goalHash;

	if (!func_736(essParam0))
		return 0;

	if (!func_70())
		return 0;

	if (!func_737(essParam0, &chalHash, &goalHash))
		return 0;

	if (chalHash == joaat("SP_ACHIEVEMENTS") && Global_1572887.f_12 != -1)
		return 0;

	STATS::CHAL_ADD_GOAL_PROGRESS_INT(chalHash, goalHash, essParam1);
	return 1;
}

BOOL func_381(eStackSize essParam0) // Position - 0xB3F3 (46067)
{
	return Global_40.f_9052.f_21 && essParam0 != false;
}

BOOL func_382(eStackSize essParam0, var uParam1) // Position - 0xB408 (46088)
{
	int i;
	int num;

	i = 0;
	num = 0;
	num = *uParam1;

	if (num <= 0 || num < 10)
		return false;

	for (i = 0; i < *uParam1; i = i + 1)
	{
		uParam1->[i] = 0;
	}

	switch (essParam0)
	{
		case 1:
			uParam1->[0] = joaat("COACH_BUGGY01");
			uParam1->[1] = joaat("COACH_BUGGY02");
			uParam1->[2] = joaat("COACH_BUGGY03");
			break;
	
		case 2:
			uParam1->[0] = joaat("COACH_CART01");
			uParam1->[1] = joaat("COACH_CART03");
			uParam1->[2] = joaat("COACH_CART04");
			uParam1->[3] = joaat("COACH_CART05");
			uParam1->[4] = joaat("COACH_CART06");
			uParam1->[5] = joaat("COACH_CART07");
			uParam1->[6] = joaat("COACH_CART08");
			break;
	
		case 3:
			uParam1->[0] = joaat("COACH_CHUCKWAGON001X");
			uParam1->[1] = joaat("COACH_CHUCKWAGON002X");
			uParam1->[2] = joaat("COACH_WAGON02");
			uParam1->[3] = joaat("COACH_WAGON03");
			uParam1->[4] = joaat("COACH_WAGON04");
			uParam1->[5] = joaat("COACH_WAGON05");
			uParam1->[6] = joaat("COACH_WAGON06");
			uParam1->[7] = joaat("COACH_UTILITYWAGON");
			break;
	
		case 4:
			uParam1->[0] = joaat("COACH_STAGECOACH001X");
			uParam1->[1] = joaat("COACH_STAGECOACH002X");
			uParam1->[2] = joaat("COACH_STAGECOACH003X");
			uParam1->[3] = joaat("COACH_STAGECOACH004X");
			uParam1->[4] = joaat("COACH_STAGECOACH005X");
			uParam1->[5] = joaat("COACH_STAGECOACH006X");
			uParam1->[6] = joaat("COACH_COACH003");
			uParam1->[7] = joaat("COACH_COACH004");
			uParam1->[8] = joaat("COACH_COACH005");
			uParam1->[9] = joaat("COACH_COACH006");
			break;
	
		case 5:
			uParam1->[0] = joaat("COACH_SUPPLYWAGON");
			uParam1->[1] = -714135711;
			uParam1->[2] = -1012628532;
			uParam1->[3] = joaat("COACH_LOGWAGON");
			uParam1->[4] = joaat("COACH_COALWAGON");
			break;
	
		case 6:
			uParam1->[0] = -714135711;
			uParam1->[1] = -1012628532;
			break;
	
		case 7:
			uParam1->[0] = joaat("COACH_LOGWAGON");
			break;
	
		case 8:
			uParam1->[0] = joaat("COACH_COALWAGON");
			break;
	
		case 9:
			uParam1->[0] = joaat("COACH_ARMOREDWAGON");
			break;
	
		case 10:
			uParam1->[0] = 0;
			break;
	
		default:
			return false;
	}

	return true;
}

BOOL func_383(char* sParam0, var uParam1, int* piParam2, Hash hParam3, BOOL bParam4) // Position - 0xB637 (46647)
{
	*uParam1 = INVENTORY::_INVENTORY_CREATE_ITEM_COLLECTION(func_738(bParam4), sParam0, hParam3, piParam2);

	if (*uParam1 >= 0)
		return true;

	return false;
}

BOOL func_384(Any* panParam0, int iParam1, int iParam2, int iParam3) // Position - 0xB65E (46686)
{
	if (iParam2 < 0)
		return false;

	if (iParam1 < 0 || iParam1 >= iParam3)
		return false;

	if (!INVENTORY::_INVENTORY_GET_ITEM_FROM_COLLECTION_INDEX(iParam2, iParam1, panParam0))
		return false;

	return true;
}

int func_385(int iParam0) // Position - 0xB699 (46745)
{
	if (iParam0 < 0)
		return 0;

	if (!INVENTORY::_INVENTORY_RELEASE_ITEM_COLLECTION(iParam0))
		return 0;

	return 1;
}

BOOL func_386(eStackSize essParam0) // Position - 0xB6BA (46778)
{
	return essParam0 != 0;
}

BOOL func_387(eStackSize essParam0) // Position - 0xB6C6 (46790)
{
	int i;

	if (!func_386(essParam0))
		return false;

	if (NETWORK::NETWORK_AWARD_HAS_REACHED_MAXCLAIM(essParam0))
		return true;

	for (i = 0; i < Global_1223409; i = i + 1)
	{
		if (Global_1223409.f_1[i /*22*/].f_4 == essParam0)
			return true;
	}

	return false;
}

BOOL func_388(eStackSize essParam0, int iParam1, Player plParam2, int iParam3) // Position - 0xB714 (46868)
{
	var unk;

	return func_739(essParam0, &unk, iParam1, plParam2, iParam3);
}

BOOL func_389(int iParam0) // Position - 0xB72A (46890)
{
	if (Global_1224367.f_1 >= 3)
		return true;

	if (iParam0 == 255)
		iParam0 = PLAYER::NETWORK_PLAYER_ID_TO_INT();

	if (iParam0 < 0 || iParam0 >= 32)
		return false;

	if (iParam0 == 255)
		return true;

	if (func_740(29, iParam0))
		return true;

	if (func_741(iParam0))
		return true;

	return false;
}

BOOL func_390(Player plParam0) // Position - 0xB78B (46987)
{
	int num;

	num = func_742(plParam0);

	if (num < 0)
		return true;

	return func_743(&Global_1131585.f_12.f_3719.f_772[num /*4*/], 1);
}

void func_391(eStackSize essParam0, eStackSize essParam1) // Position - 0xB7BA (47034)
{
	BOOL flag;

	flag = false;

	if (MISC::IS_BIT_SET(Global_1879534.f_7301.f_2[essParam1 /*4*/], 1))
	{
		MISC::CLEAR_BIT(&Global_1879534.f_7301.f_2[essParam1 /*4*/], 1);
		flag = true;
	}

	if (!MISC::IS_BIT_SET(Global_1879534.f_7301.f_2[essParam0 /*4*/], 1))
	{
		MISC::SET_BIT(&Global_1879534.f_7301.f_2[essParam0 /*4*/], 1);
		flag = true;
	}

	flag;
	return;
}

BOOL func_392() // Position - 0xB81F (47135)
{
	if (!NETWORK::NETWORK_IS_GAME_IN_PROGRESS())
		return false;

	if (NETWORK::NETWORK_SESSION_IS_ANY_REQUEST_IN_PROGRESS())
		return false;

	if (!func_744())
		return false;

	if (!func_745())
		return false;

	if (!func_746())
		return false;

	if (func_747())
		return false;

	return true;
}

int func_393(eStackSize essParam0) // Position - 0xB86E (47214)
{
	int i;
	int num;

	i = 0;
	num = -1;

	for (i = 0; i < 5; i = i + 1)
	{
		if (Global_1887078.f_1696[i /*2*/] != -1)
		{
		}
		else
		{
			Global_1887078.f_1719 = Global_1887078.f_1719 + 1;
			Global_1887078.f_1696[i /*2*/] = Global_1887078.f_1719;
			Global_1887078.f_1696[i /*2*/].f_1 = essParam0;
			num = Global_1887078.f_1719;
			break;
		}
	}

	return num;
}

void func_394(int iParam0) // Position - 0xB8DF (47327)
{
	Global_1887078.f_1718 = iParam0;
	return;
}

BOOL func_395(int iParam0) // Position - 0xB8F0 (47344)
{
	int i;

	if (iParam0 == 0)
		return false;

	i = 0;

	for (i = 0; i < 10; i = i + 1)
	{
		if (Global_1887078.f_1707[i] == iParam0)
			return true;
	}

	return false;
}

void func_396() // Position - 0xB92D (47405)
{
	int num;
	int i;
	eStackSize stackSize;
	BOOL flag;

	if (func_2() != -1)
		return;

	num = 0;

	for (i = Global_40.f_450 - 1; i >= 0; i = i + -1)
	{
		stackSize = Global_40.f_450[i];
	
		if (func_18(stackSize))
		{
			if (func_19(Global_1347702[stackSize /*49*/].f_12, 2097152))
			{
				func_247(stackSize, 1, 1, 1, 32);
				func_248(stackSize, 1, 1);
			
				if (func_748(stackSize, 4))
					func_749(stackSize, true);
			}
		}
	}

	func_299(-2114196387, 1, true, -142743235, false);
	func_299(1824375265, 1, true, -142743235, false);
	func_299(-826084296, 1, true, -142743235, false);
	func_750(67);

	if (!func_751(57))
		if (func_226(Global_1347702[102 /*49*/].f_15, true))
			if (!func_226(Global_1347702[103 /*49*/].f_15, true))
				func_82(104, false);

	num = 0;

	if (num == 0)
	{
		if (!func_751(22))
		{
			func_750(22);
			func_299(joaat("DOCUMENT_BOUNTY_POSTER_CHAIN_GANG"), 5, true, -142743235, false);
			func_82(30, false);
		}
	}

	num = 0;

	if (num == 0)
	{
		if (func_226(Global_1347702[28 /*49*/].f_15, true))
		{
			if (!func_226(Global_1347702[29 /*49*/].f_15, true))
			{
				func_752(29);
				func_752(28);
				func_299(joaat("DOCUMENT_CALLOWAY_NOTE"), 1, true, -142743235, false);
				func_82(28, false);
			
				if (!UILOG::_UILOG_IS_ENTRY_REGISTERED(func_753(27), func_754(27)))
					func_755(27);
			
				func_478(27);
			}
		}
		else if (!func_226(Global_1347702[85 /*49*/].f_15, true) && func_226(Global_1347702[84 /*49*/].f_15, true))
		{
			func_752(85);
			func_752(84);
			func_82(84, false);
		}
	}

	num = 0;

	if (num == 0)
	{
		if (!func_751(50))
		{
			flag = false;
		
			if (func_83(89))
				flag = true;
		
			func_750(50);
			func_82(89, false);
		
			if (flag)
				func_756(Global_1347702[89 /*49*/].f_15, 1);
		}
	}

	num = 0;

	if (num == 0)
	{
		if (func_226(Global_1347702[124 /*49*/].f_15, true))
		{
			if (!func_226(Global_1347702[125 /*49*/].f_15, true))
			{
				func_752(125);
				func_752(124);
				func_82(124, false);
				func_299(-654032793, 1, true, -142743235, false);
			
				if (!UILOG::_UILOG_IS_ENTRY_REGISTERED(func_753(123), func_754(123)))
					func_755(123);
			
				func_478(123);
			}
		}
	}

	num = 0;

	if (num == 0)
	{
		if (func_226(Global_1347702[143 /*49*/].f_15, true) && !func_226(Global_1347702[144 /*49*/].f_15, true))
		{
			func_752(144);
			func_752(143);
			func_82(143, false);
		}
	}

	num = 0;

	if (num == 0)
	{
		if (func_81())
		{
			if (func_226(Global_1347702[151 /*49*/].f_15, true) && !func_226(Global_1347702[152 /*49*/].f_15, true))
			{
				func_752(152);
				func_752(151);
				func_82(151, false);
			}
		}
	}

	return;
}

eStackSize func_397(int iParam0) // Position - 0xBC52 (48210)
{
	if (!func_20(iParam0))
		return -1;

	return func_757(iParam0);
}

Hash func_398(int iParam0) // Position - 0xBC6E (48238)
{
	if (!func_20(iParam0))
		return -15;

	return func_758(iParam0);
}

BOOL func_399(Hash hParam0) // Position - 0xBC8C (48268)
{
	return Global_1899515 > hParam0;
}

void func_400(eStackSize essParam0) // Position - 0xBC9B (48283)
{
	var statId;

	if (essParam0 < 0)
		essParam0 = 0;

	Global_40.f_4283.f_324 = essParam0;
	statId = { func_759(joaat("CAMP_FUNDS_CASH")) };
	STATS::STAT_ID_SET_INT(&statId, essParam0, true);
	return;
}

void func_401(eStackSize essParam0, BOOL bParam1) // Position - 0xBCCE (48334)
{
	if (essParam0 <= 0)
		return;

	if (Global_40.f_4283.f_324 + essParam0 < 0)
		return;

	func_400(Global_40.f_4283.f_324 + essParam0);

	if (bParam1)
		func_380(9, essParam0);

	return;
}

void func_402(eStackSize essParam0) // Position - 0xBD10 (48400)
{
	int num;

	if (essParam0 <= 0)
		return;

	num = Global_40.f_4283.f_324 - essParam0;

	if (num < 0)
		num = 0;

	func_400(num);
	return;
}

void func_403(Hash hParam0) // Position - 0xBD3E (48446)
{
	var statId;

	if (hParam0 < 0)
		hParam0 = 0;

	Global_40.f_4283.f_325 = hParam0;
	statId = { func_759(joaat("GANG_SAVINGS_CASH")) };
	STATS::STAT_ID_SET_INT(&statId, hParam0, true);
	return;
}

void func_404(eStackSize essParam0) // Position - 0xBD71 (48497)
{
	if (essParam0 <= 0)
		return;

	if (Global_40.f_4283.f_325 + essParam0 < 0)
		return;

	func_403(Global_40.f_4283.f_325 + essParam0);
	return;
}

void func_405(eStackSize essParam0) // Position - 0xBDA5 (48549)
{
	Hash hash;

	if (essParam0 <= 0)
		return;

	hash = Global_40.f_4283.f_325 - essParam0;

	if (hash < 0)
		hash = 0;

	func_403(hash);
	return;
}

BOOL func_406(eStackSize essParam0) // Position - 0xBDD3 (48595)
{
	return essParam0 > -1 && essParam0 < 954;
}

int func_407(eStackSize essParam0) // Position - 0xBDEA (48618)
{
	Ped perscharPedIndex;

	if (!func_406(essParam0))
		return 0;

	if (!func_760(func_266(essParam0)))
		return 1;

	if (!PERSCHAR::_IS_PERSISTENT_CHARACTER_VALID(func_761(essParam0)))
		return 0;

	if (NETWORK::NETWORK_IS_IN_SESSION())
		if (!NETWORK::NETWORK_HAS_CONTROL_OF_ENTITY(PERSCHAR::_GET_PERSCHAR_PED_INDEX(func_761(essParam0))))
			return 1;

	perscharPedIndex = PERSCHAR::_GET_PERSCHAR_PED_INDEX(func_761(essParam0));

	if (ENTITY::DOES_ENTITY_EXIST(perscharPedIndex))
		if (!ENTITY::_DOES_THREAD_OWN_THIS_ENTITY(perscharPedIndex))
			ENTITY::SET_ENTITY_AS_MISSION_ENTITY(perscharPedIndex, true, true);

	PERSCHAR::_FORCE_DESPAWN_PERSCHAR(func_761(essParam0));
	return 1;
}

int func_408(eStackSize essParam0) // Position - 0xBE73 (48755)
{
	if (!func_406(essParam0))
		return 0;

	if (!func_760(func_266(essParam0)))
		return 1;

	if (!PERSCHAR::_IS_PERSISTENT_CHARACTER_VALID(func_761(essParam0)))
		return 0;

	PERSCHAR::_0x4F81EAD1DE8FA19B(func_761(essParam0));
	return 1;
}

void func_409(var uParam0, int iParam1) // Position - 0xBEB8 (48824)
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

void func_410(var uParam0, int iParam1) // Position - 0xBF3E (48958)
{
	if (iParam1 < 0 || iParam1 > 11)
		return;

	*uParam0 = *uParam0 - *uParam0 & 62914560;
	*uParam0 = *uParam0 || BUILTIN::SHIFT_LEFT(iParam1, 22);
	return;
}

void func_411(var uParam0, int iParam1) // Position - 0xBF7A (49018)
{
	int num;
	int num2;

	num = func_68(*uParam0);
	num2 = func_69(*uParam0);

	if (iParam1 < 1 || iParam1 > func_223(num, num2))
		return;

	*uParam0 = *uParam0 - *uParam0 & 4063232;
	*uParam0 = *uParam0 || BUILTIN::SHIFT_LEFT(iParam1, 17);
	return;
}

int func_412(int iParam0) // Position - 0xBFCD (49101)
{
	if (!func_20(iParam0))
		return -1;

	return func_762(iParam0);
}

BOOL func_413(eStackSize essParam0, BOOL bParam1) // Position - 0xBFE9 (49129)
{
	int i;

	if (func_2() != -1)
		return false;

	for (i = 0; i <= Global_40.f_1094 - 1; i = i + 1)
	{
		if (Global_40.f_450[i] == essParam0)
			if (!bParam1 || Global_1347702[i /*49*/].f_13 & 16384 == 0)
				return true;
	}

	return false;
}

void func_414(Hash hParam0) // Position - 0xC047 (49223)
{
	int num;
	int i;

	if (Global_1347702[hParam0 /*49*/].f_13 & 2 == 0)
	{
		num = 0;
	
		for (i = 0; i <= 4; i = i + 1)
		{
			if (func_250(Global_1347702[hParam0 /*49*/].f_29[i]))
				func_764(&num, func_763(Global_1347702[hParam0 /*49*/].f_29[i]));
		}
	
		if (num == 0)
			func_733(&(Global_1347702[hParam0 /*49*/].f_13), 2);
		else if (Global_1347702[hParam0 /*49*/].f_12 & 1 != 0)
			if (func_236(num, Global_1347702[hParam0 /*49*/].f_15, 1, Global_1347702[hParam0 /*49*/].f_27, func_86()))
				func_733(&(Global_1347702[hParam0 /*49*/].f_13), 2);
		else
			func_733(&(Global_1347702[hParam0 /*49*/].f_13), 2);
	}

	return;
}

BOOL func_415(int iParam0) // Position - 0xC10C (49420)
{
	return func_412(iParam0) == 0;
}

BOOL func_416(Player plParam0, BOOL bParam1, BOOL bParam2, BOOL bParam3) // Position - 0xC11C (49436)
{
	var data;
	int i;
	Hash crimeType;

	if (plParam0 == PLAYER::PLAYER_ID())
		return func_765(bParam1, bParam2, bParam3);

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

BOOL func_417(var uParam0, int iParam1) // Position - 0xC251 (49745)
{
	BOOL flag;

	flag = *uParam0 && iParam1;

	if (!(flag == false))
		return 1;

	return 0;
}

BOOL func_418() // Position - 0xC271 (49777)
{
	int currentMessage;

	currentMessage = UIFEED::UI_FEED_GET_CURRENT_MESSAGE(1);
	return currentMessage != 0 && UIFEED::_UI_FEED_GET_MESSAGE_STATE(currentMessage) == 4;
}

BOOL func_419(Hash hParam0) // Position - 0xC291 (49809)
{
	if (func_2() == false)
		return true;

	switch (hParam0)
	{
		case 18:
			return func_226(Global_1347702[21 /*49*/].f_15, true);
	
		case 44:
			return func_226(Global_1347702[83 /*49*/].f_15, true);
	}

	return true;
}

BOOL func_420(eStackSize essParam0, BOOL bParam1) // Position - 0xC2E4 (49892)
{
	if (bParam1 != -1)
		return false;

	if (func_422(essParam0))
	{
		switch (essParam0)
		{
			case 14:
			case 34:
				return false;
		}
	}

	switch (essParam0)
	{
		case 5:
		case 8:
		case 10:
		case 12:
		case 13:
		case 14:
		case 18:
		case 21:
		case 27:
		case 28:
		case 29:
		case 34:
		case 40:
		case 41:
		case 44:
		case 46:
		case 48:
		case 51:
		case 54:
		case 55:
		case 63:
			return true;
	}

	return false;
}

BOOL func_421(int iParam0, int iParam1) // Position - 0xC3A8 (50088)
{
	return iParam0->f_63 && iParam1 != false;
}

BOOL func_422(Hash hParam0) // Position - 0xC3B9 (50105)
{
	switch (hParam0)
	{
		case 14:
		case 34:
			return !func_766(&Global_1835011[hParam0 /*74*/]);
	}

	return false;
}

Vector3 func_423(Hash hParam0) // Position - 0xC3E9 (50153)
{
	switch (hParam0)
	{
		case 14:
			return -240.576f, 769.614f, 117.085f;
	
		case 34:
			return 2544.9822f, -1187.3444f, 52.3104f;
	}

	return Global_1835011[hParam0 /*74*/].f_18;
}

Vector3 func_424(Hash hParam0) // Position - 0xC43B (50235)
{
	if (func_422(hParam0))
		return func_423(hParam0);

	return Global_1835011[hParam0 /*74*/].f_18;
}

Vector3 func_425(Hash hParam0) // Position - 0xC461 (50273)
{
	switch (hParam0)
	{
		case 14:
			return 7.5f, 8f, 5f;
	
		default:
		
	}

	return 5f, 5f, 5f;
}

int func_426(Hash hParam0) // Position - 0xC488 (50312)
{
	switch (hParam0)
	{
		case 14:
			return 19;
	
		default:
		
	}

	return 0;
}

Vector3 func_427(Hash hParam0) // Position - 0xC4A4 (50340)
{
	switch (hParam0)
	{
		case 8:
			return 891.27f, 1279.39f, 234.14f;
	
		case 12:
			return -1541.14f, -305.74f, Global_1835011[hParam0 /*74*/].f_18.f_2;
	
		case 27:
			return 2604.7424f, -1212.2946f, 52.3389f;
	
		case 29:
			return 2715.245f, -1356.5518f, Global_1835011[hParam0 /*74*/].f_18.f_2;
	
		case 39:
			return 4432.49f, -3404.77f, Global_1835011[hParam0 /*74*/].f_18.f_2;
	
		case 41:
			return 1332.6323f, -7248.313f, 55.5522f;
	}

	return Global_1835011[hParam0 /*74*/].f_18;
}

float func_428(Hash hParam0) // Position - 0xC577 (50551)
{
	switch (hParam0)
	{
		case 8:
			return 54f;
	
		case 12:
			return 45f;
	
		case 27:
			return 35f;
	
		case 41:
			return 50f;
	
		case 54:
			return 17.5f;
	
		default:
		
	}

	return 25f;
}

void func_429(int iParam0, int iParam1) // Position - 0xC5D2 (50642)
{
	if (!func_241(iParam0))
		return;

	Global_1898346[iParam0 /*6*/].f_1 = Global_1898346[iParam0 /*6*/].f_1 || iParam1;
	return;
}

void func_430(int iParam0, int iParam1) // Position - 0xC5FE (50686)
{
	if (!func_241(iParam0))
		return;

	Global_1898346[iParam0 /*6*/].f_1 = Global_1898346[iParam0 /*6*/].f_1 - Global_1898346[iParam0 /*6*/].f_1 && iParam1;
	return;
}

void func_431(var uParam0, int iParam1) // Position - 0xC635 (50741)
{
	*uParam0 = *uParam0 || iParam1;
	return;
}

eStackSize func_432(eStackSize essParam0) // Position - 0xC646 (50758)
{
	switch (essParam0)
	{
		case -1:
			return -1;
	
		case 0:
			return 43;
	
		case 1:
			return 71;
	
		case 2:
			return 98;
	
		case 3:
			return 9;
	
		case 4:
			return 58;
	
		case 5:
			return 4;
	
		case 6:
			return 79;
	
		case 7:
			return 22;
	
		case 8:
			return 37;
	
		default:
		
	}

	essParam0 != -1;
	return -1;
}

BOOL func_433(int iParam0) // Position - 0xC6C9 (50889)
{
	if (iParam0 >= 0 && iParam0 < Global_36308)
		return MAP::DOES_BLIP_EXIST(Global_36308[iParam0]);

	return false;
}

BOOL func_434(eStackSize essParam0) // Position - 0xC6F2 (50930)
{
	if (!func_767(Global_40.f_4283))
	{
		if (!ENTITY::DOES_ENTITY_EXIST(Global_35))
			return true;
	
		if (func_768(essParam0))
			if (BUILTIN::VDIST(Global_36, func_769(essParam0)) < BUILTIN::VDIST(Global_36, Global_1888801[essParam0 /*35*/].f_15))
				return MISC::GET_DISTANCE_BETWEEN_COORDS(Global_36, func_769(essParam0), false) <= func_770();
	
		return MISC::GET_DISTANCE_BETWEEN_COORDS(Global_36, Global_1888801[essParam0 /*35*/].f_15, false) <= func_770();
	}

	return func_771();
}

BOOL func_435(Hash hParam0, BOOL bParam1, eStackSize essParam2) // Position - 0xC782 (51074)
{
	if (hParam0 == 18)
		return false;

	if (hParam0 == 71)
		return false;

	if (bParam1 && MAP::DOES_BLIP_EXIST(Global_1835011[hParam0 /*74*/].f_27) && Global_1835011[hParam0 /*74*/].f_21 == essParam2)
		return true;

	return false;
}

void func_436(int iParam0, BOOL bParam1, BOOL bParam2, eStackSize essParam3) // Position - 0xC7CF (51151)
{
	Hash hash;
	Hash hash2;
	Hash styleHash;

	if (!func_20(iParam0))
		return;

	switch (func_772(iParam0))
	{
		case 1:
			hash = func_17(iParam0);
		
			if (func_773(hash, bParam1, bParam2, essParam3) && Global_1357549.f_1709 > 1)
				if (func_420(hash, -1) && !Global_1835011[hash /*74*/].f_70 && Global_1835011[hash /*74*/].f_63 & 2 == 0)
					styleHash = joaat("BLIP_STYLE_MISSION_RADIUS_HIDDEN");
				else
					styleHash = joaat("BLIP_STYLE_MISSION_HIDDEN");
			else if (func_420(hash, -1) && !Global_1835011[hash /*74*/].f_70 && Global_1835011[hash /*74*/].f_63 & 2 == 0)
				styleHash = joaat("BLIP_STYLE_MISSION_RADIUS");
			else
				styleHash = joaat("BLIP_STYLE_MISSION");
		
			if (Global_1835011[hash /*74*/].f_28 != styleHash)
			{
				MAP::_BLIP_ADD_STYLE(Global_1835011[hash /*74*/].f_27, styleHash);
			
				if (!func_230(hash))
					MAP::BLIP_ADD_MODIFIER(Global_1835011[hash /*74*/].f_27, joaat("BLIP_MODIFIER_KEY_MISSION"));
			
				if (func_421(&Global_1835011[hash /*74*/], 2))
					MAP::BLIP_ADD_MODIFIER(Global_1835011[hash /*74*/].f_27, joaat("BLIP_MODIFIER_LOCKED"));
			
				Global_1835011[hash /*74*/].f_28 = styleHash;
			}
			break;
	
		case 8:
			hash2 = func_17(iParam0);
		
			if (func_774(hash2, bParam1, bParam2, essParam3) && Global_1357549.f_1709 > 1)
			{
				switch (func_775(hash2))
				{
					case joaat("BLIP_STYLE_RCM_BOUNTY"):
						styleHash = joaat("BLIP_STYLE_RCM_BOUNTY_HIDDEN");
						break;
				
					case joaat("BLIP_STYLE_RCM"):
						styleHash = joaat("BLIP_STYLE_RCM_HIDDEN");
						break;
				
					case joaat("BLIP_STYLE_MISSION"):
						styleHash = joaat("BLIP_STYLE_MISSION_HIDDEN");
						break;
				
					case joaat("BLIP_STYLE_RCM_TRACKED"):
						styleHash = joaat("BLIP_STYLE_RCM_TRACKED_HIDDEN");
						break;
				
					default:
						styleHash = joaat("BLIP_STYLE_RCM_HIDDEN");
						break;
				}
			}
			else
			{
				styleHash = func_775(hash2);
			}
		
			if (Global_1347702[hash2 /*49*/].f_38 != styleHash)
			{
				MAP::_BLIP_ADD_STYLE(Global_1347702[hash2 /*49*/].f_37, styleHash);
				func_776(hash2);
				Global_1347702[hash2 /*49*/].f_38 = styleHash;
			}
			break;
	}

	return;
}

BOOL func_437(int iParam0) // Position - 0xC9CB (51659)
{
	int num;
	int num2;
	int offset;

	num = iParam0;
	num2 = num / 31;
	offset = num % 31;

	if (func_2() != -1)
		return MISC::IS_BIT_SET(Global_36638.f_1444[num2], offset);

	return MISC::IS_BIT_SET(Global_40.f_7832[num2], offset);
}

void func_438(int iParam0, eBlipSprite ebsParam1, BOOL bParam2) // Position - 0xCA10 (51728)
{
	int num;
	int num2;

	func_612(iParam0, &num, &num2);

	if (!func_613(iParam0, num, num2, bParam2))
		return;

	if (!func_614(iParam0, 1024))
		return;

	func_615(num, num2);
	Global_1905944.f_22[iParam0 /*9*/].f_3[0 /*2*/] = ebsParam1;
	Global_1905944.f_22[iParam0 /*9*/].f_3[0 /*2*/].f_1 = 3;
	return;
}

BOOL func_439(Ped pedParam0, Hash hParam1) // Position - 0xCA70 (51824)
{
	return PED::IS_PED_USING_SCENARIO_HASH(pedParam0, hParam1);
}

float func_440(Hash hParam0) // Position - 0xCA80 (51840)
{
	return func_428(hParam0) / 2f;
}

int func_441(const char* sParam0, int iParam1, int iParam2, int iParam3, int iParam4, BOOL bParam5) // Position - 0xCA90 (51856)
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

BOOL func_442(int iParam0, int iParam1) // Position - 0xCACB (51915)
{
	int i;

	for (i = 0; i < 27; i = i + 1)
	{
		if (func_443(i, &iParam0))
			if (Global_40.f_4942[i /*60*/].f_59 != 0 && Global_40.f_4942[i /*60*/].f_59 != iParam1)
				return true;
	}

	return false;
}

BOOL func_443(int iParam0, var uParam1) // Position - 0xCB1B (51995)
{
	int num;

	if (!func_250(iParam0))
		return false;

	num = func_763(iParam0);
	return *uParam1 && num != false;
}

void func_444(eStackSize essParam0, BOOL bParam1, BOOL bParam2) // Position - 0xCB41 (52033)
{
	if (bParam2)
		if (!func_250(essParam0))
			return;

	Global_40.f_4942[essParam0 /*60*/] = Global_40.f_4942[essParam0 /*60*/] - Global_40.f_4942[essParam0 /*60*/] && bParam1;
	return;
}

int func_445(Hash hParam0) // Position - 0xCB7D (52093)
{
	if (!func_84(hParam0))
		return 1;

	switch (hParam0)
	{
		case 0:
		case 3:
		case 16:
		case 17:
		case 26:
		case 27:
		case 29:
		case 30:
		case 31:
		case 33:
		case 37:
		case 40:
		case 47:
		case 50:
		case 51:
		case 57:
		case 58:
			return 0;
	
		case 1:
		case 5:
		case 13:
			return 2;
	
		case 2:
		case 24:
		case 43:
		case 55:
			return 3;
	
		case 4:
		case 15:
		case 18:
			return 5;
	
		case 6:
			return 4;
	
		case 10:
			return 21;
	
		case 11:
		case 12:
		case 21:
		case 54:
			return 6;
	
		case 14:
			return 1;
	
		case 19:
		case 23:
		case 38:
		case 39:
		case 41:
		case 42:
		case 48:
		case 53:
		case 66:
		case 67:
		case 76:
			return -1;
	
		case 20:
			return 8;
	
		case 22:
		case 49:
		case 52:
		case 75:
			return 7;
	
		case 25:
			return 8;
	
		case 32:
		case 44:
		case 45:
		case 46:
		case 59:
		case 69:
			return 11;
	
		case 34:
			return 23;
	
		case 35:
			return 19;
	
		case 60:
		case 77:
			return 13;
	
		case 65:
			return 14;
	
		case 70:
			return 4;
	
		case 71:
			return 13;
	
		default:
			return 1;
	}

	return -1;
}

Ped func_446(eStackSize essParam0) // Position - 0xCDB1 (52657)
{
	if (!func_479(essParam0))
		return 0;

	if (!ENTITY::DOES_ENTITY_EXIST(Global_1360165[essParam0 /*1157*/]))
		Global_1360165[essParam0 /*1157*/] = 0;

	return Global_1360165[essParam0 /*1157*/];
}

BOOL func_447(eStackSize essParam0, int iParam1, BOOL bParam2) // Position - 0xCDEB (52715)
{
	int num;
	int offset;

	if (bParam2)
		if (!func_479(essParam0))
			return false;

	func_777(iParam1, &num, &offset);
	return MISC::IS_BIT_SET(Global_1360165[essParam0 /*1157*/].f_58[num], offset);
}

float func_448(Vector3 vParam0, var uParam1, var uParam2, Vector3 vParam3, var uParam4, var uParam5) // Position - 0xCE26 (52774)
{
	vParam0.f_2 = 0f;
	vParam3.f_2 = 0f;
	return BUILTIN::VDIST2(vParam0, vParam3);
}

int func_449(int iParam0) // Position - 0xCE44 (52804)
{
	int i;

	if (Global_1898329 <= 0)
		return -1;

	i = 0;

	for (i = 0; i <= Global_1898329 - 1; i = i + 1)
	{
		if (Global_1898330[i] == iParam0)
			return i;
	}

	return -1;
}

void func_450(int iParam0, BOOL bParam1) // Position - 0xCE85 (52869)
{
	if (!func_20(iParam0))
		return;

	if (!func_415(iParam0))
		return;

	if (bParam1)
	{
		if (func_778(iParam0) == 0)
		{
		}
		else if (!STATS::STATSTRACKER_IS_INITIALIZED(func_778(iParam0)))
		{
			STATS::_0xCA41E86545413B5B(func_772(iParam0), func_17(iParam0), func_779(iParam0), func_778(iParam0), Global_36);
		}
	}

	func_780(iParam0, 1);
	bParam1 = bParam1;
	return;
}

void func_451(int iParam0, BOOL bParam1) // Position - 0xCEF6 (52982)
{
	if (Global_1898346[iParam0 /*6*/].f_2 == false || bParam1)
	{
		Global_1898346[iParam0 /*6*/].f_2 = func_56(Global_1898330[iParam0]);
		func_781(Global_1898346[iParam0 /*6*/].f_2, &(Global_1898346[iParam0 /*6*/].f_4), &(Global_1898346[iParam0 /*6*/].f_5), &(Global_1898346[iParam0 /*6*/].f_3));
	}

	return;
}

void func_452(int iParam0) // Position - 0xCF57 (53079)
{
	if (!func_20(iParam0))
		return;

	if (!func_782(iParam0))
		return;

	func_780(iParam0, 2);
	return;
}

void func_453(int iParam0) // Position - 0xCF80 (53120)
{
	func_783(true);
	return;
}

BOOL func_454(eStackSize essParam0) // Position - 0xCF8D (53133)
{
	return Global_1835011[essParam0 /*74*/].f_63 & 64512 != 0;
}

BOOL func_455(int iParam0, int iParam1) // Position - 0xCFA6 (53158)
{
	return func_241(iParam0) && Global_1898346[iParam0 /*6*/].f_1 && iParam1 != false;
}

BOOL func_456(eStackSize essParam0) // Position - 0xCFC8 (53192)
{
	if (!(essParam0 > -1 && essParam0 <= 80))
		return false;

	return func_467(Global_1835011[essParam0 /*74*/].f_1);
}

void func_457(int iParam0) // Position - 0xCFF4 (53236)
{
	int num;
	int num2;
	var unk;

	if (Global_1898329 <= 0)
		return;

	if (!func_20(iParam0))
		return;

	if (func_782(iParam0))
		func_468(iParam0, false, 2);

	num = func_449(iParam0);

	if (num < 0)
		return;

	num2 = num;

	if (Global_1898329 > 1)
	{
		Global_1898330[num2] = Global_1898330[Global_1898329 - 1];
		Global_1898346[num2 /*6*/] = { Global_1898346[Global_1898329 - 1 /*6*/] };
		Global_1898330[Global_1898329 - 1] = -1;
		Global_1898346[Global_1898329 - 1 /*6*/] = { unk };
	}
	else
	{
		Global_1898330[num2] = -1;
		Global_1898346[num2 /*6*/] = { unk };
	}

	Global_1898329 = Global_1898329 - 1;

	if (Global_1898329 < 0)
		Global_1898329 = 0;

	return;
}

BOOL func_458(eStackSize essParam0) // Position - 0xD0BE (53438)
{
	if (!(essParam0 > -1 && essParam0 <= 80))
		return false;

	return func_782(Global_1835011[essParam0 /*74*/].f_1);
}

void func_459(eStackSize essParam0) // Position - 0xD0EA (53482)
{
	if (VOLUME::DOES_VOLUME_EXIST(Global_1347702[essParam0 /*49*/].f_41))
	{
		func_784(Global_1347702[essParam0 /*49*/].f_41);
	
		if (essParam0 == 91 || essParam0 == 129)
			PATHFIND::RESET_ROADS_IN_VOLUME(Global_1347702[essParam0 /*49*/].f_41, false);
	
		VOLUME::DELETE_VOLUME(Global_1347702[essParam0 /*49*/].f_41);
	}

	return;
}

BOOL func_460(int iParam0, int iParam1) // Position - 0xD141 (53569)
{
	return iParam0 && iParam1 != false;
}

void func_461(int iParam0, int iParam1) // Position - 0xD150 (53584)
{
	*iParam0 = *iParam0 - *iParam0 && iParam1;
	return;
}

void func_462(int iParam0, int iParam1) // Position - 0xD165 (53605)
{
	*iParam0 = *iParam0 - *iParam0 && iParam1;
	return;
}

void func_463(eStackSize essParam0, BOOL bParam1) // Position - 0xD17A (53626)
{
	if (!func_18(essParam0))
		return;

	if (MAP::DOES_BLIP_EXIST(Global_1347702[essParam0 /*49*/].f_37))
	{
		func_785(&(Global_1347702[essParam0 /*49*/].f_14));
		func_461(&(Global_1347702[essParam0 /*49*/].f_13), 16);
		func_786(essParam0);
	
		if (!func_787(PLAYER::PLAYER_ID(), true, false, true) || Global_43891 || bParam1)
		{
			MISC::SET_THIS_SCRIPT_CAN_REMOVE_BLIPS_CREATED_BY_ANY_SCRIPT(true);
			UIFEED::_UI_FEED_CLEAR_HELP_TEXT_FEED(Global_1347702[essParam0 /*49*/].f_40, false);
			func_461(&(Global_1347702[essParam0 /*49*/].f_13), 4096);
			func_788(&(Global_1347702[essParam0 /*49*/].f_37));
		}
		else
		{
			func_789(essParam0, 16384);
			func_791(essParam0, true, func_790(essParam0));
		}
	}

	return;
}

void func_464(eStackSize essParam0) // Position - 0xD230 (53808)
{
	eStackSize stackSize;
	eStackSize stackSize2;

	if (func_792(essParam0, &stackSize2, &stackSize))
		if (func_793(stackSize2, stackSize, true))
			func_274(stackSize2, stackSize);

	return;
}

void func_465(eStackSize essParam0, int iParam1) // Position - 0xD25A (53850)
{
	int i;
	int num;

	for (i = 0; i <= Global_40.f_1094 - 1; i = i + 1)
	{
		if (Global_40.f_450[i] == essParam0)
		{
			func_461(&(Global_1347702[essParam0 /*49*/].f_13), 2);
			VOLUME::_0x748C5F51A18CB8F0(false);
			func_247(essParam0, 1, 1, iParam1, 32);
			VOLUME::_0x748C5F51A18CB8F0(true);
			num = Global_40.f_1094 - 1;
		
			if (i < num)
			{
				if (func_18(Global_40.f_450[num]))
				{
					Global_40.f_450[i] = Global_40.f_450[num];
					Global_40.f_450[num] = -1;
				}
			}
			else
			{
				Global_40.f_450[i] = -1;
			}
		
			Global_40.f_1094 = Global_40.f_1094 - 1;
			return;
		}
	}

	return;
}

BOOL func_466(eStackSize essParam0) // Position - 0xD312 (54034)
{
	if (func_2() != -1)
		return false;

	if (!func_18(essParam0))
		return false;

	return func_782(Global_1347702[essParam0 /*49*/].f_15);
}

BOOL func_467(int iParam0) // Position - 0xD342 (54082)
{
	int num;

	num = func_412(iParam0);
	return num == 3 || num == 4;
}

void func_468(int iParam0, BOOL bParam1, int iParam2) // Position - 0xD360 (54112)
{
	int num;

	if (!func_20(iParam0))
	{
		!bParam1;
		return;
	}

	if (!func_467(iParam0) && !func_782(iParam0))
	{
		!bParam1;
		return;
	}

	func_778(iParam0) == 0;

	if (iParam2 == 2 && !func_467(iParam0))
		iParam2 = -1;

	if (func_762(iParam0) == 3 || func_762(iParam0) == 1 && STATS::STATSTRACKER_IS_INITIALIZED(func_778(iParam0)))
	{
		func_794(func_772(iParam0), func_778(iParam0), iParam2);
	
		if (!func_20(Global_1572864.f_8) && !func_14(0, true, false) && !func_88(Global_1935630, 32768))
		{
			num = func_795(iParam0);
		
			if (num != -1)
			{
				func_796(false);
			}
			else if (func_772(iParam0) == 8)
			{
				num = func_797();
			
				if (num != -1)
					func_796(false);
			}
		}
	}

	func_780(iParam0, 0);

	if (func_798(0) == iParam0)
	{
		func_799(true);
		func_347(false);
		func_244(true);
	}

	func_800(iParam0, true);
	func_801(iParam0);
	return;
}

BOOL func_469() // Position - 0xD485 (54405)
{
	if (func_2() != -1)
		return false;

	if (Global_40.f_39 == joaat("Player_Zero"))
		return true;

	return false;
}

void func_470(eStackSize essParam0, BOOL bParam1) // Position - 0xD4AB (54443)
{
	Global_40.f_490.f_402[essParam0] = Global_40.f_490.f_402[essParam0] || bParam1;
	return;
}

void func_471(eStackSize essParam0) // Position - 0xD4D0 (54480)
{
	func_473();

	if (!func_18(essParam0))
		return;

	Global_40.f_1093 = Global_1347702[essParam0 /*49*/];
	return;
}

BOOL func_472(eStackSize essParam0) // Position - 0xD4F7 (54519)
{
	float num;

	if (!ENTITY::DOES_ENTITY_EXIST(Global_1347702[essParam0 /*49*/].f_43))
		return false;
	else if (ENTITY::DOES_ENTITY_EXIST(Global_1347702[Global_1347702[essParam0 /*49*/].f_35 /*49*/].f_43))
		return false;
	else if (Global_1347702[essParam0 /*49*/].f_28 != Global_1347702[Global_1347702[essParam0 /*49*/].f_35 /*49*/].f_28)
		return false;
	else if (Global_1347702[essParam0 /*49*/] != Global_1347702[Global_1347702[essParam0 /*49*/].f_35 /*49*/])
		return false;
	else if (!func_802(essParam0))
		return false;

	num = BUILTIN::VDIST2(ENTITY::GET_ENTITY_COORDS(Global_1347702[essParam0 /*49*/].f_43, false, false), func_790(Global_1347702[essParam0 /*49*/].f_35));

	if (num > 7.5f * 7.5f)
		return false;

	return true;
}

void func_473() // Position - 0xD5C8 (54728)
{
	int num;
	eStackSize i;

	num = Global_40.f_1093;
	Global_40.f_1093 = -1;

	if (func_803(num))
	{
		for (i = 0; i < Global_1347702; i = i + 1)
		{
			if (func_18(i) && Global_1347702[i /*49*/] == num)
			{
				if (MAP::DOES_BLIP_EXIST(Global_1347702[i /*49*/].f_37))
				{
					func_463(i, false);
					func_804(i, func_790(i), false, false);
				}
			}
		}
	}

	return;
}

void func_474(eStackSize essParam0) // Position - 0xD63C (54844)
{
	eBlipSprite hashKey;
	Hash hashKey2;
	eBlipSprite sprite;

	if (func_19(Global_1347702[essParam0 /*49*/].f_12, 4))
	{
		hashKey = MISC::GET_HASH_KEY("TOAST_MEDAL_COLLECTABLE");
		hashKey2 = joaat("hud_toasts");
	}
	else
	{
		sprite = func_805(essParam0, true);
		hashKey = sprite;
		hashKey2 = MISC::GET_HASH_KEY("toast_log_blips");
	}

	if (func_19(Global_1347702[essParam0 /*49*/].f_12, 67108864))
	{
		func_806("MISSION_COMPLETE", &(Global_1347702[essParam0 /*49*/].f_3), hashKey2, hashKey, -2, "Mission_Complete_Sounds", "Mission_Complete_Enter", 0, 1, true, true);
	}
	else
	{
		UILOG::_UILOG_SET_PENDING_DETAILS_ID(1, func_754(essParam0));
		func_807("MISSION_COMPLETE", &(Global_1347702[essParam0 /*49*/].f_3), hashKey2, hashKey, joaat("player_menu"), "MISSION_COMPLETE_DETAILS", joaat("sp_missions"), -2, "Mission_Complete_Sounds", "Mission_Complete_Enter", 0, 1, true, true);
	}

	return;
}

const char* func_475(int iParam0) // Position - 0xD700 (55040)
{
	const char* str;

	if (!func_20(iParam0))
		return str;

	switch (func_772(iParam0))
	{
		case 1:
			str = Global_1835011[func_808(iParam0) /*74*/].f_8;
			break;
	
		case 8:
			str = Global_1347702[func_17(iParam0) /*49*/].f_3;
			break;
	
		case 11:
			if (iParam0 == func_809(0, 10, 11, joaat("cabr01")))
				TEXT_LABEL_ASSIGN_STRING(&str, "CABR01", 8);
			break;
	}

	return str;
}

void func_476(int iParam0, BOOL bParam1, BOOL bParam2, BOOL bParam3, BOOL bParam4) // Position - 0xD77A (55162)
{
	int num;
	BOOL flag;
	var statId;
	var statId2;
	int num2;
	var unk3;
	Hash hash;
	int num3;
	int num4;
	int num5;
	int num6;
	BOOL flag2;
	int rating;
	Hash hash2;
	Hash hash3;
	Hash hash4;
	eStackSize num7;
	int num8;
	int num9;

	if (!func_20(iParam0))
		return;

	if (func_412(iParam0) == 4)
	{
		func_810(iParam0, func_72());
	
		if (!(func_762(iParam0) == 5) && !(func_762(iParam0) == 6))
		{
			if (bParam3)
				func_780(iParam0, 6);
			else
				func_780(iParam0, 5);
		
			func_801(iParam0);
		}
	
		return;
	}

	if (bParam1)
		func_799(true);

	num = func_772(iParam0);
	flag = func_2() == false;

	if (num == 1 || num == 8)
	{
		func_811(false, 2);
	
		if (!flag && bParam1)
			func_812();
	}
	else
	{
		func_347(false);
	}

	if (!(num == 1) && !(num == 8))
	{
		func_813(iParam0);
	}
	else
	{
		statId = { func_759(joaat("DEATHS_ON_CURRENT_DEED")) };
		STATS::_0x0FEE2561120F3333(&statId);
	
		if (!func_6(32768))
		{
			statId2 = { func_759(joaat("LAST_MISSION_NAME")) };
		
			if (!NETWORK::NETWORK_IS_GAME_IN_PROGRESS())
			{
				if (bParam1 && func_762(iParam0) != 0)
					if (num == 1)
						if (func_17(iParam0) == 77)
							STATS::STAT_ID_SET_GXT_LABEL(&statId2, &(Global_1835011[76 /*74*/].f_8), true);
						else
							STATS::STAT_ID_SET_GXT_LABEL(&statId2, &(Global_1835011[func_17(iParam0) /*74*/].f_8), true);
					else if (func_17(iParam0) != 95 && func_17(iParam0) != 82 && !func_19(Global_1347702[func_17(iParam0) /*49*/].f_12, 512))
						STATS::STAT_ID_SET_GXT_LABEL(&statId2, &(Global_1347702[func_17(iParam0) /*49*/].f_3), true);
			}
			else
			{
				switch (NETWORK::NETWORK_GET_GAME_MODE())
				{
					case 0:
						STATS::STAT_ID_SET_GXT_LABEL(&statId2, &(Global_1835011[func_17(iParam0) /*74*/].f_8), true);
						break;
				}
			}
		}
	}

	if (num == 1)
		Global_40.f_1093 = -1;

	num2 = 0;

	if (num == 1)
		func_815(func_17(iParam0), num2, func_814());
	else if (num == 8)
		func_816(func_17(iParam0), num2, func_814(), func_469());

	if (!(func_762(iParam0) == 5) && !(func_762(iParam0) == 6))
	{
		num3 = func_817(iParam0, &unk3, &hash);
	
		if (num3 != 176656832)
			func_272(num3, unk3, -469960592, hash, 1, true, false);
	}

	if (!Global_1879534 && !Global_1879534.f_1)
	{
		switch (num)
		{
			case 1:
				num4 = func_818(func_17(iParam0), &num5);
			
				if (!Global_17504.f_9)
				{
					num4 = func_819(num4 - 20, 0, num4);
					num5 = func_819(num5 - 10, 0, num5);
				}
			
				func_820(true);
				func_821(num4, num5, true);
				Global_17504.f_9 = 0;
				Global_17504.f_10 = 0;
				Global_1899528.f_217 = 1;
				break;
		
			case 2:
				func_821(120, 0, true);
				break;
		
			case 4:
				func_821(45, 0, true);
				break;
		
			case 5:
				func_821(120, 0, true);
				break;
		
			case 6:
				func_821(func_825(func_779(iParam0)), 0, true);
				break;
		
			case 8:
				num4 = func_822(func_17(iParam0), &num5);
			
				if (!Global_17504.f_9)
				{
					num4 = func_819(num4 - 20, 0, num4);
					num5 = func_819(num5 - 10, 0, num5);
				}
			
				func_821(num4, num5, true);
				Global_17504.f_9 = 0;
				Global_17504.f_10 = 0;
			
				if (func_823(func_17(iParam0)))
					func_824(14, 0, 0, 0, 0, false, 1065353216, false);
			
				Global_1899528.f_217 = 1;
				break;
		
			case 9:
				func_821(120, 0, true);
				break;
		}
	}

	func_800(iParam0, true);
	func_810(iParam0, func_72());
	func_801(iParam0);

	if (!(func_762(iParam0) == 0) && bParam1 && func_2() == -1)
	{
		num6 = func_795(iParam0);
	
		if (num6 != -1)
		{
			func_796(false);
		}
		else if (num == 8)
		{
			num6 = func_797();
		
			if (num6 != -1)
				func_796(false);
		}
	}

	if (bParam1)
	{
		Global_1898437 = iParam0;
	
		switch (num)
		{
			case 1:
				Global_1898438 = MISC::GET_GAME_TIMER();
				break;
		
			case 2:
			case 4:
			case 5:
			case 9:
			case 11:
				Global_1898438 = MISC::GET_GAME_TIMER();
				break;
		
			case 6:
				switch (func_17(iParam0))
				{
					case 0:
						Global_1898438 = MISC::GET_GAME_TIMER() - 5000;
						break;
				
					case 1:
						Global_1898438 = MISC::GET_GAME_TIMER();
						break;
				}
				break;
		
			case 8:
				if (func_18(func_17(iParam0)) && func_19(Global_1347702[func_17(iParam0) /*49*/].f_12, 4))
					Global_1898438 = MISC::GET_GAME_TIMER();
				else
					Global_1898438 = MISC::GET_GAME_TIMER() - 5000;
				break;
		
			default:
				break;
		}
	}

	if (bParam4)
	{
		switch (num)
		{
			case 1:
				if (func_17(iParam0) != 77)
				{
					Global_1879514.f_1 = iParam0;
					Global_1879514.f_11 = bParam3;
					Global_1879514.f_13 = func_728();
				}
				break;
		
			case 8:
				if (func_17(iParam0) != 58)
				{
					Global_1879514.f_1 = iParam0;
					Global_1879514.f_11 = bParam3;
					Global_1879514.f_13 = func_728();
				}
				break;
		}
	}

	if (!(func_762(iParam0) == 5) && !(func_762(iParam0) == 6))
	{
		if (bParam3)
			func_780(iParam0, 6);
		else
			func_780(iParam0, 5);
	
		func_801(iParam0);
		flag2 = true;
	}

	if (flag2)
	{
		switch (num)
		{
			case 1:
				switch (func_17(iParam0))
				{
					case 0:
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, MISC::GET_HASH_KEY("DISCOVERABLE_PROFESSION_ODRISCOLL"));
						MAP::_MAP_DISCOVER_REGION(-1753910767);
						break;
				
					case 1:
						func_826();
						NETWORK::_0xBB697756309D77EE(true);
						break;
				
					case 2:
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, MISC::GET_HASH_KEY(func_831(10, false)));
						break;
				
					case 4:
						func_290(joaat("consumable_herb_sage"), 3, true, 0, 0, 752097756, 0, 0, 0, 0);
						func_290(joaat("consumable_herb_ginseng"), 4, true, false, false, 752097756, 0, 0, 0, false);
						func_290(joaat("consumable_herb_indian_tobacco"), 3, true, false, false, 752097756, 0, 0, 0, false);
						func_290(joaat("consumable_herb_yarrow"), 2, true, false, false, 752097756, 0, 0, 0, false);
						func_290(joaat("PROVISION_GRITTY_FISH_MEAT"), 2, true, false, false, 752097756, 0, 0, 0, false);
						func_290(joaat("PROVISION_STRINGY_MEAT"), 3, true, false, false, 752097756, 0, 0, 0, false);
						func_290(joaat("PROVISION_ANIMAL_FAT"), 2, true, false, false, 752097756, 0, 0, 0, false);
						func_290(joaat("provision_bird_feather_flight"), 3, true, false, false, 752097756, 0, 0, 0, false);
						func_290(joaat("consumable_coffee_gnds_reg"), 2, true, false, false, 752097756, 0, 0, 0, false);
						func_290(-1267972061, 1, true, false, false, 752097756, 0, 0, 0, false);
						func_298(-1267972061);
						func_290(1619534881, 1, true, false, false, 752097756, 0, 0, 0, false);
						func_298(1619534881);
						func_290(-755457379, 1, true, false, false, 752097756, 0, 0, 0, false);
						func_298(-755457379);
						func_290(1015404643, 1, true, false, false, 752097756, 0, 0, 0, false);
						func_298(1015404643);
						func_290(-1724192342, 1, true, false, false, 752097756, 0, 0, 0, false);
						func_298(-1724192342);
						func_290(joaat("document_pamphlet_improved_throw_knife"), 1, true, false, false, 752097756, 0, 0, 0, false);
						func_298(joaat("document_pamphlet_improved_throw_knife"));
						func_290(-566881549, 1, true, false, false, 752097756, 0, 0, 0, false);
						func_298(-566881549);
						func_290(joaat("document_pamphlet_molotov"), 1, true, false, false, 752097756, 0, 0, 0, false);
						func_298(joaat("document_pamphlet_molotov"));
						func_290(147796381, 1, true, false, false, 752097756, 0, 0, 0, false);
						func_298(147796381);
						func_290(-378547623, 1, true, false, false, 752097756, 0, 0, 0, false);
						func_298(-378547623);
						func_290(829545206, 1, true, false, false, 752097756, 0, 0, 0, false);
						func_298(829545206);
						func_290(891318243, 1, true, false, false, 752097756, 0, 0, 0, false);
						func_298(891318243);
						func_290(joaat("weapon_kit_camera"), 1, true, false, false, 752097756, 0, 0, 0, false);
						func_290(joaat("kit_camp"), 1, true, false, false, 752097756, 0, 0, 0, false);
						func_290(-1448210800, 1, true, false, false, 752097756, 0, 0, 0, false);
						func_290(joaat("CLOTHING_ITEM_PZ_LOADOUT_BANDOLIER_01"), 1, true, false, false, 752097756, 0, 0, 0, false);
						func_827();
						func_828(joaat("CLOTHING_SP_COAT_WINTER01_VARIATION_01"));
						func_829();
						func_830();
						break;
				
					case 5:
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, MISC::GET_HASH_KEY("DISCOVERABLE_NAME_TOMMY"));
						break;
				
					case 8:
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, 621714131);
						break;
				
					case 10:
						if (!UNLOCK::UNLOCK_IS_VISIBLE(joaat("sp_chal_gamb_root")))
						{
							UNLOCK::UNLOCK_SET_VISIBLE(joaat("sp_chal_gamb_root"), true);
							func_293(446, false);
						}
						break;
				
					case 14:
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, MISC::GET_HASH_KEY("DISCOVERABLE_NAME_LEVITICUS"));
						break;
				
					case 15:
						func_290(1030791766, 1, false, false, false, 752097756, 0, 0, 0, false);
					
						if (!UNLOCK::UNLOCK_IS_VISIBLE(joaat("sp_chal_hunt_root")))
						{
							UNLOCK::UNLOCK_SET_VISIBLE(joaat("sp_chal_hunt_root"), true);
							func_293(449, false);
						}
						break;
				
					case 16:
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, MISC::GET_HASH_KEY("ALLY_LEIGHGRAY"));
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, MISC::GET_HASH_KEY("ALLY_ARCHIBALD"));
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, MISC::GET_HASH_KEY("DISCOVERABLE_PROFESSION_GRAY"));
						break;
				
					case 17:
						func_835(Global_35, joaat("CLOTHING_ITEM_BADGE_PZERO_000"), 0, -358215195, true, true);
					
						if (func_81())
							func_288(joaat("weapon_repeater_evans"));
						break;
				
					case 18:
						func_832(304805134, true, true);
					
						if (!func_226(Global_1347702[21 /*49*/].f_15, true))
						{
							func_476(Global_1347702[21 /*49*/].f_15, false, 0, false, false);
						
							if (Global_1425247.f_53)
								rating = 0;
							else
								rating = 2;
						
							MISSIONDATA::_MISSIONDATA_SET_MISSION_RATING(MISC::GET_HASH_KEY(&(Global_1347702[21 /*49*/].f_3)), rating);
						}
						break;
				
					case 19:
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, MISC::GET_HASH_KEY("DISCOVERABLE_NAME_TAVISH_GRAY"));
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, MISC::GET_HASH_KEY("DISCOVERABLE_NAME_CLAY"));
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, MISC::GET_HASH_KEY("DISCOVERABLE_NAME_CLIVE"));
						break;
				
					case 20:
						func_833();
						break;
				
					case 26:
						func_834();
						break;
				
					case 28:
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, MISC::GET_HASH_KEY("DISCOVERABLE_NAME_BRONTE"));
						break;
				
					case 31:
						func_838();
						break;
				
					case 33:
						if (!func_836(joaat("TP_RMAY_LETTER_1"), -1))
						{
							hash2 = func_72();
							func_73(&hash2, 0, 0, 0, 2, 0, 0, false);
							func_837(joaat("TP_RMAY_LETTER_1"), hash2, false);
						}
					
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, MISC::GET_HASH_KEY("DISCOVERABLE_NAME_EVELYN_MILLER"));
					
						if (func_81())
							func_288(joaat("weapon_revolver_lemat"));
						break;
				
					case 34:
						if (func_81())
							func_288(joaat("weapon_revolver_doubleaction_gambler"));
						break;
				
					case 37:
						func_839();
					
						if (func_840())
						{
							if (Global_1425247.f_53)
								rating = 0;
							else
								rating = 3;
						
							MISSIONDATA::_MISSIONDATA_SET_MISSION_RATING(joaat("cabr01"), rating);
						}
						break;
				
					case 38:
						func_841();
						break;
				
					case 43:
						func_842();
						break;
				
					case 44:
						if (!func_226(Global_1347702[82 /*49*/].f_15, true))
						{
							func_476(Global_1347702[82 /*49*/].f_15, false, 0, false, false);
						
							if (Global_1425247.f_53)
								rating = 0;
							else
								rating = 3;
						
							MISSIONDATA::_MISSIONDATA_SET_MISSION_RATING(MISC::GET_HASH_KEY(&(Global_1347702[82 /*49*/].f_3)), rating);
						}
					
						if (!func_226(Global_1347702[83 /*49*/].f_15, true))
						{
							func_476(Global_1347702[83 /*49*/].f_15, false, false, false, false);
						
							if (Global_1425247.f_53)
								rating = 0;
							else
								rating = 3;
						
							MISSIONDATA::_MISSIONDATA_SET_MISSION_RATING(MISC::GET_HASH_KEY(&(Global_1347702[83 /*49*/].f_3)), rating);
						}
						break;
				
					case 45:
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, MISC::GET_HASH_KEY("DISCOVERABLE_NAME_ARTURO"));
						break;
				
					case 47:
						func_843();
						break;
				
					case 48:
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, MISC::GET_HASH_KEY("ALLY_MONROE"));
						break;
				
					case 49:
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, MISC::GET_HASH_KEY("DISCOVERABLE_NAME_FAVOURS"));
						break;
				
					case 50:
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, MISC::GET_HASH_KEY("DISCOVERABLE_NAME_PAYTAH"));
						break;
				
					case 52:
						break;
				
					case 58:
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, MISC::GET_HASH_KEY("DISCOVERABLE_NAME_CLEET_GOON"));
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, MISC::GET_HASH_KEY("DISCOVERABLE_NAME_JOE_GOON"));
						break;
				
					case 59:
						func_844();
						break;
				
					case 60:
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, MISC::GET_HASH_KEY("DISCOVERABLE_NAME_TOM_DICKENS"));
						break;
				
					case 61:
						func_845();
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, MISC::GET_HASH_KEY("DISCOVERABLE_NAME_DAVID_GEDDES"));
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, MISC::GET_HASH_KEY("DISCOVERABLE_NAME_ABE"));
						break;
				
					case 62:
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, MISC::GET_HASH_KEY("DISCOVERABLE_NAME_ANGUS_GEDDES"));
						break;
				
					case 63:
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, MISC::GET_HASH_KEY("DISCOVERABLE_NAME_DUNCAN_GEDDES"));
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, MISC::GET_HASH_KEY("DISCOVERABLE_NAME_MRS_GEDDES"));
						break;
				
					case 67:
						func_846();
					
						if (!UNLOCK::UNLOCK_IS_VISIBLE(joaat("sp_chal_surv_root")))
						{
							UNLOCK::UNLOCK_SET_VISIBLE(joaat("sp_chal_surv_root"), true);
							func_293(451, false);
						}
					
						if (!func_847(joaat("taxidermy_order_05")))
						{
							if (func_847(joaat("taxidermy_order_04")))
							{
								hash3 = func_72();
								func_73(&hash3, 0, 0, 6, 0, 0, 0, false);
								func_837(joaat("TP_TAXIDERMY_REWARD_04_ES"), hash3, true);
							}
						}
					
						if (func_848(4))
						{
							if (!func_581(joaat("DOCUMENT_NOTE_RARE_FISH"), 1, false))
							{
								hash4 = func_72();
								func_73(&hash4, 0, 0, 6, 0, 0, 0, false);
								func_837(joaat("TP_RF_INVITATION_01"), hash4, true);
							}
						}
					
						func_290(1224687176, 1, true, false, false, 752097756, 0, 0, 0, false);
						func_290(-4440804, 1, true, false, false, 752097756, 0, 0, 0, false);
						break;
				
					case 68:
						func_850();
						break;
				
					case 69:
						if (func_226(Global_1347702[9 /*49*/].f_15, true))
							func_849(-6000);
						break;
				
					case 70:
						func_849(23400);
						func_849(1900);
						func_849(-15000);
						break;
				
					case 71:
						func_849(-5500);
						break;
				
					case 74:
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, MISC::GET_HASH_KEY("DISCOVERABLE_NAME_ALBERT_CAKE"));
						func_849(89200);
						func_849(2300);
						func_849(2300);
						break;
				
					case 76:
						if (Global_1425247.f_53)
							rating = 0;
						else
							rating = 1;
					
						MISSIONDATA::_MISSIONDATA_SET_MISSION_RATING(MISC::GET_HASH_KEY(&(Global_1347702[108 /*49*/].f_3)), rating);
						MISSIONDATA::_MISSIONDATA_SET_MISSION_RATING(MISC::GET_HASH_KEY(&(Global_1347702[69 /*49*/].f_3)), rating);
						MISSIONDATA::_MISSIONDATA_SET_MISSION_RATING(MISC::GET_HASH_KEY(&(Global_1347702[70 /*49*/].f_3)), rating);
						MISSIONDATA::_MISSIONDATA_SET_MISSION_RATING(MISC::GET_HASH_KEY(&(Global_1347702[7 /*49*/].f_3)), rating);
						MISSIONDATA::_MISSIONDATA_SET_MISSION_RATING(MISC::GET_HASH_KEY(&(Global_1347702[22 /*49*/].f_3)), rating);
						MISSIONDATA::_MISSIONDATA_SET_MISSION_RATING(MISC::GET_HASH_KEY(&(Global_1347702[23 /*49*/].f_3)), rating);
						MISSIONDATA::_MISSIONDATA_SET_MISSION_RATING(MISC::GET_HASH_KEY(&(Global_1347702[65 /*49*/].f_3)), rating);
						MISSIONDATA::_MISSIONDATA_SET_MISSION_RATING(MISC::GET_HASH_KEY(&(Global_1835011[7 /*74*/].f_8)), rating);
						MISSIONDATA::_MISSIONDATA_SET_MISSION_RATING(MISC::GET_HASH_KEY(&(Global_1835011[8 /*74*/].f_8)), rating);
						MISSIONDATA::_MISSIONDATA_SET_MISSION_RATING(MISC::GET_HASH_KEY(&(Global_1835011[36 /*74*/].f_8)), rating);
						MISSIONDATA::_MISSIONDATA_SET_MISSION_RATING(MISC::GET_HASH_KEY(&(Global_1835011[48 /*74*/].f_8)), rating);
						func_851();
						func_849(-139100);
						break;
				}
				break;
		
			case 6:
				switch (func_17(iParam0))
				{
					case 0:
						switch (func_779(iParam0))
						{
							case 5:
								PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, 1014740297);
								break;
						}
						break;
				}
				break;
		
			case 8:
				switch (func_17(iParam0))
				{
					case 0:
						if (!PLAYER::_GET_HAS_PLAYER_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, MISC::GET_HASH_KEY("DISCOVERABLE_NAME_MILTON")))
							PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, MISC::GET_HASH_KEY("DISCOVERABLE_NAME_MILTON"));
					
						if (!PLAYER::_GET_HAS_PLAYER_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, MISC::GET_HASH_KEY("DISCOVERABLE_NAME_EDGAR")))
							PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, MISC::GET_HASH_KEY("DISCOVERABLE_NAME_EDGAR"));
						break;
				
					case 4:
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, joaat("DISCOVERABLE_NAME_BEAUG"));
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, -751847444);
						break;
				
					case 5:
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, -1843499806);
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, -259499455);
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, 1193930411);
						break;
				
					case 9:
						if (func_226(Global_1835011[69 /*74*/].f_1, true))
						{
							func_857(0);
							func_849(40500);
						}
						else
						{
							func_857(0);
							func_849(46500);
						}
						break;
				
					case 22:
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, joaat("DISCOVERABLE_NAME_DORKINS"));
						break;
				
					case 24:
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::PLAYER_ID(), 0, -1230369426);
						break;
				
					case 26:
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, 2049954876);
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, joaat("DISCOVERABLE_NAME_LEVIN"));
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, -511263105);
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, -837057898);
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, -258195548);
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, -1110794082);
						break;
				
					case 28:
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, -1324848767);
						break;
				
					case 30:
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, -461700465);
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, -489179187);
						break;
				
					case 37:
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, joaat("DISCOVERABLE_NAME_ALDEN_CARRUTHERS"));
						break;
				
					case 56:
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, 883682516);
						break;
				
					case 57:
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, joaat("DISCOVERABLE_NAME_DOCTOR"));
						break;
				
					case 58:
						func_852();
						break;
				
					case 59:
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, -121001171);
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, joaat("discoverable_name_wrobel"));
						break;
				
					case 61:
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, MISC::GET_HASH_KEY("DISCOVERABLE_NAME_THOMAS_DOWNES"));
						break;
				
					case 62:
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, MISC::GET_HASH_KEY("DISCOVERABLE_NAME_EDITH_DOWNES"));
						func_853();
						break;
				
					case 66:
						func_854();
						func_855();
						break;
				
					case 67:
						if (!func_856(6))
							func_256(6);
					
						if (!func_856(3))
							func_256(3);
					
						if (func_81())
							func_288(joaat("weapon_pistol_m1899"));
						break;
				
					case 68:
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, MISC::GET_HASH_KEY("DISCOVERABLE_NAME_MEREDITH"));
						break;
				
					case 89:
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, joaat("DISCOVERABLE_NAME_RINGMASTER"));
						break;
				
					case 91:
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, joaat("DISCOVERABLE_NAME_TIGERHANDLER"));
						break;
				
					case 98:
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, 1853266833);
						break;
				
					case 101:
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, joaat("DISCOVERABLE_NAME_MASON"));
						break;
				
					case 115:
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::PLAYER_ID(), 0, MISC::GET_HASH_KEY("ALLY_RAINSFALL"));
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::PLAYER_ID(), 0, MISC::GET_HASH_KEY("COMP_EAGLE_FLIES"));
						break;
				
					case 120:
						MAP::_MAP_DISCOVER_REGION(1720279629);
						break;
				
					case 138:
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, -831543589);
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, -1687814239);
						break;
				
					case 139:
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, -831543589);
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, -1687814239);
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, joaat("DISCOVERABLE_NAME_ALGIE_DAVISON"));
						break;
				
					case 140:
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, 2131140554);
						break;
				
					case 143:
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, 240200131);
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, joaat("DISCOVERABLE_NAME_MISS_MARJORIE"));
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, 1901360117);
						break;
				
					case 147:
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, joaat("DISCOVERABLE_NAME_WARVET"));
						break;
				}
				break;
		}
	
		func_858(iParam0);
		func_859();
	
		switch (num)
		{
			case 1:
				switch (func_17(iParam0))
				{
					case 4:
						func_860(iParam0, 1000, false, 1065353216, 1, 0, 0, 1);
						break;
				
					case 12:
						func_860(iParam0, 120000, true, 0.5f, 2, 0, 0, 1);
						break;
				
					case 19:
						func_860(iParam0, 70000, true, 0.5f, 3, 0, 0, 1);
						break;
				
					case 20:
						func_860(iParam0, 85000, true, 0.5f, 2, 0, 0, 1);
						break;
				
					case 24:
						num7 = func_397(iParam0);
						func_860(iParam0, num7, true, 0.5f, 4, 0, 0, 1);
						break;
				
					case 25:
						func_860(iParam0, 150000, true, 0.5f, 4, 0, 0, 1);
						break;
				
					case 28:
						func_860(iParam0, 45000, true, 0.5f, 2, 0, 0, 1);
						break;
				
					case 29:
						func_860(iParam0, 4600, true, 0f, 3, 0, 0, 1);
						break;
				
					case 34:
						func_860(iParam0, 600000, true, 0.5f, 4, 0, 0, 1);
					
						if (!func_581(joaat("provision_pocket_watch_reutlinge"), 1, false))
							func_290(joaat("provision_pocket_watch_reutlinge"), 1, false, false, false, 752097756, 0, 0, 0, false);
						break;
				
					case 37:
						break;
				
					case 53:
						func_860(iParam0, 90000, true, 0.5f, 4, 0, 0, 1);
						break;
				
					case 57:
						func_860(iParam0, 2100000, true, 0.9047619f, 8, 0, 0, 1);
						break;
				
					case 58:
						break;
				
					case 61:
					case 62:
					case 63:
						func_860(iParam0, 300, false, 1065353216, 1, 0, 0, 1);
						break;
				
					case 72:
						if (func_397(iParam0) == 0)
							func_860(iParam0, 20000, false, 1065353216, 1, 0, 0, 1);
						else
							func_860(iParam0, 15000, false, 1065353216, 1, 0, 0, 1);
						break;
				
					case 76:
						func_860(iParam0, 2042100, false, 1065353216, 1, 0, 0, 1);
						break;
				}
				break;
		
			case 8:
				if (func_19(Global_1347702[func_17(iParam0) /*49*/].f_12, 536870912))
					func_380(11, 1);
			
				switch (func_17(iParam0))
				{
					case 9:
						PLAYER::_SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(PLAYER::GET_PLAYER_INDEX(), 0, MISC::GET_HASH_KEY("DISCOVERABLE_NAME_ANSEL_ATHERTON"));
						break;
				
					case 37:
						func_860(iParam0, 75000, true, 0.5f, 2, 0, 0, 1);
						break;
				
					case 55:
						func_380(8, 1);
						break;
				
					case 63:
						func_860(iParam0, 60000, true, 0.5f, 3, 0, 0, 1);
						break;
				
					case 94:
						func_860(iParam0, 30000, true, 0.5f, 2, 0, 0, 1);
						break;
				
					case 109:
						func_860(iParam0, 1500, false, 1065353216, 1, 0, 0, 1);
						break;
				
					case 116:
						func_860(iParam0, 25000, true, 0.5f, 1, 0, 0, 1);
						break;
				
					case 138:
						MISC::SET_BIT(&(Global_40.f_9052), 1);
						MISC::SET_BIT(&(Global_40.f_9052), 3);
						break;
				}
				break;
		
			case 11:
				if (iParam0 == func_809(0, 10, 11, joaat("cabr01")))
					func_860(iParam0, func_397(iParam0), true, 0.5f, 3, 0, 0, 1);
				else if (iParam0 == func_809(0, 7, 11, joaat("cacr02")))
					func_860(iParam0, func_861(9), true, 0.5f, 3, 0, 0, 1);
				else if (iParam0 == func_809(0, 8, 11, joaat("cacr03")))
					func_860(iParam0, func_861(10), true, 0.5f, 2, 0, 0, 1);
				else if (iParam0 == func_809(0, 11, 11, joaat("cacr01")))
					func_860(iParam0, func_861(8), true, 0.5f, 3, 0, 0, 1);
				else if (iParam0 == func_809(0, 12, 11, joaat("cacr04")))
					func_860(iParam0, func_861(11), true, 0.5f, 2, 0, 0, 1);
				break;
		}
	
		if (bParam1)
		{
			if (!(func_762(iParam0) == 0))
			{
				if (func_778(iParam0) == 0)
				{
				}
				else if (STATS::STATSTRACKER_IS_INITIALIZED(func_778(iParam0)))
				{
					num8 = 0;
				
					if (bParam3)
						num8 = 3;
				
					func_794(func_772(iParam0), func_778(iParam0), num8);
				
					if (bParam4)
					{
						if (num == 8 && func_17(iParam0) == 58)
							Global_1879514.f_1 = iParam0;
					
						func_862(func_475(Global_1879514.f_1));
					
						if (num == 8 && func_17(iParam0) == 58)
							Global_1879514.f_1 = -1;
					}
				}
			}
		
			if (bParam2)
			{
				switch (num)
				{
					case 1:
						num9 = 3;
						break;
				
					case 2:
						num9 = 9;
						break;
				
					case 4:
						num9 = 2;
						break;
				
					case 5:
						num9 = 12;
						break;
				
					case 6:
						num9 = 1;
						break;
				
					case 7:
						num9 = 0;
						break;
				
					case 8:
						if (func_18(func_17(iParam0)) && func_19(Global_1347702[func_17(iParam0) /*49*/].f_12, 1))
							num9 = 3;
						else
							num9 = 8;
						break;
				
					case 9:
					case 11:
						num9 = 0;
						break;
				}
			}
		
			func_510(bParam2, num9);
		}
	}

	func_244(true);

	if (flag2 || func_728() && func_772(iParam0) == 1 || func_772(iParam0) == 8)
	{
		Global_1879534.f_6 = 1;
		Global_1879534.f_7 = 1;
	}

	return;
}

void func_477(int iParam0, BOOL bParam1) // Position - 0xF11B (61723)
{
	int num;
	int num2;

	if (STATS::STATSTRACKER_IS_INITIALIZED(func_778(iParam0)))
	{
		num = 0;
	
		if (bParam1)
			num = 3;
	
		func_794(func_772(iParam0), func_778(iParam0), num);
	
		if (func_6(32768))
		{
			num2 = func_772(iParam0);
		
			if (num2 == 1 || num2 == 8 || num2 == 11 && iParam0 == func_809(0, 10, 11, joaat("cabr01")))
			{
				Global_1898438 = MISC::GET_GAME_TIMER();
				Global_1879514.f_1 = iParam0;
				Global_1879514.f_19 = func_863();
				Global_1879514.f_18 = 1;
			}
		}
	}

	if (func_782(iParam0))
	{
		func_468(iParam0, false, 2);
	}
	else if (func_467(iParam0))
	{
		if (!(func_762(iParam0) == 5) && !(func_762(iParam0) == 6))
		{
			if (bParam1)
				func_780(iParam0, 6);
			else
				func_780(iParam0, 5);
		
			func_801(iParam0);
		}
	}

	switch (func_772(iParam0))
	{
		case 1:
			switch (func_17(iParam0))
			{
				case 12:
				case 19:
				case 20:
				case 24:
				case 25:
				case 28:
				case 29:
				case 34:
				case 53:
				case 57:
					Global_1879514.f_12 = 1;
					break;
			
				case 69:
				case 70:
				case 71:
				case 74:
				case 76:
					Global_1879514.f_14 = 1;
					break;
			}
			break;
	
		case 8:
			switch (func_17(iParam0))
			{
				case 9:
					Global_1879514.f_14 = 1;
					break;
			
				case 37:
				case 63:
				case 94:
				case 116:
					Global_1879514.f_12 = 1;
					break;
			}
			break;
	}

	return;
}

void func_478(eStackSize essParam0) // Position - 0xF2E0 (62176)
{
	int num;
	var label;
	const char* str;
	BOOL flag;
	BOOL flag2;

	if (Global_1347702[essParam0 /*49*/].f_12 & 67108864 != 0)
		return;

	num = func_753(essParam0);

	if (num == 1)
	{
		if (UILOG::_UILOG_IS_ENTRY_REGISTERED(num, func_754(essParam0)))
			UILOG::_UILOG_MARK_MISSION_COMPLETED(func_754(essParam0));
	
		func_864(essParam0, 4);
		func_864(essParam0, 8);
		return;
	}
	else if (func_19(Global_1347702[essParam0 /*49*/].f_12, 4))
	{
		func_865(Global_1347702[essParam0 /*49*/]);
		func_755(essParam0);
	
		if (UILOG::_UILOG_IS_ENTRY_REGISTERED(num, func_754(essParam0)))
		{
			TEXT_LABEL_ASSIGN_STRING(&label, "", 24);
			str = func_866(0, &label, 0, 0, -1, -1);
			func_867(essParam0, &label, str, -1082130432);
			UILOG::_UILOG_SET_ENTRY_ICON_TEXTURE(num, func_754(essParam0), MISC::GET_HASH_KEY("TOAST_MEDAL_COLLECTABLE"), MISC::GET_HASH_KEY("hud_toasts"));
		}
	
		func_864(essParam0, 4);
		func_864(essParam0, 8);
		return;
	}

	flag = 0;

	if (func_748(essParam0, 8))
		flag = 1;

	flag2 = 0;

	if (func_748(essParam0, 16))
		flag2 = 1;

	func_865(Global_1347702[essParam0 /*49*/]);
	func_755(essParam0);
	TEXT_LABEL_COPY(&label, { Global_1347702[essParam0 /*49*/].f_1 }, 3);
	TEXT_LABEL_APPEND_STRING(&label, "_obj", 24);

	if (func_748(essParam0, 64))
		TEXT_LABEL_APPEND_STRING(&label, "3", 24);
	else if (func_748(essParam0, 32))
		TEXT_LABEL_APPEND_STRING(&label, "2", 24);

	if (HUD::DOES_TEXT_LABEL_EXIST(&label))
	{
		str = func_866(0, &label, 0, 0, -1, -1);
		func_867(essParam0, &label, str, -1082130432);
	
		if (func_748(essParam0, 16) || flag2)
			func_868(essParam0, true);
	
		if (func_748(essParam0, 8) || flag)
			func_869(essParam0, true);
	}
	else
	{
		TEXT_LABEL_ASSIGN_STRING(&label, "", 24);
		str = func_866(0, &label, 0, 0, -1, -1);
		func_867(essParam0, &label, str, -1082130432);
		func_869(essParam0, true);
	
		if (func_748(essParam0, 16) || flag2)
			func_868(essParam0, true);
	}

	return;
}

BOOL func_479(eStackSize essParam0) // Position - 0xF4D7 (62679)
{
	return essParam0 > -1;
}

void func_480(eStackSize essParam0) // Position - 0xF4E3 (62691)
{
	Hash hash;

	if (!func_479(essParam0))
		return;

	if (!MISC::_IS_BASE_A_PERSISTENT_CHARACTER(Global_1360165[essParam0 /*1157*/].f_1))
	{
		hash = func_497(essParam0);
	
		if (hash != 0)
		{
			Global_1360165[essParam0 /*1157*/].f_1 = PERSCHAR::_CREATE_PERSISTENT_CHARACTER(hash);
			PERSCHAR::_0xFCC6DB8DBE709BC8(Global_1360165[essParam0 /*1157*/].f_1);
		}
		else
		{
			Global_1360165[essParam0 /*1157*/].f_1 = 0;
		}
	}

	return;
}

void func_481(eStackSize essParam0, BOOL bParam1, BOOL bParam2, BOOL bParam3) // Position - 0xF54B (62795)
{
	if (func_250(essParam0) && MISC::_IS_BASE_A_PERSISTENT_CHARACTER(Global_1360165[essParam0 /*1157*/].f_1))
		func_258(essParam0, bParam1, bParam2, bParam3, false);

	return;
}

BOOL func_482(eStackSize essParam0) // Position - 0xF57D (62845)
{
	return func_870(essParam0, 16, true);
}

BOOL func_483(eStackSize essParam0) // Position - 0xF58E (62862)
{
	if (!func_250(essParam0))
		return false;

	if (!func_482(essParam0))
		return false;

	return Global_1360165[essParam0 /*1157*/].f_129 == SCRIPTS::GET_ID_OF_THIS_THREAD();
}

PersChar func_484(eStackSize essParam0, BOOL bParam1) // Position - 0xF5C2 (62914)
{
	if (!func_250(essParam0))
		return 0;

	if (bParam1)
		if (!PERSCHAR::_IS_PERSISTENT_CHARACTER_VALID(Global_1360165[essParam0 /*1157*/].f_1))
			func_480(essParam0);

	return Global_1360165[essParam0 /*1157*/].f_1;
}

float func_485(eStackSize essParam0) // Position - 0xF601 (62977)
{
	if (!func_479(essParam0))
		return 0f;

	return Global_1360165[essParam0 /*1157*/].f_134;
}

void func_486(eStackSize essParam0, int iParam1, BOOL bParam2) // Position - 0xF622 (63010)
{
	int num;
	int offset;

	if (bParam2)
		if (!func_479(essParam0))
			return;

	func_777(iParam1, &num, &offset);
	MISC::SET_BIT(&Global_1360165[essParam0 /*1157*/].f_58[num], offset);
	return;
}

void func_487(eStackSize essParam0) // Position - 0xF65C (63068)
{
	Ped ped;
	PersChar persChar;
	BOOL flag;

	ped = func_446(essParam0);
	persChar = func_484(essParam0, false);
	func_871(essParam0, ped);

	if (ENTITY::DOES_ENTITY_EXIST(ped))
	{
		if (!ENTITY::_DOES_THREAD_OWN_THIS_ENTITY(ped))
		{
			PED::_RESERVE_AMBIENT_PEDS_TOTAL(1);
			flag = true;
			ENTITY::SET_ENTITY_AS_MISSION_ENTITY(ped, true, true);
		}
	
		PERSCHAR::_FORCE_DESPAWN_PERSCHAR(persChar);
	
		if (flag)
			PED::_UNRESERVE_AMBIENT_PEDS(1);
	}

	PERSCHAR::_0xFCC6DB8DBE709BC8(persChar);
	return;
}

BOOL func_488(eStackSize essParam0) // Position - 0xF6B6 (63158)
{
	return essParam0 != 0;
}

BOOL func_489(eStackSize essParam0, eStackSize essParam1, var uParam2, var uParam3) // Position - 0xF6C2 (63170)
{
	*uParam3 = 0;
	*uParam2 = 0;

	if (func_872(essParam0, essParam1))
		*uParam3 = 1;

	if (func_873(essParam0, essParam1, uParam2))
		return true;

	*uParam2 = -1;
	return *uParam3;
}

void func_490(eStackSize essParam0, eStackSize essParam1) // Position - 0xF6F9 (63225)
{
	Ped ped;

	ped = func_446(essParam0);

	if (func_874(ped, 0) && func_875(essParam0, *essParam1) && PED::_0x7C8AA850617651D9(ped, *essParam1))
		func_876(essParam0, *essParam1);

	if (!func_874(ped, 0) || !func_875(essParam0, *essParam1) || !PED::_0x7C8AA850617651D9(ped, *essParam1))
		func_877(essParam1);

	return;
}

void func_491(eStackSize essParam0, int iParam1) // Position - 0xF76F (63343)
{
	int i;

	func_490(essParam0, &Global_40.f_4942[essParam0 /*60*/].f_11[iParam1 /*3*/]);

	if (func_488(Global_40.f_4942[essParam0 /*60*/].f_11[iParam1 /*3*/]))
		return;

	for (i = 0; i < 10; i = i + 1)
	{
		if (i < iParam1)
		{
		}
		else if (i < 9 && func_488(Global_40.f_4942[essParam0 /*60*/].f_11[i + 1 /*3*/]))
		{
			Global_40.f_4942[essParam0 /*60*/].f_11[i /*3*/] = Global_40.f_4942[essParam0 /*60*/].f_11[i + 1 /*3*/];
			Global_40.f_4942[essParam0 /*60*/].f_11[i /*3*/].f_1 = Global_40.f_4942[essParam0 /*60*/].f_11[i + 1 /*3*/].f_1;
			Global_40.f_4942[essParam0 /*60*/].f_11[i /*3*/].f_2 = Global_40.f_4942[essParam0 /*60*/].f_11[i + 1 /*3*/].f_2;
			func_879(essParam0, i, func_878(essParam0, i + 1));
			func_877(&Global_40.f_4942[essParam0 /*60*/].f_11[i + 1 /*3*/]);
			func_879(essParam0, i + 1, false);
		}
	}

	return;
}

void func_492(eStackSize essParam0) // Position - 0xF888 (63624)
{
	eStackSize hash;
	int i;

	if (!func_479(essParam0))
		return;

	for (i = 0; i < 10; i = i + 1)
	{
		hash = Global_40.f_4942[essParam0 /*60*/].f_11[i /*3*/];
	
		if (func_488(hash))
			func_490(essParam0, &Global_40.f_4942[essParam0 /*60*/].f_11[i /*3*/]);
	}

	hash = Global_40.f_4942[essParam0 /*60*/].f_8;

	if (func_488(hash))
		func_490(essParam0, &(Global_40.f_4942[essParam0 /*60*/].f_8));

	return;
}

void func_493() // Position - 0xF90A (63754)
{
	int i;

	for (i = 0; i < 15; i = i + 1)
	{
		if (func_488(Global_40.f_4237[i /*3*/]))
			func_880(&Global_40.f_4237[i /*3*/]);
	}

	return;
}

Hash func_494(eStackSize essParam0, BOOL bParam1) // Position - 0xF944 (63812)
{
	if (!func_479(essParam0))
		return 0;

	if (Global_1360165[essParam0 /*1157*/].f_127 != 0)
		return Global_1360165[essParam0 /*1157*/].f_127;

	switch (essParam0)
	{
		case 0:
			return joaat("perschar_comp_horse_dutch");
	
		case 1:
			return joaat("perschar_comp_horse_john");
	
		case 2:
			return joaat("perschar_comp_horse_javier");
	
		case 3:
			return joaat("perschar_comp_horse_bill");
	
		case 4:
			return joaat("perschar_comp_horse_uncle");
	
		case 5:
			return joaat("perschar_comp_horse_hosea");
	
		case 6:
			return joaat("perschar_comp_horse_micah");
	
		case 7:
			return joaat("perschar_comp_horse_charles");
	
		case 8:
			return joaat("perschar_comp_horse_sean");
	
		case 9:
			return joaat("perschar_comp_horse_lenny");
	
		case 10:
			return joaat("PERSCHAR_COMP_HORSE_ODRISCOLL");
	
		case 11:
			return joaat("perschar_comp_horse_sadie");
	
		case 12:
		case 14:
			return 0;
	
		case 20:
			return joaat("perschar_comp_horse_karen");
	
		case 23:
			return joaat("PERSCHAR_COMP_HORSE_TRELAWNEY");
	
		case 26:
			return joaat("PERSCHAR_COMP_HORSE_EAGLE_FLIES");
	
		default:
		
	}

	if (bParam1)
	{
		Global_1360165[essParam0 /*1157*/].f_127 = func_881(essParam0);
		return Global_1360165[essParam0 /*1157*/].f_127;
	}

	return 0;
}

PersChar func_495(eStackSize essParam0) // Position - 0xFA89 (64137)
{
	Hash persCharHash;
	Hash perscharModelName;

	if (!func_479(essParam0))
		return 0;

	if (!PERSCHAR::_IS_PERSISTENT_CHARACTER_VALID(Global_1360165[essParam0 /*1157*/].f_126))
	{
		persCharHash = func_494(essParam0, true);
		perscharModelName = PERSCHAR::_GET_PERSCHAR_MODEL_NAME(persCharHash);
	
		if (Global_40.f_4942[essParam0 /*60*/].f_7 != 0 && perscharModelName != Global_40.f_4942[essParam0 /*60*/].f_7)
			PERSCHAR::_0x8BC555034A5A5E8C(persCharHash, Global_40.f_4942[essParam0 /*60*/].f_7);
	
		Global_1360165[essParam0 /*1157*/].f_126 = PERSCHAR::_CREATE_PERSISTENT_CHARACTER(persCharHash);
		PERSCHAR::_0xFCC6DB8DBE709BC8(Global_1360165[essParam0 /*1157*/].f_126);
	}

	return Global_1360165[essParam0 /*1157*/].f_126;
}

int func_496(eStackSize essParam0, int iParam1, BOOL bParam2, BOOL bParam3) // Position - 0xFB25 (64293)
{
	int num;
	var unk;
	int endRange;
	int num2;
	BOOL flag;
	int i;
	int randomIntInRange;

	if (!func_479(essParam0))
		return 0;

	num = CLOCK::GET_CLOCK_HOURS() + 1;

	if (num == 25)
		num = 0;

	unk = 5;
	endRange = 0;

	switch (iParam1)
	{
		case 0:
			switch (essParam0)
			{
				case 1:
					if (func_226(Global_1835011[4 /*74*/].f_1, true))
						unk[0] = -695701225;
					else
						unk[0] = 404503428;
					break;
			
				default:
					unk[0] = 178615350;
					break;
			}
			break;
	
		case 1:
			switch (essParam0)
			{
				case 0:
					unk[0] = -268604689;
					unk[1] = -1632589543;
					unk[2] = -1862464078;
					unk[3] = 1818898449;
					endRange = 4;
					break;
			
				case 1:
					unk[0] = -268604689;
					unk[1] = -1632589543;
					unk[2] = -1862464078;
					endRange = 3;
					break;
			
				case 2:
					unk[0] = -268604689;
					unk[1] = -1632589543;
					unk[2] = 1818898449;
					endRange = 3;
					break;
			
				case 3:
					if (func_882(num, 9, 11))
					{
						unk[0] = 283037683;
					}
					else
					{
						unk[0] = -268604689;
						unk[1] = -1632589543;
						unk[2] = -1862464078;
						endRange = 3;
					}
				
					if (!bParam2)
						unk[0] = -268604689;
					break;
			
				case 4:
					unk[0] = -268604689;
					break;
			
				case 5:
					unk[0] = -268604689;
					unk[1] = -1632589543;
					endRange = 2;
					break;
			
				case 6:
					unk[0] = -268604689;
					unk[1] = -1632589543;
					unk[2] = -1862464078;
					unk[3] = 1818898449;
					endRange = 4;
					break;
			
				case 7:
					unk[0] = -268604689;
					unk[0] = -1632589543;
					unk[1] = 1818898449;
					endRange = 3;
					break;
			
				case 8:
					unk[0] = -268604689;
					break;
			
				case 9:
					unk[0] = -268604689;
					unk[1] = -1632589543;
					endRange = 2;
					break;
			
				case 10:
					if (func_226(Global_1347702[63 /*49*/].f_15, true) || func_467(Global_1347702[63 /*49*/].f_15))
						unk[0] = -268604689;
					else
						unk[0] = -310473775;
					break;
			
				case 11:
					unk[0] = -268604689;
					unk[1] = -1632589543;
					endRange = 2;
					break;
			
				case 13:
					unk[0] = -268604689;
					unk[1] = -1632589543;
					unk[2] = -1862464078;
					endRange = 3;
					break;
			
				case 14:
					unk[0] = -268604689;
					break;
			
				case 15:
					unk[0] = -268604689;
					unk[1] = -1632589543;
					endRange = 2;
					break;
			
				case 16:
					unk[0] = -268604689;
					unk[1] = -1632589543;
					endRange = 2;
					break;
			
				case 17:
					if (func_882(num, 9, 12))
					{
						unk[0] = -268604689;
						unk[1] = -1632589543;
						unk[2] = -1862464078;
						endRange = 3;
					}
					else
					{
						unk[0] = -268604689;
					}
					break;
			
				case 18:
					if (!func_226(Global_1835011[14 /*74*/].f_1, true))
					{
						unk[0] = -268604689;
						unk[1] = -1632589543;
						endRange = 2;
					}
					else if (func_870(18, 134217728, true))
					{
						unk[0] = 961676983;
					}
					else
					{
						unk[0] = -1587546924;
					}
					break;
			
				case 19:
					unk[0] = -268604689;
					unk[1] = -1632589543;
					endRange = 2;
					break;
			
				case 20:
					unk[0] = -268604689;
					unk[1] = -1632589543;
					endRange = 2;
					break;
			
				case 21:
					unk[0] = -268604689;
					unk[1] = -1632589543;
					endRange = 2;
					break;
			
				case 22:
					unk[0] = -268604689;
					unk[1] = -1632589543;
					unk[2] = -1862464078;
					endRange = 3;
					break;
			
				case 23:
					unk[0] = -268604689;
					unk[1] = -1632589543;
					unk[2] = -23947011;
					endRange = 3;
					break;
			
				default:
					unk[0] = -268604689;
					break;
			}
			break;
	
		case 2:
		case 3:
			switch (essParam0)
			{
				case 0:
					unk[0] = -922193456;
					unk[1] = -2040275819;
					unk[2] = -1114682645;
					endRange = 3;
					break;
			
				case 1:
					unk[0] = -922193456;
					unk[1] = -2040275819;
					unk[2] = -1114682645;
					endRange = 3;
					break;
			
				case 2:
					unk[0] = -922193456;
					unk[1] = -2040275819;
					unk[2] = -1114682645;
					unk[3] = 283037683;
					endRange = 4;
					break;
			
				case 3:
					if (func_882(num, 9, 11))
					{
						unk[0] = 283037683;
					}
					else
					{
						unk[0] = -922193456;
						unk[1] = -2040275819;
						unk[2] = -1114682645;
						unk[3] = -1414977761;
						endRange = 4;
					}
				
					if (!bParam2)
						unk[0] = -922193456;
					break;
			
				case 4:
					unk[0] = -922193456;
					break;
			
				case 5:
					unk[0] = -922193456;
					unk[1] = -2040275819;
					unk[2] = -1114682645;
					endRange = 3;
					break;
			
				case 6:
					unk[0] = -922193456;
					unk[1] = -2040275819;
					unk[2] = -1114682645;
					unk[3] = 283037683;
					endRange = 4;
					break;
			
				case 7:
					unk[0] = -922193456;
					unk[1] = -2040275819;
					unk[2] = -1114682645;
					unk[3] = 283037683;
					endRange = 4;
					break;
			
				case 8:
					unk[0] = -922193456;
					unk[1] = -2040275819;
					unk[2] = 283037683;
					unk[3] = 1744281750;
					endRange = 4;
					break;
			
				case 9:
					unk[0] = -922193456;
					unk[1] = -2040275819;
					unk[2] = -1114682645;
					unk[3] = 283037683;
					unk[4] = 1744281750;
					endRange = 5;
					break;
			
				case 10:
					unk[0] = -922193456;
					unk[1] = -2040275819;
					endRange = 2;
					break;
			
				case 11:
					if (func_226(Global_1347702[134 /*49*/].f_15, true) || func_467(Global_1347702[134 /*49*/].f_15))
					{
						unk[0] = -2040275819;
						unk[1] = 1205492208;
						endRange = 2;
					}
					else
					{
						unk[0] = -922193456;
					}
					break;
			
				case 13:
					unk[0] = -922193456;
					unk[1] = -2040275819;
					unk[2] = 283037683;
					unk[3] = 1744281750;
					endRange = 4;
					break;
			
				case 14:
					unk[0] = -922193456;
					unk[1] = -2040275819;
					endRange = 2;
					break;
			
				case 15:
					unk[0] = -922193456;
					unk[1] = -2040275819;
					unk[2] = -1114682645;
					endRange = 3;
					break;
			
				case 16:
					unk[0] = -922193456;
					unk[1] = -2040275819;
					endRange = 2;
					break;
			
				case 17:
					unk[0] = -922193456;
					unk[1] = -2040275819;
					endRange = 2;
					break;
			
				case 18:
					unk[0] = -922193456;
					break;
			
				case 19:
					unk[0] = -922193456;
					unk[1] = -2040275819;
					endRange = 2;
					break;
			
				case 20:
					unk[0] = -922193456;
					unk[1] = -2040275819;
					endRange = 2;
					break;
			
				case 21:
					unk[0] = -922193456;
					unk[1] = 1744281750;
					endRange = 2;
					break;
			
				case 22:
					unk[0] = -922193456;
					unk[1] = -2040275819;
					unk[2] = -1114682645;
					endRange = 3;
					break;
			
				case 23:
					unk[0] = -922193456;
					unk[1] = -2040275819;
					unk[2] = 1744281750;
					endRange = 3;
					break;
			
				case 26:
					unk[0] = -268604689;
					break;
			
				default:
					unk[0] = -922193456;
					break;
			}
			break;
	
		case 4:
			switch (essParam0)
			{
				case 2:
					if (func_226(Global_1835011[38 /*74*/].f_1, true))
						unk[0] = -1559986688;
					else
						unk[0] = -1874208704;
					break;
			
				default:
					unk[0] = 1593315648;
					break;
			}
			break;
	
		case 5:
		case 6:
			switch (essParam0)
			{
				case 0:
					unk[0] = -922193456;
					unk[1] = -2040275819;
					unk[2] = -1114682645;
					endRange = 3;
					break;
			
				case 1:
					unk[0] = -922193456;
					unk[1] = -2040275819;
					unk[2] = -1114682645;
					endRange = 3;
					break;
			
				case 2:
					unk[0] = -922193456;
					unk[1] = -2040275819;
					unk[2] = -1114682645;
					unk[3] = 283037683;
					endRange = 4;
					break;
			
				case 3:
					if (func_882(num, 9, 11))
					{
						unk[0] = 283037683;
					}
					else
					{
						unk[0] = -922193456;
						unk[1] = -2040275819;
						unk[2] = -1114682645;
						unk[3] = -1414977761;
						endRange = 4;
					}
				
					if (!bParam2)
						unk[0] = -922193456;
					break;
			
				case 4:
					unk[0] = -922193456;
					break;
			
				case 6:
					unk[0] = -922193456;
					unk[1] = -2040275819;
					unk[2] = -1114682645;
					unk[3] = 283037683;
					endRange = 4;
					break;
			
				case 7:
					unk[0] = 1295334688;
					endRange = 1;
					break;
			
				case 11:
					unk[0] = -2051275045;
					break;
			
				case 13:
					unk[0] = -922193456;
					unk[1] = -2040275819;
					unk[2] = 283037683;
					unk[3] = 1744281750;
					endRange = 4;
					break;
			
				case 14:
					unk[0] = -922193456;
					unk[1] = -2040275819;
					endRange = 2;
					break;
			
				case 15:
					unk[0] = -922193456;
					unk[1] = -2040275819;
					unk[2] = -1114682645;
					endRange = 3;
					break;
			
				case 16:
					unk[0] = -922193456;
					unk[1] = -2040275819;
					endRange = 2;
					break;
			
				case 17:
					unk[0] = -922193456;
					unk[1] = -2040275819;
					endRange = 2;
					break;
			
				case 18:
					unk[0] = -922193456;
					break;
			
				case 19:
					unk[0] = -922193456;
					unk[1] = -2040275819;
					endRange = 2;
					break;
			
				case 20:
					unk[0] = -922193456;
					unk[1] = -2040275819;
					endRange = 2;
					break;
			
				case 21:
					unk[0] = -922193456;
					unk[1] = 1744281750;
					endRange = 2;
					break;
			
				case 22:
					unk[0] = -922193456;
					unk[1] = -2040275819;
					unk[2] = -1114682645;
					endRange = 3;
					break;
			
				case 23:
					unk[0] = -922193456;
					unk[1] = -2040275819;
					unk[2] = 1744281750;
					endRange = 3;
					break;
			
				case 26:
					unk[0] = -268604689;
					break;
			
				default:
					unk[0] = -922193456;
					break;
			}
			break;
	
		case 7:
			switch (essParam0)
			{
				case 4:
					if (func_883(joaat("CSTAG_FLOW_MAR8_POST"), true) && !func_226(Global_1347702[1 /*49*/].f_15, true))
						unk[0] = -1155031950;
					else
						unk[0] = -1341683964;
					break;
			
				case 13:
					unk[0] = -1341683964;
					unk[1] = 876797088;
					endRange = 2;
					break;
			
				case 14:
					unk[0] = -426171916;
					unk[1] = 1484386316;
					unk[2] = 1254970547;
					endRange = 3;
					break;
			
				default:
					unk[0] = -1341683964;
					break;
			}
			break;
	
		case 8:
			switch (essParam0)
			{
				case 4:
					unk[0] = -1341683964;
					unk[1] = 867156718;
					endRange = 2;
					break;
			
				case 7:
					unk[0] = -1341683964;
					unk[1] = 1484386316;
					endRange = 2;
					break;
			
				case 13:
					unk[0] = -1341683964;
					unk[1] = 876797088;
					unk[2] = 1484386316;
					endRange = 3;
					break;
			
				case 14:
					unk[0] = -1092189504;
					unk[1] = 80515440;
					endRange = 2;
					break;
			
				default:
					unk[0] = -1341683964;
					break;
			}
			break;
	}

	if (bParam3 && ENTITY::DOES_ENTITY_EXIST(func_446(essParam0)))
	{
		for (i = 0; i < endRange; i = i + 1)
		{
			if (unk[i] == Global_40.f_4942[essParam0 /*60*/].f_3)
			{
				flag = true;
				num2 = Global_40.f_4942[essParam0 /*60*/].f_3;
			}
		}
	}

	if (!flag)
	{
		randomIntInRange = 0;
	
		if (endRange > 0 && bParam2)
			randomIntInRange = MISC::GET_RANDOM_INT_IN_RANGE(0, endRange);
	
		num2 = unk[randomIntInRange];
	}

	if (!func_643(essParam0, num2))
		num2 = Global_40.f_4942[essParam0 /*60*/].f_3;

	return num2;
}

Hash func_497(eStackSize essParam0) // Position - 0x10945 (67909)
{
	switch (essParam0)
	{
		case 0:
			return joaat("perschar_comp_dutch");
	
		case 1:
			return joaat("perschar_comp_john");
	
		case 2:
			return joaat("perschar_comp_javier");
	
		case 3:
			return joaat("perschar_comp_bill");
	
		case 4:
			return joaat("perschar_comp_uncle");
	
		case 5:
			return joaat("perschar_comp_hosea");
	
		case 6:
			return joaat("perschar_comp_micah");
	
		case 7:
			return joaat("perschar_comp_charles");
	
		case 8:
			return joaat("perschar_comp_sean");
	
		case 9:
			return joaat("perschar_comp_lenny");
	
		case 10:
			return joaat("perschar_comp_kieran");
	
		case 11:
			return joaat("PERSCHAR_COMP_sadie");
	
		case 12:
			return joaat("PERSCHAR_COMP_DOG");
	
		case 13:
			return joaat("perschar_comp_abigail");
	
		case 14:
			return joaat("perschar_comp_jack");
	
		case 15:
			return joaat("perschar_comp_marybeth");
	
		case 16:
			return joaat("perschar_comp_molly");
	
		case 17:
			return joaat("perschar_comp_pearson");
	
		case 18:
			return joaat("perschar_comp_strauss");
	
		case 19:
			return joaat("perschar_comp_grimshaw");
	
		case 20:
			return joaat("perschar_comp_karen");
	
		case 21:
			return joaat("perschar_comp_swanson");
	
		case 22:
			return joaat("perschar_comp_tilly");
	
		case 23:
			return joaat("perschar_comp_trelawny");
	
		case 24:
			return joaat("PERSCHAR_CAMP_MICAH_GOON_1");
	
		case 25:
			return joaat("PERSCHAR_CAMP_MICAH_GOON_2");
	
		case 26:
			return joaat("perschar_comp_eagleflies");
	}

	return 0;
}

PersChar func_498(eStackSize essParam0, BOOL bParam1) // Position - 0x10B21 (68385)
{
	if (!func_479(essParam0))
		return 0;

	if (!PERSCHAR::_IS_PERSISTENT_CHARACTER_VALID(Global_1360165[essParam0 /*1157*/].f_126) && bParam1)
		Global_1360165[essParam0 /*1157*/].f_126 = func_495(essParam0);

	return Global_1360165[essParam0 /*1157*/].f_126;
}

void func_499(int iParam0, BOOL bParam1, BOOL bParam2) // Position - 0x10B6D (68461)
{
	if (*iParam0 == 176656832)
		return;

	func_519(*iParam0, false);

	if (bParam1)
		if (bParam2)
			func_521(2, *iParam0);
		else
			func_522(2, *iParam0);

	func_884(iParam0);
	return;
}

void func_500() // Position - 0x10BAE (68526)
{
	Global_1357549 = 0;
	func_885(1);
	return;
}

int func_501(eStackSize essParam0) // Position - 0x10BC0 (68544)
{
	switch (essParam0)
	{
		case 4:
			return 5;
	
		case 5:
			return 9;
	
		case 9:
			return 6;
	
		case 22:
			return 7;
	
		case 26:
			return 14;
	
		case 37:
			return 15;
	
		case 38:
			return 10;
	
		case 43:
			return 1;
	
		case 58:
			return 3;
	
		case 71:
			return 4;
	
		case 76:
			return 8;
	
		case 78:
			return 13;
	
		case 79:
			return 0;
	
		case 92:
			return 12;
	
		case 98:
			return 2;
	
		case 105:
			return 11;
	
		case 115:
			return 16;
	
		default:
		
	}

	return -1;
}

eStackSize func_502(eStackSize essParam0) // Position - 0x10C84 (68740)
{
	switch (essParam0)
	{
		case 0:
			return joaat("CSTAG_COL_BASE");
	
		case 1:
			return joaat("CSTAG_HSO_BASE");
	
		case 2:
			return joaat("CSTAG_CLM_BASE");
	
		case 3:
			return joaat("CSTAG_SDB_BASE");
	
		case 4:
			return joaat("CSTAG_GUA_BASE");
	
		case 5:
			return joaat("CSTAG_LAK_BASE");
	
		case 6:
			return joaat("CSTAG_BVH_BASE");
	
		case 7:
			return joaat("CSTAG_PRG_BASE");
	
		case 8:
			return joaat("CSTAG_BCH_BASE");
	
		default:
		
	}

	return 176656832;
}

void func_503() // Position - 0x10D17 (68887)
{
	func_505(1591451572);
	func_505(-349064220);
	func_505(1776302352);
	func_505(-523522517);
	return;
}

void func_504(char* sParam0) // Position - 0x10D43 (68931)
{
	if (PATHFIND::_NAVMESH_IS_SWAP_ACTIVE(sParam0))
		PATHFIND::_NAVMESH_DEACTIVATE_SWAP(sParam0);

	return;
}

void func_505(eStackSize essParam0) // Position - 0x10D5B (68955)
{
	int num;
	int num2;
	int offset;
	int num3;

	num = func_886(essParam0, 1);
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

void func_506(eStackSize essParam0) // Position - 0x10DE1 (69089)
{
	int num;
	int num2;
	int offset;
	int num3;

	num = func_886(essParam0, 1);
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

void func_507(eStackSize essParam0, BOOL bParam1) // Position - 0x10E7A (69242)
{
	if (Global_1572887.f_10 && func_2() == false)
		return;

	if (func_6(128))
		return;

	if (!func_887(essParam0))
		return;

	if (func_710(essParam0, 32))
		return;

	func_658(essParam0, 32);
	func_888(&Global_1935630, 8192);
	func_567(func_568(joaat("discovered"), joaat("AREAS")), 1);

	switch (func_889(essParam0))
	{
		case 0:
		case 2:
		case 11:
			func_567(func_568(joaat("discovered"), joaat("lowlands_areas")), 1);
			break;
	
		case 1:
		case 5:
		case 6:
		case 7:
		case 12:
			func_567(func_568(joaat("discovered"), joaat("mountain_areas")), 1);
			break;
	
		case 3:
		case 10:
			func_567(func_568(joaat("discovered"), joaat("foothills_areas")), 1);
			break;
	
		case 4:
		case 9:
			func_567(func_568(joaat("discovered"), joaat("plains_areas")), 1);
			break;
	
		case 8:
			func_567(func_568(joaat("discovered"), joaat("guama_areas")), 1);
			break;
	
		case 13:
		case 14:
		case 15:
		case 16:
			func_567(func_568(joaat("discovered"), joaat("new_austin_areas")), 1);
			break;
	}

	switch (essParam0)
	{
		case 0:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_SHACK_CRAWDAD_WILLIES"));
			break;
	
		case 1:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_LANDMARK_MACOMBS_END"));
			break;
	
		case 2:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_LANDMARK_MERKINS_WALLER"));
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_LANDMARK_FISHING_SPOT"));
			break;
	
		case 6:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_LANDMARK_HAGEN_ORCHARDS"));
			break;
	
		case 7:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_SHACK_SERIAL_KILLER"));
			break;
	
		case 9:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_HIDEOUT_SHADY_BELLE"));
			break;
	
		case 10:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_LANDMARK_SILTWATER_STRAND"));
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_LANDMARK_SILTWATER_STRAND"));
			break;
	
		case 11:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_EVENTAREA_APPLESEED_TIMBER_COMPANY"));
			break;
	
		case 12:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_LANDMARK_BERYLS_DREAM"));
			break;
	
		case 15:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_EVENTAREA_FORT_RIGGS"));
			break;
	
		case 16:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_HIDEOUT_HANGING_DOG_RANCH"));
			break;
	
		case 17:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_LANDMARK_LONE_MULE_STEAD"));
			break;
	
		case 21:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_HOMESTEAD_PAINTED_SKY"));
			break;
	
		case 22:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_SPECIAL_SETTLEMENT_PRONGHORN_RANCH"));
			break;
	
		case 24:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_LANDMARK_STILT_SHACK"));
			break;
	
		case 25:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_SPECIAL_SHACK_SHEPHERDS_RISE"));
			break;
	
		case 26:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_LANDMARK_TAXIDERMIST_HOUSE"));
			break;
	
		case 27:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_LANDMARK_VALLEY_VIEW"));
			break;
	
		case 28:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_LANDMARK_WALLACE_OVERLOOK"));
			break;
	
		case 29:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_HOMESTEAD_WATSONS_CABIN"));
			break;
	
		case 30:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_LANDMARK_CANEBREAK_MANOR"));
			break;
	
		case 31:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_LANDMARK_COPPERHEAD_LANDING"));
			break;
	
		case 34:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_LANDMARK_FIRWOOD_RISE"));
			break;
	
		case 36:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_HIDEOUT_SIX_POINT_CABIN"));
			break;
	
		case 37:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_SETTLEMENT_BEECHERS_HOPE"));
			break;
	
		case 40:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_HOMESTEAD_ADLER_RANCH"));
			break;
	
		case 42:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_HOMESTEAD_CHEZ_PORTER"));
			break;
	
		case 43:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_HIDEOUT_COLTER"));
			break;
	
		case 44:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_SHACK_FROZEN_EXPLORERS"));
			break;
	
		case 45:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_LANDMARK_MILLESANI_CLAIM"));
			break;
	
		case 49:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_SETTLEMENT_EWING_BASIN"));
			break;
	
		case 54:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_LANDMARK_THE_LOFT"));
			break;
	
		case 55:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_LANDMARK_VETERANS_HOMESTEAD"));
			break;
	
		case 62:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_LANDMARK_OLD_GREENBANK_MILL"));
			break;
	
		case 63:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_SPECIAL_SHACK_BEECHERS_C"));
			break;
	
		case 64:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_HOMESTEAD_CARMODY_DELL"));
			break;
	
		case 65:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_SETTLEMENT_CORNWALL_KEROSENE_TAR"));
			break;
	
		case 66:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_LANDMARK_GUTHRIE_FARM"));
			break;
	
		case 68:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_LANDMARK_DOWNES_RANCH"));
			break;
	
		case 71:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_HIDEOUT_HORSESHOE_OVERLOOK"));
			break;
	
		case 72:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_HOMESTEAD_LARNED_SOD"));
			break;
	
		case 74:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_LANDMARK_LUCKYS_CABIN"));
			break;
	
		case 77:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_HOMESTEAD_ABERDEEN_PIG_FARM"));
			break;
	
		case 79:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_HIDEOUT_BEAVER_HOLLOW"));
			break;
	
		case 80:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_LANDMARK_BLACK_BALSAM_RISE"));
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_SHACK_IDENTICAL_TWINS_01"));
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_SHACK_IDENTICAL_TWINS_02"));
			break;
	
		case 82:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_SETTLEMENT_BUTCHER_CREEK"));
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_SHACK_POISON_LEAK"));
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_SHACK_29"));
			break;
	
		case 83:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_LANDMARK_DOVERHILL"));
			break;
	
		case 85:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_SHACK_ANGRY_ISOLATIONIST"));
			break;
	
		case 86:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_HOMESTEAD_MACLEANS_HOUSE"));
			break;
	
		case 87:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_LANDMARK_MOSSY_FLATS"));
			break;
	
		case 89:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_HOMESTEAD_WILLARDS_REST"));
			break;
	
		case 91:
			MAP::_MAP_DISCOVER_REGION(85299473);
			break;
	
		case 96:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_HOMESTEAD_CATFISH_JACKSONS"));
			break;
	
		case 98:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_HIDEOUT_CLEMENS_POINT"));
			break;
	
		case 99:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_LANDMARK_COMPSONS_STEAD"));
			break;
	
		case 100:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_LANDMARK_HILL_HAVEN_RANCH"));
			break;
	
		case 102:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_HOMESTEAD_LONNIES_SHACK"));
			break;
	
		case 104:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_LANDMARK_RADLEYS_PASTURE"));
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_LANDMARK_RADLEYS_HOUSE"));
			break;
	
		case 106:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_SHACK_SLAVE_PEN"));
			break;
	
		case 107:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_SHACK_AURORA_BASIN"));
			break;
	
		case 109:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_LANDMARK_COCHINAY"));
			break;
	
		case 112:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_LANDMARK_TANNERS_REACH"));
			MAP::_MAP_DISCOVER_REGION(-960425936);
			break;
	
		case 114:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_HIDEOUT_GAPTOOTH_BREACH"));
			break;
	
		case 121:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_SETTLEMENT_COOTS_CHAPEL"));
			break;
	
		case 122:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_LANDMARK_LAKE_DON_JULIO_HOUSE"));
			break;
	
		case 123:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_LANDMARK_RILEYS_CHARGE"));
			break;
	
		case 124:
			MAP::_MAP_DISCOVER_REGION(joaat("MAP_HOMESTEAD_RIDGEWOOD_FARM"));
			break;
	}

	if (bParam1)
		func_658(essParam0, 64);

	return;
}

void func_508() // Position - 0x114EF (70895)
{
	int i;
	eStackSize stackSize;
	int num;

	for (i = 0; i < Global_36308; i = i + 1)
	{
		stackSize = func_890(i);
	
		if (stackSize != -1)
		{
			if (func_891(stackSize) != -1 && stackSize != func_86())
			{
				if (i == Global_1934051.f_33 && func_433(i))
				{
					func_892(i, joaat("BLIP_MODIFIER_GROUPING_CAMP_GROUP_LEADER"));
					func_893(&(Global_1934051.f_33), false);
				}
			
				num = func_894(stackSize, 19);
			
				if (num != -1)
				{
					if (i == Global_1914319.f_15936[num /*6*/] && func_433(i))
					{
						if (Global_1914319.f_15936[num /*6*/].f_5)
							Global_1914319.f_15936[num /*6*/].f_5 = 0;
					
						func_893(&Global_1914319.f_15936[num /*6*/], false);
					}
				}
			}
		}
	}

	return;
}

void func_509(eStackSize essParam0) // Position - 0x115B6 (71094)
{
	eStackSize stackSize;
	int num;
	eStackSize stackSize2;
	int num2;

	stackSize = func_86();

	if (func_327(stackSize))
	{
		num = func_501(stackSize);
	
		if (func_895(num))
			Global_40.f_9384[num /*2*/] = Global_40.f_9384[num /*2*/] - Global_40.f_9384[num /*2*/] & true;
	}

	stackSize2 = func_432(essParam0);
	num2 = func_501(stackSize2);

	if (func_895(num2))
	{
		Global_40.f_9384[num2 /*2*/] = Global_40.f_9384[num2 /*2*/] | true;
		Global_40.f_6 = { Global_1395601.f_5[num2 /*28*/].f_2 };
		VOLUME::_0x748C5F51A18CB8F0(false);
		VOLUME::_0x748C5F51A18CB8F0(true);
	}

	return;
}

void func_510(BOOL bParam0, int iParam1) // Position - 0x1164D (71245)
{
	if (MISC::IS_MAG_DEMO_1_ACTIVE())
		return;

	Global_0.f_1 = iParam1;

	if (bParam0)
		func_370(&Global_0, 8);

	if (!func_70() || func_2() != -1)
		return;

	func_370(&Global_0, 1);
	return;
}

void func_511(eStackSize essParam0) // Position - 0x11693 (71315)
{
	eStackSize stackSize;

	if (essParam0 == -1)
		return;

	stackSize = func_432(essParam0);

	if (stackSize == -1)
		return;

	func_896(essParam0);
	func_897(essParam0);
	func_500();

	if (stackSize == 9)
		func_303(-524145696, false, false);

	return;
}

void func_512(eStackSize essParam0) // Position - 0x116D7 (71383)
{
	func_898();

	switch (essParam0)
	{
		case 0:
			func_899(-1303.8203f, 2431.2322f, 307.1254f, 254.7021f, 2);
			func_899(-1331.6099f, 2479.8738f, 308.7661f, 343.4772f, 1);
			func_899(-1367.1552f, 2401.2366f, 305.9231f, 182.5857f, 0);
			break;
	
		case 1:
			func_899(-40.4062f, 24.7958f, 92.5989f, 345.8244f, 2);
			func_899(-46.6053f, 49.3195f, 89.4332f, 32.7929f, 2);
			func_899(-89.1265f, 74.3389f, 88.5412f, 341.7615f, 1);
			func_899(-117.2523f, 26.8954f, 84.9916f, 71.3425f, 1);
			func_899(-92.892f, 50.1228f, 87.8695f, 45.8778f, 1);
			func_899(-13.6112f, -0.4862f, 101.6951f, 255.2034f, 2);
			func_899(-32.3882f, -18.9331f, 103.6418f, 237.7177f, 3);
			func_899(-19.8908f, -62.5598f, 103.873f, 267.298f, 3);
			func_899(-33.2324f, -103.5739f, 101.7936f, 255.1129f, 3);
			func_899(-69.4097f, -128.0305f, 97.0682f, 221.4977f, 3);
			func_899(-79.3456f, -103.7585f, 91.473f, 66.6098f, 3);
			func_899(-134.3901f, -69.9172f, 90.3402f, 108.8014f, 0);
			func_899(-163.3076f, -54.9202f, 89.2085f, 130.3788f, 0);
			func_899(-7.8651f, 34.202f, 96.8284f, 252.726f, 2);
			break;
	
		case 2:
			func_899(773.3724f, -1152.6937f, 46.0144f, 287.6862f, 1);
			func_899(678.071f, -1106.9283f, 50.6427f, 308.8809f, 1);
			func_899(694.5107f, -1273.2556f, 42.5974f, 276.0894f, 3);
			func_899(624.2226f, -1093.59f, 44.0105f, 324.7204f, 1);
			func_899(695.23f, -1204.24f, 44.84f, -75.427f, 0);
			break;
	
		case 3:
			func_899(1814.4517f, -1812.8838f, 47.3854f, 46.0618f, 0);
			func_899(1844.125f, -1770.2887f, 44.872f, 354.3456f, 0);
			func_899(1774.5906f, -1878.9435f, 45.1128f, 1.1527f, 0);
			func_899(1751.8677f, -1959.4158f, 47.0387f, 100.6328f, 3);
			func_899(1818.6589f, -2009.7338f, 43.2796f, 94.403f, 3);
			break;
	
		case 6:
			func_899(2372.8276f, 1302.3016f, 108.3737f, 193.8477f, 2);
			func_899(2299.087f, 1370.095f, 100.6253f, 148.7151f, 1);
			func_899(2325.4014f, 1301.1583f, 95.0156f, 220.5325f, 2);
			break;
	}

	return;
}

void func_513(var uParam0, int iParam1, BOOL bParam2) // Position - 0x11A24 (72228)
{
	if (bParam2)
		*uParam0 = *uParam0 || iParam1;
	else
		*uParam0 = *uParam0 - *uParam0 && iParam1;

	return;
}

void func_514(BOOL bParam0, int iParam1) // Position - 0x11A4A (72266)
{
	BOOL flag;

	if (func_745())
		if (func_900(255))
			if (!func_901(36, 255))
				return;

	flag = bParam0;

	if (!bParam0)
	{
		if (func_327(Global_1894899.f_2) && func_902(Global_1894899.f_2))
		{
			func_903(Global_1894899.f_2, 0);
		
			if (iParam1 != 0)
			{
				Global_1894899.f_7 = iParam1;
				func_904(16);
			}
		}
		else if (func_327(Global_1894899.f_2) && !func_710(Global_1894899.f_2, 2))
		{
			bParam0 = true;
		}
	}

	if (bParam0)
	{
		!CAM::IS_SCREEN_FADED_OUT();
		Global_1894899.f_7 = 0;
		func_905(16);
		func_906();
	
		if (flag)
			func_905(true);
	}

	return;
}

void func_515() // Position - 0x11B08 (72456)
{
	if (ENTITY::DOES_ENTITY_EXIST(Global_1357549.f_1674))
	{
		if (!ENTITY::_DOES_THREAD_OWN_THIS_ENTITY(Global_1357549.f_1674))
			ENTITY::SET_ENTITY_AS_MISSION_ENTITY(Global_1357549.f_1674, true, false);
	
		if (ENTITY::IS_ENTITY_DEAD(Global_1357549.f_1674) == false)
			VEHICLE::DELETE_VEHICLE(&(Global_1357549.f_1674));
	}

	return;
}

void func_516() // Position - 0x11B54 (72532)
{
	func_907(32);
	return;
}

int func_517(int iParam0) // Position - 0x11B62 (72546)
{
	var unk;
	int num;
	var unk6;

	unk = Global_1357549.f_576;
	unk.f_1 = 0;
	unk.f_3 = iParam0;
	num = 0;

	if (func_908(unk, 70005598, &unk6, false))
		num = func_909(unk6);

	return num;
}

int func_518(int iParam0) // Position - 0x11BA1 (72609)
{
	var unk;
	int num;

	unk = Global_1357549.f_576;
	unk.f_1 = 0;
	unk.f_3 = iParam0;
	num = 1;

	if (func_910(unk, -1875502208, &num, false))
	{
	}

	return num;
}

void func_519(int iParam0, BOOL bParam1) // Position - 0x11BD8 (72664)
{
	int num;
	int offset;

	func_911(iParam0, &num, &offset);

	if (bParam1)
		MISC::SET_BIT(&Global_1357549.f_1848[num], offset);
	else
		MISC::CLEAR_BIT(&Global_1357549.f_1848[num], offset);

	return;
}

BOOL func_520(int iParam0) // Position - 0x11C15 (72725)
{
	switch (iParam0)
	{
		case 0:
			return false;
	
		case 1:
			return true;
	
		case 2:
			return true;
	
		case 3:
			return true;
	
		case 4:
			return true;
	
		case 5:
			return false;
	
		case 7:
			return false;
	
		case 8:
			return true;
	
		case 9:
			return true;
	
		case 10:
			return false;
	
		case 11:
			return true;
	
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
		case 23:
		case 24:
		case 25:
		case 26:
		case 27:
		case 28:
		case 29:
		case 30:
		case 31:
		case 32:
		case 33:
		case 34:
		case 35:
			return false;
	
		default:
		
	}

	return false;
}

void func_521(int iParam0, int iParam1) // Position - 0x11D22 (72994)
{
	if (Global_1357549.f_1483 >= 25)
		Global_1357549.f_1483 = 0;

	Global_1357549.f_1407[Global_1357549.f_1483 /*3*/] = iParam0;
	Global_1357549.f_1407[Global_1357549.f_1483 /*3*/].f_1 = iParam1;
	Global_1357549.f_1407[Global_1357549.f_1483 /*3*/].f_2 = 0;
	Global_1357549.f_1483 = Global_1357549.f_1483 + 1;
	return;
}

void func_522(int iParam0, int iParam1) // Position - 0x11D87 (73095)
{
	if (Global_1357549.f_1406 >= 50)
		return;

	if (Global_1357549.f_1252[Global_1357549.f_1406 /*3*/] != 0)
		return;

	Global_1357549.f_1252[Global_1357549.f_1406 /*3*/] = iParam0;
	Global_1357549.f_1252[Global_1357549.f_1406 /*3*/].f_1 = iParam1;
	Global_1357549.f_1252[Global_1357549.f_1406 /*3*/].f_2 = 0;
	Global_1357549.f_1403 = Global_1357549.f_1403 + 1;
	Global_1357549.f_1406 = Global_1357549.f_1406 + 1;
	return;
}

BOOL func_523(eStackSize essParam0) // Position - 0x11E0E (73230)
{
	if (essParam0 != -1)
		return true;

	return false;
}

int func_524(int iParam0) // Position - 0x11E21 (73249)
{
	int num;
	int num2;
	int num3;
	int i;

	num = func_912(iParam0, 1);

	for (i = 0; i < 5; i = i + 1)
	{
		num2 = func_912(func_913(i), 1);
		num3 = func_912(func_914(i), 1);
	
		if (num >= num2)
			if (num <= num3)
				return i;
	}

	return 0;
}

int func_525(int iParam0, int iParam1) // Position - 0x11E72 (73330)
{
	switch (iParam0)
	{
		case -2120502580:
			return 5;
	
		case -1784359682:
			return 1;
	
		case -518918701:
			return 3;
	
		case 820723243:
			return 0;
	
		case 977356591:
			return 4;
	
		case 1461274691:
			return 6;
	
		case 1710500858:
			return 2;
	
		default:
		
	}

	iParam1 >= 1;
	return -1;
}

void func_526(eStackSize essParam0, int iParam1, BOOL bParam2) // Position - 0x11ED9 (73433)
{
	int num;
	int offset;

	if (!func_523(essParam0))
		return;

	func_915(iParam1, &num, &offset);

	if (bParam2)
		MISC::SET_BIT(&Global_1935183.f_73[essParam0 /*7*/][num], offset);
	else
		MISC::CLEAR_BIT(&Global_1935183.f_73[essParam0 /*7*/][num], offset);

	return;
}

BOOL func_527(int iParam0) // Position - 0x11F29 (73513)
{
	switch (iParam0)
	{
		case 0:
			return false;
	
		case 1:
			return true;
	
		case 2:
			return true;
	
		case 3:
			return true;
	
		case 4:
			return false;
	
		default:
		
	}

	return false;
}

void func_528(eStackSize essParam0, eStackSize essParam1) // Position - 0x11F6C (73580)
{
	if (!func_523(essParam0))
		return;

	if (*essParam1 == joaat("TSTAG_NO_TAGS"))
		return;

	func_526(essParam0, *essParam1, false);
	func_916(essParam1);
	Global_1935183.f_24 = 1;
	return;
}

BOOL func_529(eStackSize essParam0) // Position - 0x11FA6 (73638)
{
	return essParam0 > -1 && essParam0 < 9;
}

void func_530(eStackSize essParam0) // Position - 0x11FBC (73660)
{
	if (!func_529(essParam0))
		return;
	else if (!func_20(Global_1392626[essParam0 /*32*/].f_3))
		return;

	if (!MISC::IS_BIT_SET(Global_40.f_9052, essParam0))
	{
		func_917(essParam0);
		MISC::SET_BIT(&(Global_40.f_9052), essParam0);
	}

	if (func_412(Global_1392626[essParam0 /*32*/].f_3) == 3)
		func_468(Global_1392626[essParam0 /*32*/].f_3, false, 2);

	return;
}

void func_531(eStackSize essParam0, int iParam1) // Position - 0x1202D (73773)
{
	if (!func_529(essParam0))
		return;
	else if (!func_20(Global_1392626[essParam0 /*32*/].f_3))
		return;

	if (func_467(Global_1392626[essParam0 /*32*/].f_3) || func_782(Global_1392626[essParam0 /*32*/].f_3))
		func_468(Global_1392626[essParam0 /*32*/].f_3, false, 2);

	if (iParam1 == 0)
	{
		MISC::CLEAR_BIT(&(Global_40.f_9052), essParam0);
		func_917(essParam0);
	}

	return;
}

void func_532(eStackSize essParam0, int iParam1, BOOL bParam2) // Position - 0x120A7 (73895)
{
	if (!func_529(essParam0))
		return;
	else if (!func_20(Global_1392626[essParam0 /*32*/].f_3))
		return;

	if (!func_381(1))
		func_918(1);

	func_917(essParam0);

	if (essParam0 == 0)
		MISC::_0xCC3EDC5614B03F61(29);
	else if (essParam0 == 6)
		MISC::_0xCC3EDC5614B03F61(28);
	else if (essParam0 == 3)
		MISC::_0xCC3EDC5614B03F61(30);

	MISC::CLEAR_BIT(&(Global_40.f_9052), essParam0);

	if (essParam0 == 2)
	{
		Global_40.f_9422[2 /*7*/] = func_72();
		func_73(&Global_40.f_9422[2 /*7*/], 0, 0, 0, 3, 0, 0, false);
	}

	func_476(Global_1392626[essParam0 /*32*/].f_3, bParam2, iParam1, false, true);

	if (Global_1392626[essParam0 /*32*/].f_7 != -1)
		func_530(Global_1392626[essParam0 /*32*/].f_7);

	return;
}

BOOL func_533(Hash hParam0) // Position - 0x12175 (74101)
{
	return WEAPON::IS_WEAPON_VALID(hParam0) && hParam0 != joaat("WEAPON_UNARMED");
}

BOOL func_534(Hash hParam0, int iParam1, BOOL bParam2, int iParam3) // Position - 0x12190 (74128)
{
	if (func_2() == -1)
	{
		if (func_919(hParam0) && func_920(hParam0))
		{
			func_921(hParam0, iParam1, true, &bParam2, iParam3);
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

BOOL func_535(Hash hParam0, var uParam1, int iParam2) // Position - 0x121E7 (74215)
{
	var unk;
	int num;
	int num2;

	*uParam1 = iParam2;
	func_922(hParam0, uParam1);
	unk = { func_698(hParam0, false, true) };
	num = func_923(hParam0, &unk, false, false);
	num2 = func_924(hParam0, false);

	if (num > 1 && !func_728() && num2 + iParam2 >= num)
		if (func_297(hParam0, -2051813666))
			func_293(583, true);
		else
			func_293(582, false);

	if (func_925(hParam0, &unk, *uParam1, false, false))
		if (num2 < num)
			*uParam1 = num - num2;
		else
			return false;

	return true;
}

void func_536(Hash hParam0, BOOL bParam1) // Position - 0x12283 (74371)
{
	if (bParam1)
		return;

	switch (func_624(hParam0, -949239683))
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

int func_537(Hash hParam0, BOOL bParam1, BOOL bParam2) // Position - 0x1232F (74543)
{
	int num;
	Hash ammoType;
	int inventoryItemCountWithItemid;

	if (!func_286(hParam0, 0))
		return 0;

	num = func_552(hParam0);

	if (num == joaat("AMMO") || bParam1 && num == joaat("WEAPON"))
	{
		ammoType = func_631(hParam0, 1);
	
		if (ammoType != 0)
			return WEAPON::GET_PED_AMMO_BY_TYPE(Global_35, ammoType);
	}
	else if (num == joaat("WEAPON"))
	{
		return func_926(hParam0, false);
	}

	inventoryItemCountWithItemid = INVENTORY::_INVENTORY_GET_INVENTORY_ITEM_COUNT_WITH_ITEMID(func_738(bParam2), hParam0, false);
	return inventoryItemCountWithItemid;
}

BOOL func_538(Hash hParam0) // Position - 0x123B1 (74673)
{
	if (func_2() != -1)
		return false;

	return func_539(hParam0) != 0;
}

Hash func_539(Hash hParam0) // Position - 0x123CD (74701)
{
	Hash collectableItemHash;
	int i;

	for (i = 0; i < func_927(); i = i + 1)
	{
		collectableItemHash = COLLECTION::_COLLECTABLE_GET_COLLECTABLE_ITEM_HASH(i, joaat("CIGARETTE_CARDS"), 0);
	
		if (hParam0 == func_928(collectableItemHash))
			return collectableItemHash;
	}

	return 0;
}

Hash func_540(Hash hParam0) // Position - 0x12409 (74761)
{
	return COLLECTION::_COLLECTABLE_GET_SUBCATEGORY(hParam0);
}

int func_541(Hash hParam0) // Position - 0x12417 (74775)
{
	Hash collectableItemHash;
	int i;
	int num;

	for (i = 0; i < func_927(); i = i + 1)
	{
		collectableItemHash = COLLECTION::_COLLECTABLE_GET_COLLECTABLE_ITEM_HASH(i, joaat("CIGARETTE_CARDS"), 0);
	
		if (hParam0 == func_540(collectableItemHash))
			if (func_581(func_928(collectableItemHash), 1, false))
				num = num + 1;
	}

	return num;
}

void func_542(Hash hParam0) // Position - 0x12464 (74852)
{
	COLLECTION::_COLLECTABLE_INCREMENT_NUM_FOUND(hParam0, 1);
	func_929(48);
	func_510(false, -1);
	return;
}

BOOL func_543(int iParam0) // Position - 0x1247F (74879)
{
	if (func_2() != -1)
		return false;

	return func_226(Global_1347702[iParam0 /*49*/].f_15, true);
}

int func_544(Hash hParam0) // Position - 0x124A2 (74914)
{
	return COLLECTION::_COLLECTABLE_CATEGORY_GET_NUM_COLLECTABLES(joaat("CIGARETTE_CARDS"), hParam0);
}

Hash func_545(Hash hParam0) // Position - 0x124B5 (74933)
{
	return COLLECTION::_0x93F2E7B5DB85657B(joaat("CIGARETTE_CARDS"), hParam0);
}

BOOL func_546(int iParam0) // Position - 0x124C8 (74952)
{
	if (func_2() != -1)
		return false;

	return func_226(Global_1835011[iParam0 /*74*/].f_1, true);
}

BOOL func_547(Hash hParam0) // Position - 0x124EB (74987)
{
	if (func_2() != -1)
		return false;

	if (!func_18(hParam0))
		return false;

	return func_467(Global_1347702[hParam0 /*49*/].f_15);
}

int func_548() // Position - 0x1251B (75035)
{
	int num;
	int i;

	num = 0;

	for (i = 0; i < 12; i = i + 1)
	{
		if (func_581(func_930(i), 1, false))
			num = num + 1;
	}

	return num;
}

void func_549(int iParam0, Hash hParam1, int iParam2, Hash hParam3, int iParam4, BOOL bParam5, int iParam6, BOOL bParam7) // Position - 0x12550 (75088)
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
		
			if (func_70() && func_547(38) || func_543(38))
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
			if (func_70() && func_547(39) || func_543(39))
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
			if (func_70() && func_547(41) || func_543(41))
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
			num = func_931(hParam3, 19);
			hash2 = -1531394072;
			hashKey = MISC::GET_HASH_KEY("BLIP_RC_COLLECTABLE_EXOTICS");
			hash = joaat("col_ex_intro");
			break;
	
		case 49:
			if (func_70() && func_547(49) || func_543(49))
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
			num = func_931(hParam3, 20);
			hash2 = joaat("taxidermy");
			hashKey = joaat("blip_rc_hobbs");
			hash = joaat("col_tx_intro");
			break;
	}

	str3 = func_932(iParam0, hash2, iParam6, str3, iParam4, num2, hParam3);

	if (iParam6 == 8)
	{
		hashKey = MISC::GET_HASH_KEY("TOAST_MEDAL_COLLECTABLE");
		hashKey2 = MISC::GET_HASH_KEY("hud_toasts");
	}
	else
	{
		hashKey2 = MISC::GET_HASH_KEY("toast_log_blips");
	}

	func_933(iParam0, hash, hash2);
	func_934(iParam0, hash, unk, str5, str4);
	func_935(iParam0, hash, str3, str6, str, str2, hashKey, hashKey2);
	func_936(iParam0, hash, hash2, hParam3, hParam1, iParam6, num, iParam2, num2, bParam5);
	func_937(iParam0, hash, hash2, iParam6);
	func_938(iParam0, hash, hash2, iParam6, bParam7);
	return;
}

void func_550(int iParam0) // Position - 0x1298D (76173)
{
	Global_40.f_12004 = Global_40.f_12004 || iParam0;
	return;
}

void func_551(int iParam0, Hash hParam1, Hash hParam2, int iParam3, int iParam4, int iParam5, Hash hParam6) // Position - 0x129A4 (76196)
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
		
			if (func_70() && func_547(38) || func_543(38))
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
		
			if (func_70() && func_547(39) || func_543(39))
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
		
			if (func_70() && func_547(49) || func_543(49))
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
		if (func_70() && func_547(38) || func_543(38))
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
			func_807(MISC::VAR_STRING(2, str), MISC::VAR_STRING(2, str2), hashKey2, hashKey, joaat("player_menu"), MISC::VAR_STRING(2, str3), joaat("sp_missions"), -2, "Mission_Complete_Sounds", "Mission_Complete_Enter", 0, 0, true, true);
		}
		else if (iParam5 == 1)
		{
			str4 = "COL_CC_CARD_POSTED_OBJ";
			func_807(MISC::VAR_STRING(2, str), MISC::VAR_STRING(2, str4, iParam3, iParam4), hashKey2, hashKey, joaat("player_menu"), MISC::VAR_STRING(2, str3), joaat("sp_missions"), -2, "Mission_Complete_Sounds", "Mission_Complete_Enter", 0, 0, true, true);
		}
		else if (iParam5 == 0)
		{
			func_806(MISC::VAR_STRING(2, str), MISC::VAR_STRING(2, func_939(func_545(hParam6))), hashKey2, hashKey, -2, 0, 0, 0, 0, true, true);
			func_807(MISC::VAR_STRING(2, str), MISC::VAR_STRING(2, str4, iParam3, iParam4), hashKey2, hashKey, joaat("player_menu"), MISC::VAR_STRING(2, str3), joaat("sp_missions"), -2, "Mission_Complete_Sounds", "Mission_Complete_Enter", 0, 0, true, true);
		}
		else
		{
			str2 = "COL_CC_INTRO";
			func_807(MISC::VAR_STRING(2, str), MISC::VAR_STRING(2, str2), hashKey2, hashKey, joaat("player_menu"), MISC::VAR_STRING(2, str3), joaat("sp_missions"), -2, "Mission_Complete_Sounds", "Mission_Complete_Enter", 0, 0, true, true);
		}
	}
	else if (num == joaat("dino_bones"))
	{
		if (func_70() && func_547(39) || func_543(39))
			hash = joaat("col_db_intro");
		else
			hash = joaat("col_db_intro_pre");
	
		UILOG::_UILOG_SET_PENDING_DETAILS_ID(1, hash);
	
		if (iParam5 == 1)
			func_807(MISC::VAR_STRING(2, str), MISC::VAR_STRING(2, str4, iParam3, iParam4), hashKey2, hashKey, joaat("player_menu"), MISC::VAR_STRING(2, str3), joaat("sp_missions"), -2, "Mission_Complete_Sounds", "Mission_Complete_Enter", 0, 0, true, true);
		else
			func_807(MISC::VAR_STRING(2, str), MISC::VAR_STRING(2, str2), hashKey2, hashKey, joaat("player_menu"), MISC::VAR_STRING(2, str3), joaat("sp_missions"), -2, "Mission_Complete_Sounds", "Mission_Complete_Enter", 0, 0, true, true);
	}
	else if (num == joaat("rock_carvings"))
	{
		if (func_70() && func_547(49) || func_543(49))
			hash = joaat("col_rc_intro");
		else
			hash = joaat("col_rc_intro_pre");
	
		UILOG::_UILOG_SET_PENDING_DETAILS_ID(1, hash);
	
		if (iParam5 == 1)
			func_807(MISC::VAR_STRING(2, str), MISC::VAR_STRING(2, str4, iParam3, iParam4), hashKey2, hashKey, joaat("player_menu"), MISC::VAR_STRING(2, str3), joaat("sp_missions"), -2, "Mission_Complete_Sounds", "Mission_Complete_Enter", 0, 0, true, true);
		else
			func_807(MISC::VAR_STRING(2, str), MISC::VAR_STRING(2, str2), hashKey2, hashKey, joaat("player_menu"), MISC::VAR_STRING(2, str3), joaat("sp_missions"), -2, "Mission_Complete_Sounds", "Mission_Complete_Enter", 0, 0, true, true);
	}
	else
	{
		UILOG::_UILOG_SET_PENDING_DETAILS_ID(1, hash);
	
		if (iParam5 == 1)
			func_807(MISC::VAR_STRING(2, str), MISC::VAR_STRING(2, str4, iParam3, iParam4), hashKey2, hashKey, joaat("player_menu"), MISC::VAR_STRING(2, str3), joaat("sp_missions"), -2, "Mission_Complete_Sounds", "Mission_Complete_Enter", 0, 0, true, true);
		else
			func_807(MISC::VAR_STRING(2, str), MISC::VAR_STRING(2, str2), hashKey2, hashKey, joaat("player_menu"), MISC::VAR_STRING(2, str3), joaat("sp_missions"), -2, "Mission_Complete_Sounds", "Mission_Complete_Enter", 0, 0, true, true);
	}

	return;
}

int func_552(Hash hParam0) // Position - 0x12F52 (77650)
{
	var outData;

	if (!func_286(hParam0, 0))
		return 0;

	if (!ITEMDATABASE::ITEMDATABASE_FILLOUT_ITEM_INFO(hParam0, &outData))
		return 0;

	return outData.f_2;
}

BOOL func_553(Hash hParam0, int iParam1) // Position - 0x12F7D (77693)
{
	if (!func_286(hParam0, 0))
		return false;

	return INVENTORY::_INVENTORY_IS_INVENTORY_ITEM_FLAG_ENABLED(hParam0, iParam1);
}

BOOL func_554(Hash hParam0) // Position - 0x12F9C (77724)
{
	if (!func_300(hParam0))
		return false;

	return func_940(hParam0);
}

Hash func_555(Hash hParam0) // Position - 0x12FB8 (77752)
{
	var outData;

	if (!func_286(hParam0, 0))
		return 0;

	if (!ITEMDATABASE::ITEMDATABASE_FILLOUT_ITEM_INFO(hParam0, &outData))
		return 0;

	return outData.f_1;
}

Hash func_556(Hash hParam0, BOOL bParam1) // Position - 0x12FE3 (77795)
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

	if (func_286(hash, 0))
		if (bParam1)
			if (func_941(hash) || func_942(hash))
				return hash;
		else
			return hash;

	return hParam0;
}

Hash func_557(Hash hParam0, BOOL bParam1) // Position - 0x13169 (78185)
{
	if (!func_286(hParam0, 0))
		return 0;

	if (WEAPON::IS_WEAPON_VALID(hParam0))
		return hParam0;

	!bParam1;
	return 0;
}

BOOL func_558(BOOL bParam0) // Position - 0x13195 (78229)
{
	if (func_2() == -1)
		return true;

	return INVENTORY::_INVENTORY_ARE_LOCAL_CHANGES_ALLOWED(func_738(bParam0));
}

BOOL func_559(Hash hParam0, int iParam1, BOOL bParam2, BOOL bParam3, int iParam4, BOOL bParam5, Hash hParam6, BOOL bParam7) // Position - 0x131B3 (78259)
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
		unk = { func_698(hParam0, false, true) };
		hash = joaat("SLOTID_WEAPON_0");
		unk6.f_9 = joaat("SLOTID_NONE");
	
		for (i = 0; i < 4; i = i + 1)
		{
			hash = func_943(398 + i, 1);
		
			if (func_944(hParam0, &unk, hash, false))
			{
				if (func_945(hParam0, &unk6, hash))
				{
					unk28 = { func_946(hParam0, unk, hash, false) };
					func_947(hParam0, &unk28, &unk, 1, -142743235, 1, false);
					break;
				}
			}
		}
	}

	if (func_558(false))
	{
		WEAPON::GIVE_WEAPON_TO_PED(Global_35, hParam0, 0, bParam2, bParam3, iParam4, bParam5, 1056964608, 1065353216, hParam6, bParam7, 0, false);
	
		if (!WEAPON::HAS_PED_GOT_WEAPON(Global_35, hParam0, 0, false))
			return 0;
	
		func_560(WEAPON::_GET_AMMO_TYPE_FOR_WEAPON(hParam0), iParam1, hParam6);
		func_948(hParam0, iParam1);
		return 1;
	}

	if (!WEAPON::HAS_PED_GOT_WEAPON(Global_35, hParam0, 0, false))
		return 0;

	iParam1 > 0;
	WEAPON::GIVE_WEAPON_TO_PED(Global_35, hParam0, 0, bParam2, bParam3, iParam4, bParam5, 1056964608, 1065353216, hParam6, bParam7, 0, false);
	return 1;
}

BOOL func_560(Hash hParam0, int iParam1, Hash hParam2) // Position - 0x13305 (78597)
{
	if (iParam1 < 1)
		return true;

	if (!func_562(hParam0))
		return false;

	if (!func_558(false))
		return false;

	WEAPON::_ADD_AMMO_TO_PED_BY_TYPE(Global_35, hParam0, iParam1, hParam2);
	return true;
}

BOOL func_561(Hash hParam0, Hash hParam1, var uParam2, BOOL bParam3, BOOL bParam4) // Position - 0x13340 (78656)
{
	Hash weaponHash;
	var unk;
	int num;
	Hash weaponHash2;
	BOOL flag;

	weaponHash = func_557(hParam0, false);

	if (WEAPON::IS_WEAPON_VALID(weaponHash))
	{
		if (func_2() == -1)
		{
			func_287(weaponHash);
		
			if (hParam1 == 1248274121)
				func_949(weaponHash);
		}
	
		if (!func_925(hParam0, &unk, 1, false, false))
		{
			func_921(hParam0, 1, false, uParam2, hParam1);
			num = func_950(weaponHash);
		
			if (WEAPON::_IS_WEAPON_SNIPER(weaponHash))
			{
				func_559(weaponHash, num, bParam3, bParam4, 0, false, hParam1, false);
			}
			else if (weaponHash == joaat("weapon_fishingrod") || weaponHash == joaat("weapon_kit_binoculars"))
			{
				func_559(weaponHash, 0, bParam3, bParam4, 0, false, hParam1, false);
			}
			else if (weaponHash == joaat("WEAPON_LASSO"))
			{
				func_559(weaponHash, 1, bParam3, bParam4, 0, false, hParam1, false);
			}
			else if (WEAPON::IS_WEAPON_MELEE_WEAPON(weaponHash))
			{
				if (weaponHash == joaat("weapon_melee_knife_john") && !func_315())
					return false;
			
				if (WEAPON::SHOULD_WEAPON_BE_DISCARDED_WHEN_SWAPPED(hParam0))
				{
				}
				else if (!func_951(weaponHash))
				{
					func_559(weaponHash, 1, bParam3, bParam4, 0, false, hParam1, false);
				}
				else
				{
					func_559(weaponHash, WEAPON::GET_WEAPON_CLIP_SIZE(weaponHash) * 4, bParam3, bParam4, 0, false, hParam1, false);
				}
			}
			else if (WEAPON::_IS_WEAPON_ONE_HANDED(weaponHash))
			{
				weaponHash2 = func_952(Global_35, 2, false, true);
			
				if (func_533(weaponHash2) && !Global_43891 && weaponHash2 != weaponHash && !func_554(24) && bParam4)
					WEAPON::_SEND_WEAPON_TO_INVENTORY(Global_35, weaponHash2);
			
				flag = true;
			
				if (func_533(weaponHash2) && func_554(24))
					if (!func_559(weaponHash, num, bParam3, bParam4, 3, flag, hParam1, false))
						return false;
				else if (!func_559(weaponHash, num, bParam3, bParam4, 0, flag, hParam1, false))
					return false;
			}
			else if (!func_559(weaponHash, num, bParam3, bParam4, 0, false, hParam1, false))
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
		func_293(480, true);

	return true;
}

BOOL func_562(Hash hParam0) // Position - 0x1354C (79180)
{
	return WEAPON::_IS_AMMO_VALID(hParam0);
}

BOOL func_563(Hash hParam0, var uParam1, Hash hParam2) // Position - 0x1355A (79194)
{
	int num;
	int weaponClipSize;
	int ammo;
	int pedAmmoByType;
	Hash weaponTypeFromAmmoType;
	int num2;
	int num3;

	if (!func_562(hParam0))
		return false;

	weaponTypeFromAmmoType = WEAPON::_GET_WEAPON_TYPE_FROM_AMMO_TYPE(hParam0);
	pedAmmoByType = WEAPON::GET_PED_AMMO_BY_TYPE(Global_35, hParam0);

	if (func_533(weaponTypeFromAmmoType))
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

	if (func_581(joaat("provision_trinket_crow_beak"), 1, false) && hParam2 == -897553835)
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
		func_292(func_953(hParam0), func_598(hParam0), true);
		return false;
	}

	if (ammo == pedAmmoByType + num)
		if (func_2() == -1)
			if (func_226(Global_1835011[14 /*74*/].f_1, true))
				func_293(416, false);

	if (num == 0)
		return false;

	if (func_558(false))
	{
		if (func_560(hParam0, num, hParam2))
		{
			*uParam1 = num;
			return true;
		}
	}
	else
	{
		return func_603(hParam0, *uParam1, hParam2);
	}

	return false;
}

void func_564(Hash hParam0) // Position - 0x136A3 (79523)
{
	var unk;

	if (hParam0 == joaat("provision_talisman_eagle_talon") && !func_840() || hParam0 != joaat("provision_talisman_eagle_talon"))
		if (func_954(Global_35, hParam0, &unk))
			func_362(PLAYER::PLAYER_PED_ID(), hParam0, 0, -358215195, true, true, true, false, true, true);

	switch (hParam0)
	{
		case joaat("provision_talisman_buffalo_horn"):
			Global_40.f_11095.f_51 = Global_40.f_11095.f_51 + 0.1f;
			func_589();
			break;
	
		case joaat("provision_talisman_bear_claw"):
			Global_40.f_11095.f_49 = Global_40.f_11095.f_49 + 0.1f;
			func_589();
			break;
	
		case joaat("provision_talisman_eagle_talon"):
			Global_40.f_11095.f_58 = Global_40.f_11095.f_58 + 0.5f;
			func_587();
			break;
	
		case joaat("provision_talisman_raven_claw"):
			Global_40.f_11095.f_60 = Global_40.f_11095.f_60 + 0.2f;
			func_585();
			break;
	
		case joaat("provision_talisman_alligator_tooth"):
			Global_40.f_11095.f_50 = Global_40.f_11095.f_50 + 0.1f;
			func_589();
			break;
	}

	return;
}

void func_565(Hash hParam0) // Position - 0x137AA (79786)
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
			func_314();
			break;
	
		case joaat("provision_trinket_fox_claw"):
			Global_40.f_11095.f_58 = Global_40.f_11095.f_58 + 0.5f;
			func_587();
			break;
	
		case joaat("provision_trinket_hawk_talon"):
			Global_40.f_11095.f_64 = Global_40.f_11095.f_64 + 0.3f;
			func_955();
			break;
	
		case joaat("provision_trinket_beaver_tooth"):
			Global_40.f_11095.f_60 = Global_40.f_11095.f_60 + 0.1f;
			func_585();
			break;
	
		case joaat("provision_trinket_iguana_scale"):
			Global_40.f_11095.f_63 = Global_40.f_11095.f_63 + 0.1f;
			func_588();
			break;
	
		case joaat("provision_trinket_coyote_fang"):
			Global_40.f_11095.f_56 = Global_40.f_11095.f_56 + 0.1f;
			break;
	
		case joaat("provision_trinket_bison_horn"):
			Global_40.f_11095.f_61 = Global_40.f_11095.f_61 + 0.1f;
			func_586();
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
			func_589();
			break;
	}

	return;
}

struct<2> func_566(int iParam0) // Position - 0x13995 (80277)
{
	var unk;

	unk.f_1 = iParam0;
	return unk;
}

void func_567(var uParam0, var uParam1, eStackSize essParam2) // Position - 0x139A7 (80295)
{
	STATS::_STAT_ID_INCREMENT_INT(&uParam0, essParam2);
	return;
}

struct<2> func_568(int iParam0, int iParam1) // Position - 0x139B7 (80311)
{
	int num;

	num = iParam0;
	num.f_1 = iParam1;
	return num;
}

void func_569(Hash hParam0) // Position - 0x139CD (80333)
{
	BOOL flag;

	flag = func_297(hParam0, -2017733358);

	if (func_956() < 3)
		if (flag)
			if (func_958(func_957(hParam0), hParam0))
				func_292(79, func_598(func_957(hParam0)), true);
			else
				func_292(78, func_598(func_957(hParam0)), true);
		else
			func_292(80, func_598(func_959(hParam0)), true);

	return;
}

BOOL func_570() // Position - 0x13A3A (80442)
{
	if (func_960(joaat("DOCUMENT_ARTHUR_MINOR_BOUNTY_1"), 400) || func_960(joaat("DOCUMENT_ARTHUR_MINOR_BOUNTY_2"), 400) || func_960(joaat("document_arthur_high_bounty_1"), 400) || func_960(joaat("document_arthur_high_bounty_2"), 400) || func_960(joaat("document_arthur_has_poster_1"), 400) || func_960(joaat("document_arthur_has_poster_2"), 400))
		return true;

	return false;
}

int func_571(Hash hParam0, BOOL bParam1, int iParam2, int iParam3, const char* sParam4, int iParam5, BOOL bParam6, int iParam7) // Position - 0x13AB0 (80560)
{
	int num;
	Hash hash;

	num = func_961(hParam0, bParam6, iParam7);

	if (!bParam1)
		func_962(num, sParam4, iParam5);

	hash = 752097756;

	if (bParam6)
		hash = -897553835;

	func_963(num, bParam1, iParam2, iParam3, hash);
	return num;
}

void func_572(Hash hParam0) // Position - 0x13AF7 (80631)
{
	switch (hParam0)
	{
		case joaat("DOCUMENT_NOTE_EXOTICS_STAGE_01"):
			func_549(43, 0, 0, joaat("exotic_stage_01"), func_968(1), false, -1, false);
			func_969(1);
			break;
	
		case joaat("DOCUMENT_NOTE_DINO_BONES"):
			func_549(39, 0, 0, 0, 0, false, 1, false);
			func_551(39, 0, 0, 0, 0, -1, 0);
			func_965(16);
			break;
	
		case joaat("DOCUMENT_LETTER_TAXIDERMY"):
			func_549(51, 0, 0, joaat("taxidermy_order_04"), 0, false, 4, false);
			func_551(51, 0, 0, 0, 0, -1, 0);
			func_964(8192);
			break;
	
		case joaat("DOCUMENT_NOTE_EXOTICS_STAGE_02"):
			func_549(43, 0, 0, joaat("exotic_stage_02"), func_968(2), false, -1, false);
			func_969(2);
			break;
	
		case joaat("DOCUMENT_NOTE_EXOTICS_STAGE_03"):
			func_549(43, 0, 0, joaat("exotic_stage_03"), func_968(4), false, -1, false);
			func_969(4);
			break;
	
		case joaat("DOCUMENT_NOTE_ROCK_CARVINGS"):
			func_549(49, 0, 0, 0, 0, false, 1, false);
			func_551(49, 0, 0, 0, 0, -1, 0);
			func_967(16);
			break;
	
		case joaat("DOCUMENT_NOTE_TAXIDERMY"):
			func_549(51, 0, 0, joaat("taxidermy_order_05"), 0, false, 1, false);
			func_551(51, 0, 0, 0, 0, -1, 0);
			func_964(524288);
			break;
	
		case joaat("DOCUMENT_NOTE_RARE_FISH"):
			func_549(41, 0, 0, 0, 0, false, 1, false);
			func_551(41, 0, 0, 0, 0, -1, 0);
			func_966(8);
			break;
	
		case joaat("DOCUMENT_NOTE_EXOTICS_STAGE_05"):
			func_549(43, 0, 0, joaat("exotic_stage_05"), func_968(16), false, -1, false);
			func_969(16);
			break;
	
		case joaat("DOCUMENT_NOTE_EXOTICS_STAGE_04"):
			func_549(43, 0, 0, joaat("exotic_stage_04"), func_968(8), false, -1, false);
			func_969(8);
			break;
	}

	return;
}

void func_573(Hash hParam0) // Position - 0x13C8D (81037)
{
	if (func_970() == 1)
	{
		if (func_543(39))
		{
			func_293(342, false);
		}
		else
		{
			func_293(343, false);
			func_965(1);
		}
	}

	if (func_970() >= 30)
		func_293(344, false);

	func_549(39, 0, 0, 0, 0, false, -1, false);
	func_551(39, 0, 0, func_970(), 30, 1, 0);
	return;
}

void func_574(Hash hParam0) // Position - 0x13CEC (81132)
{
	if (func_971() == 1)
	{
		if (func_543(49))
		{
			func_293(409, false);
		}
		else
		{
			func_293(410, false);
			func_967(1);
		}
	}

	if (func_971() >= 10)
		func_293(411, false);

	func_549(49, 0, 0, 0, 0, false, -1, false);
	func_551(49, 0, 0, func_971(), 10, 1, 0);
	return;
}

void func_575(Hash hParam0) // Position - 0x13D4B (81227)
{
	int num;

	switch (hParam0)
	{
		case joaat("DOCUMENT_TAXIDERMY_ORDER_5"):
			COLLECTION::_COLLECTABLE_INCREMENT_NUM_FOUND(joaat("taxidermy_order_05"), 1);
			func_293(438, false);
			func_972(joaat("taxidermy_order_05"), joaat("PROVISION_ANIMAL_CARCASS_CEDARWAXWING_PERFECT"), &num, true, 0, false);
			func_549(51, 0, 0, joaat("taxidermy_order_05"), num, false, -1, false);
			func_551(51, 0, 0, num, func_931(joaat("taxidermy_order_05"), 20), 1, 0);
			func_964(32768);
			break;
	
		case joaat("DOCUMENT_TAXIDERMY_ORDER_4"):
			COLLECTION::_COLLECTABLE_INCREMENT_NUM_FOUND(joaat("taxidermy_order_04"), 1);
			func_972(joaat("taxidermy_order_04"), joaat("PROVISION_ANIMAL_CARCASS_SONGBIRD_PERFECT"), &num, true, 0, false);
			func_549(51, 0, 0, joaat("taxidermy_order_04"), num, false, -1, false);
			func_551(51, 0, 0, num, func_931(joaat("taxidermy_order_04"), 20), 1, 0);
			func_964(512);
			break;
	
		case joaat("DOCUMENT_TAXIDERMY_ORDER_3"):
			COLLECTION::_COLLECTABLE_INCREMENT_NUM_FOUND(joaat("taxidermy_order_03"), 1);
			func_972(joaat("taxidermy_order_03"), joaat("PROVISION_ANIMAL_CARCASS_CHIPMUNK_PERFECT"), &num, true, 0, false);
			func_549(51, 0, 0, joaat("taxidermy_order_03"), num, false, -1, false);
			func_551(51, 0, 0, num, func_931(joaat("taxidermy_order_03"), 20), 1, 0);
			func_964(64);
			break;
	
		case joaat("DOCUMENT_TAXIDERMY_ORDER_1"):
			COLLECTION::_COLLECTABLE_INCREMENT_NUM_FOUND(joaat("taxidermy_order_01"), 1);
			func_293(437, false);
			func_293(440, false);
			func_972(joaat("taxidermy_order_01"), joaat("PROVISION_ANIMAL_CARCASS_SQUIRREL_PERFECT"), &num, true, 0, false);
			func_549(51, 0, 0, joaat("taxidermy_order_01"), num, false, -1, false);
			func_551(51, 0, 0, num, func_931(joaat("taxidermy_order_01"), 20), 1, 0);
			func_964(1);
			func_303(-748969569, false, false);
			break;
	
		case joaat("DOCUMENT_TAXIDERMY_ORDER_2"):
			COLLECTION::_COLLECTABLE_INCREMENT_NUM_FOUND(joaat("taxidermy_order_02"), 1);
			func_972(joaat("taxidermy_order_02"), joaat("PROVISION_ANIMAL_CARCASS_CARDINAL_PERFECT"), &num, true, 0, false);
			func_549(51, 0, 0, joaat("taxidermy_order_02"), num, false, -1, false);
			func_551(51, 0, 0, num, func_931(joaat("taxidermy_order_02"), 20), 1, 0);
			func_964(8);
			break;
	
		default:
			func_293(439, false);
			break;
	}

	return;
}

void func_576() // Position - 0x13F39 (81721)
{
	if (STATS::CHAL_GET_NUM_RANKS_COMPLETED(joaat("sp_chal_expl_root")) < 2)
		STATS::CHAL_ADD_GOAL_PROGRESS_INT(joaat("sp_chal_expl_root"), joaat("acw_expl_rank_01_treasure"), 1);

	return;
}

void func_577(Hash hParam0, int iParam1) // Position - 0x13F5D (81757)
{
	int num;
	int num2;

	num2 = 0;

	if (func_2() == -1)
	{
		if (!func_543(43))
		{
			if (hParam0 == joaat("PROVISION_EGRET_PLUME_LITTLE"))
				func_293(348, false);
			else if (hParam0 == joaat("PROVISION_EGRET_PLUME_REDDISH"))
				func_293(350, false);
			else if (hParam0 == joaat("PROVISION_EGRET_PLUME_SNOWY"))
				func_293(352, false);
			else if (hParam0 == joaat("provision_ro_flower_lady_of_night"))
				func_293(400, false);
		}
		else if (func_297(hParam0, 412399755))
		{
			func_973(joaat("exotic_stage_01"));
		
			if (func_974() == 0)
			{
				func_510(false, 10);
				num2 = func_975(hParam0, iParam1, 1);
			
				if (hParam0 == joaat("PROVISION_EGRET_PLUME_LITTLE") || hParam0 == joaat("PROVISION_EGRET_PLUME_REDDISH") || hParam0 == joaat("PROVISION_EGRET_PLUME_SNOWY") || hParam0 == joaat("provision_ro_flower_lady_of_night"))
				{
					if (func_976(hParam0) < func_977(hParam0))
					{
						func_549(43, hParam0, iParam1, joaat("exotic_stage_01"), num2, false, -1, false);
						func_551(43, 0, 0, num2, 30, 1, 0);
					}
				}
			}
		}
	
		if (!func_543(44))
		{
			if (hParam0 == joaat("PROVISION_HERON_FEATHER"))
				func_293(354, false);
			else if (hParam0 == joaat("provision_ro_flower_lady_slipper"))
				func_293(399, false);
			else if (hParam0 == joaat("provision_ro_flower_moccasin"))
				func_293(401, false);
		}
		else if (func_297(hParam0, 709057512))
		{
			func_973(joaat("exotic_stage_02"));
		
			if (func_974() == 1)
			{
				func_510(false, 10);
				num2 = func_975(hParam0, iParam1, 2);
			
				if (hParam0 == joaat("PROVISION_HERON_FEATHER") || hParam0 == joaat("provision_ro_flower_lady_slipper") || hParam0 == joaat("provision_ro_flower_moccasin"))
				{
					if (func_976(hParam0) < func_977(hParam0))
					{
						func_549(43, hParam0, iParam1, joaat("exotic_stage_02"), num2, false, -1, false);
						func_551(43, 0, 0, num2, 37, 1, 0);
					}
				}
			}
		}
	
		if (!func_543(45))
		{
			if (hParam0 == joaat("PROVISION_GATOR_EGG"))
				func_293(359, false);
			else if (hParam0 == joaat("provision_ro_flower_acunas_star"))
				func_293(394, false);
			else if (hParam0 == joaat("provision_ro_flower_cigar"))
				func_293(395, false);
			else if (hParam0 == joaat("provision_ro_flower_ghost"))
				func_293(398, false);
		}
		else if (func_297(hParam0, -1478961327))
		{
			func_973(joaat("exotic_stage_03"));
		
			if (func_974() == 2)
			{
				func_510(false, 10);
				num2 = func_975(hParam0, iParam1, 4);
			
				if (hParam0 == joaat("PROVISION_GATOR_EGG"))
				{
					if (!(func_978(COLLECTION::_COLLECTABLE_GET_COLLECTABLE_ITEM_HASH(num, joaat("gator_eggs"), 0)) >= 25))
					{
						func_979(COLLECTION::_COLLECTABLE_GET_COLLECTABLE_ITEM_HASH(num, joaat("gator_eggs"), 0), 1);
						func_929(48);
					}
				
					if (func_976(hParam0) < func_977(hParam0))
					{
						func_549(43, hParam0, iParam1, joaat("exotic_stage_03"), num2, false, -1, false);
						func_551(43, 0, 0, num2, 40, 1, 0);
					}
				}
				else if (hParam0 == joaat("provision_ro_flower_acunas_star") || hParam0 == joaat("provision_ro_flower_cigar") || hParam0 == joaat("provision_ro_flower_ghost"))
				{
					if (func_976(hParam0) < func_977(hParam0))
					{
						func_549(43, hParam0, iParam1, joaat("exotic_stage_03"), num2, false, -1, false);
						func_551(43, 0, 0, num2, 40, 1, 0);
					}
				}
			}
		}
	
		if (!func_543(46))
		{
			if (hParam0 == joaat("PROVISION_SPOONBILL_FEATHER"))
				func_293(356, false);
			else if (hParam0 == joaat("provision_ro_flower_night_scented"))
				func_293(402, false);
			else if (hParam0 == joaat("provision_ro_flower_rat_tail"))
				func_293(404, false);
			else if (hParam0 == joaat("provision_ro_flower_spider"))
				func_293(406, false);
		}
		else if (func_297(hParam0, -1238404098))
		{
			func_973(joaat("exotic_stage_04"));
		
			if (func_974() == 3)
			{
				func_510(false, 10);
				num2 = func_975(hParam0, iParam1, 8);
			
				if (hParam0 == joaat("PROVISION_SPOONBILL_FEATHER") || hParam0 == joaat("provision_ro_flower_night_scented") || hParam0 == joaat("provision_ro_flower_rat_tail") || hParam0 == joaat("provision_ro_flower_spider"))
				{
					if (func_976(hParam0) < func_977(hParam0))
					{
						func_549(43, hParam0, iParam1, joaat("exotic_stage_04"), num2, false, -1, false);
						func_551(43, 0, 0, num2, 50, 1, 0);
					}
				}
			}
		}
	
		if (!func_543(47))
		{
			if (hParam0 == joaat("provision_ro_flower_clamshell"))
				func_293(396, false);
			else if (hParam0 == joaat("provision_ro_flower_dragons"))
				func_293(397, false);
			else if (hParam0 == joaat("provision_ro_flower_sparrows"))
				func_293(405, false);
			else if (hParam0 == joaat("provision_ro_flower_queens"))
				func_293(403, false);
		}
		else if (func_297(hParam0, 1160548794))
		{
			func_973(joaat("exotic_stage_05"));
		
			if (func_974() == 4)
			{
				func_510(false, 10);
				num2 = func_975(hParam0, iParam1, 16);
			
				if (hParam0 == joaat("provision_ro_flower_clamshell") || hParam0 == joaat("provision_ro_flower_dragons") || hParam0 == joaat("provision_ro_flower_sparrows") || hParam0 == joaat("provision_ro_flower_queens"))
				{
					if (func_976(hParam0) < func_977(hParam0))
					{
						func_549(43, hParam0, iParam1, joaat("exotic_stage_05"), num2, false, -1, false);
						func_551(43, 0, 0, num2, 25, 1, 0);
					}
				}
			}
		}
	}

	return;
}

void func_578(Hash hParam0) // Position - 0x14478 (83064)
{
	int num;

	if (hParam0 == joaat("PROVISION_GATOR_EGG"))
	{
		if (!(func_978(COLLECTION::_COLLECTABLE_GET_COLLECTABLE_ITEM_HASH(num, joaat("gator_eggs"), 0)) >= 25))
		{
			func_979(COLLECTION::_COLLECTABLE_GET_COLLECTABLE_ITEM_HASH(num, joaat("gator_eggs"), 0), 1);
			func_929(48);
		}
	}

	return;
}

void func_579(Hash hParam0, int iParam1, BOOL bParam2, BOOL bParam3) // Position - 0x144B8 (83128)
{
	Hash collectableItemHash;
	int i;
	int num;

	for (i = 0; i < 5; i = i + 1)
	{
		collectableItemHash = COLLECTION::_COLLECTABLE_GET_COLLECTABLE_ITEM_HASH(i, joaat("taxidermy"), joaat("taxidermy_order"));
	
		if (func_581(func_980(collectableItemHash, 10), 1, false))
			if (bParam2)
				func_981(hParam0, collectableItemHash, num, iParam1, bParam2);
			else
				func_982(hParam0, collectableItemHash, bParam3);
	}

	return;
}

void func_580(Hash hParam0, Hash hParam1, Entity eParam2) // Position - 0x14518 (83224)
{
	int num;

	if (func_2() == -1)
	{
		if (ENTITY::DOES_ENTITY_EXIST(eParam2))
		{
			num = MISC::_0x6F02B5E50511721E(eParam2);
		
			if (num < -1)
			{
			}
			else if (num >= 0)
			{
				func_571(0, false, 1065353216, 1, 0, 0, hParam1 == -897553835, num);
				return;
			}
		}
	}

	switch (hParam0)
	{
		case joaat("MONEY_TAXIDERMY_STAGE_2"):
			func_571(joaat("REWARD_TAXIDERMY_STAGE_2"), false, 1065353216, 1, 0, 0, false, -1);
			break;
	
		case joaat("money_billstack"):
			func_571(joaat("reward_billstack"), false, 1065353216, 1, 0, 0, hParam1 == -897553835, -1);
			break;
	
		case joaat("MONEY_RARE_FISH"):
			func_571(joaat("REWARD_RARE_FISH"), false, 1065353216, 1, 0, 0, false, -1);
			break;
	
		case joaat("MONEY_BILLFOLD_SML"):
			func_571(joaat("reward_billfold_sml"), false, 1065353216, 1, 0, 0, hParam1 == -897553835, -1);
			break;
	
		case joaat("MONEY_COINCUP_LG"):
			func_571(joaat("REWARD_COINCUP_LG"), false, 1065353216, 1, 0, 0, hParam1 == -897553835, -1);
			break;
	
		case joaat("MONEY_TAXIDERMY_STAGE_4"):
			func_571(joaat("REWARD_TAXIDERMY_STAGE_4"), false, 1065353216, 1, 0, 0, false, -1);
			break;
	
		case -1394529493:
			func_571(joaat("REWARD_FIVE_DOLLARS"), false, 1065353216, 1, 0, 0, hParam1 == -897553835, -1);
			break;
	
		case joaat("MONEY_TEN_DOLLARS"):
			func_571(joaat("REWARD_TEN_DOLLARS"), false, 1065353216, 1, 0, 0, hParam1 == -897553835, -1);
			break;
	
		case joaat("MONEY_MONEYSTACK_LARGE"):
			if (!func_983())
				func_571(joaat("REWARD_MONEYSTACK_LARGE"), false, 1065353216, 1, 0, 0, hParam1 == -897553835, -1);
			break;
	
		case joaat("money_moneystack"):
			func_571(joaat("reward_moneystack"), false, 1065353216, 1, 0, 0, hParam1 == -897553835, -1);
			break;
	
		case joaat("MONEY_CARD_SET_ALL"):
			func_571(joaat("REWARD_CARD_SET_ALL"), false, 1065353216, 1, 0, 0, false, -1);
			break;
	
		case joaat("MONEY_CARD_SET_RARE"):
			func_571(joaat("REWARD_CARD_SET_RARE"), false, 1065353216, 1, 0, 0, false, -1);
			break;
	
		case joaat("MONEY_TAXIDERMY_STAGE_3"):
			func_571(joaat("REWARD_TAXIDERMY_STAGE_3"), false, 1065353216, 1, 0, 0, false, -1);
			break;
	
		case joaat("MONEY_COINCUP_SM"):
			func_571(joaat("REWARD_COINCUP_SM"), false, 1065353216, 1, 0, 0, hParam1 == -897553835, -1);
			break;
	
		case joaat("MONEY_TAXIDERMY_STAGE_1"):
			func_571(joaat("REWARD_TAXIDERMY_STAGE_1"), false, 1065353216, 1, 0, 0, false, -1);
			break;
	
		case joaat("money_moneyclip"):
			func_571(joaat("reward_moneyclip"), false, 1065353216, 1, 0, 0, hParam1 == -897553835, -1);
			break;
	
		case joaat("money_coinstack"):
			func_571(joaat("REWARD_COINS"), false, 1065353216, 1, 0, 0, hParam1 == -897553835, -1);
			break;
	
		case joaat("money_one_dollar"):
			func_571(joaat("REWARD_BILL"), false, 1065353216, 1, 0, 0, hParam1 == -897553835, -1);
			break;
	
		case joaat("MONEY_COINSACK"):
			func_571(joaat("REWARD_BOUNTYHUNTING_MEDIUM"), false, 1065353216, 1, 0, 0, hParam1 == -897553835, -1);
			break;
	
		case joaat("MONEY_CALLOWAY_LETTER"):
			func_571(joaat("REWARD_CALLOWAY_LETTER"), false, 1065353216, 1, 0, 0, false, -1);
			break;
	
		case joaat("money_coin"):
			func_571(joaat("reward_coin"), false, 1065353216, 1, 0, 0, hParam1 == -897553835, -1);
			break;
	
		case joaat("MONEY_BILLFOLD"):
			func_571(joaat("reward_billfold"), false, 1065353216, 1, 0, 0, hParam1 == -897553835, -1);
			break;
	
		case joaat("MONEY_CARD_SET_COMMON"):
			func_571(joaat("REWARD_CARD_SET_COMMON"), false, 1065353216, 1, 0, 0, false, -1);
			break;
	
		case joaat("money_coinpurse"):
			func_571(joaat("reward_coinpurse"), false, 1065353216, 1, 0, 0, hParam1 == -897553835, -1);
			break;
	
		case joaat("MONEY_TAXIDERMY_STAGE_5"):
			func_571(joaat("REWARD_TAXIDERMY_STAGE_5"), false, 1065353216, 1, 0, 0, false, -1);
			break;
	
		case joaat("currency_cash"):
			func_571(joaat("REWARD_BILL"), false, 1065353216, 1, 0, 0, hParam1 == -897553835, -1);
			break;
	}

	return;
}

BOOL func_581(Hash hParam0, int iParam1, BOOL bParam2) // Position - 0x148F0 (84208)
{
	int num;

	if (!func_286(hParam0, 0))
		return false;

	num = func_552(hParam0);

	if (num == joaat("WEAPON"))
		if (WEAPON::HAS_PED_GOT_WEAPON(Global_35, hParam0, 0, false))
			return true;
		else
			return false;
	else if (num == joaat("AMMO"))
		if (!func_984(hParam0, 1))
			return false;

	return func_537(hParam0, false, bParam2) >= iParam1;
}

void func_582(Hash hParam0) // Position - 0x1495A (84314)
{
	if (func_543(41))
		func_293(363, false);
	else
		func_293(362, false);

	switch (hParam0)
	{
		case joaat("provision_fish_chain_pickerel_legendary"):
			func_985(joaat("legendary_fish_02"));
			func_986(joaat("legendary_fishing_spot_02"));
			func_987(joaat("legendary_fishing_spot_02"));
			func_510(false, 10);
			break;
	
		case joaat("provision_fish_muskie_legendary"):
			func_985(joaat("legendary_fish_06"));
			func_986(joaat("legendary_fishing_spot_06"));
			func_987(joaat("legendary_fishing_spot_06"));
			func_510(false, 10);
			break;
	
		case joaat("provision_fish_bluegill_legendary"):
			func_985(joaat("legendary_fish_13"));
			func_986(joaat("legendary_fishing_spot_13"));
			func_987(joaat("legendary_fishing_spot_13"));
			func_510(false, 10);
			break;
	
		case joaat("provision_fish_lake_sturgeon_legendary"):
			func_985(joaat("legendary_fish_03"));
			func_986(joaat("legendary_fishing_spot_03"));
			func_987(joaat("legendary_fishing_spot_03"));
			func_510(false, 10);
			break;
	
		case joaat("provision_fish_redfin_pickerel_legendary"):
			func_985(joaat("legendary_fish_08"));
			func_986(joaat("legendary_fishing_spot_08"));
			func_987(joaat("legendary_fishing_spot_08"));
			func_510(false, 10);
			break;
	
		case joaat("provision_fish_steelhead_trout_legendary"):
			func_985(joaat("legendary_fish_12"));
			func_986(joaat("legendary_fishing_spot_12"));
			func_987(joaat("legendary_fishing_spot_12"));
			func_510(false, 10);
			break;
	
		case joaat("provision_fish_longnose_gar_legendary"):
			func_985(joaat("legendary_fish_05"));
			func_986(joaat("legendary_fishing_spot_05"));
			func_987(joaat("legendary_fishing_spot_05"));
			func_510(false, 10);
			break;
	
		case joaat("provision_fish_largemouth_bass_legendary"):
			func_985(joaat("legendary_fish_04"));
			func_986(joaat("legendary_fishing_spot_04"));
			func_987(joaat("legendary_fishing_spot_04"));
			func_510(false, 10);
			break;
	
		case joaat("provision_fish_northern_pike_legendary"):
			func_985(joaat("legendary_fish_14"));
			func_986(joaat("legendary_fishing_spot_14"));
			func_987(joaat("legendary_fishing_spot_14"));
			break;
	
		case joaat("provision_fish_rock_bass_legendary"):
			func_985(joaat("legendary_fish_09"));
			func_986(joaat("legendary_fishing_spot_09"));
			func_987(joaat("legendary_fishing_spot_09"));
			func_510(false, 10);
			break;
	
		case joaat("provision_fish_perch_legendary"):
			func_985(joaat("legendary_fish_07"));
			func_986(joaat("legendary_fishing_spot_07"));
			func_987(joaat("legendary_fishing_spot_07"));
			func_510(false, 10);
			break;
	
		case joaat("provision_fish_bullhead_catfish_legendary"):
			func_985(joaat("legendary_fish_01"));
			func_986(joaat("legendary_fishing_spot_01"));
			func_987(joaat("legendary_fishing_spot_01"));
			func_510(false, 10);
			break;
	
		case joaat("provision_fish_sockeye_salmon_legendary"):
			func_985(joaat("legendary_fish_11"));
			func_986(joaat("legendary_fishing_spot_11"));
			func_987(joaat("legendary_fishing_spot_11"));
			func_510(false, 10);
			break;
	
		case joaat("provision_fish_smallmouth_bass_legendary"):
			func_985(joaat("legendary_fish_10"));
			func_986(joaat("legendary_fishing_spot_10"));
			func_987(joaat("legendary_fishing_spot_10"));
			func_510(false, 10);
			break;
	}

	return;
}

void func_583(Hash hParam0, var uParam1) // Position - 0x14BD9 (84953)
{
	var unk;

	func_988(hParam0, uParam1, &unk);
	return;
}

BOOL func_584(var uParam0, BOOL bParam1) // Position - 0x14BEB (84971)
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
	hash = func_952(PLAYER::GET_PLAYER_PED(PLAYER::GET_PLAYER_INDEX()), 2, true, false);
	hash2 = func_952(PLAYER::GET_PLAYER_PED(PLAYER::GET_PLAYER_INDEX()), 3, true, false);

	if (func_383("ALL WEAPONS", &num, &num2, joaat("SLOTID_NONE"), false))
	{
		for (i = 0; i < num2; i = i + 1)
		{
			if (func_384(&unk, i, num, num2))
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
	
		func_385(num);
	
		if (*uParam0 != 0)
			return true;
	}

	return false;
}

void func_585() // Position - 0x14CB4 (85172)
{
	PLAYER::_SET_WEAPON_DEGRADATION_MODIFIER(PLAYER::PLAYER_ID(), 1f - Global_40.f_11095.f_60);
	return;
}

void func_586() // Position - 0x14CCE (85198)
{
	float num;
	float num2;

	num = Global_40.f_11095.f_62;
	num2 = Global_40.f_11095.f_62 + Global_40.f_11095.f_61;
	PLAYER::_SET_PLAYER_DEFENSE_MODIFIER(PLAYER::PLAYER_ID(), 1f - num, 1f - num2);
	return;
}

void func_587() // Position - 0x14D03 (85251)
{
	PLAYER::_EAGLE_EYE_SET_DRAIN_RATE_MODIFIER(PLAYER::PLAYER_ID(), 1f / (1f + Global_40.f_11095.f_58));
	return;
}

void func_588() // Position - 0x14D1F (85279)
{
	PLAYER::_SET_RECEIVED_DAMAGE_TAKEN_ON_HORSEBACK_MODIFIER(PLAYER::PLAYER_ID(), 1f - Global_40.f_11095.f_63);
	return;
}

void func_589() // Position - 0x14D39 (85305)
{
	func_989();
	func_990();
	func_991();
	return;
}

void func_590(int iParam0, int iParam1, BOOL bParam2) // Position - 0x14D50 (85328)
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

void func_591(int iParam0, BOOL bParam1) // Position - 0x15128 (86312)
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
	func_807(MISC::VAR_STRING(2, str), MISC::VAR_STRING(2, str2), MISC::GET_HASH_KEY("toast_log_blips"), MISC::GET_HASH_KEY("BLIP_RC_TREASURE_HUNTER"), joaat("player_menu"), MISC::VAR_STRING(2, str3), joaat("sp_missions"), -2, "Mission_Complete_Sounds", "Mission_Complete_Enter", 0, 0, true, true);
	return;
}

void func_592(int iParam0) // Position - 0x1523F (86591)
{
	Global_40.f_12004.f_7 = Global_40.f_12004.f_7 || iParam0;
	return;
}

void func_593(int iParam0) // Position - 0x1525A (86618)
{
	Global_40.f_12004.f_8 = Global_40.f_12004.f_8 || iParam0;
	return;
}

void func_594(int iParam0) // Position - 0x15275 (86645)
{
	Global_40.f_12004.f_9 = Global_40.f_12004.f_9 || iParam0;
	return;
}

void func_595(int iParam0) // Position - 0x15290 (86672)
{
	Global_40.f_12004.f_10 = Global_40.f_12004.f_10 || iParam0;
	return;
}

void func_596(int iParam0) // Position - 0x152AB (86699)
{
	Global_40.f_12004.f_11 = Global_40.f_12004.f_11 || iParam0;
	return;
}

void func_597(int iParam0) // Position - 0x152C6 (86726)
{
	Global_40.f_12004.f_12 = Global_40.f_12004.f_12 || iParam0;
	return;
}

eBlipSprite func_598(Hash hParam0) // Position - 0x152E1 (86753)
{
	if (!func_286(hParam0, 0))
		return BLIP_HIGHER;

	return hParam0;
}

void func_599(int iParam0, eBlipSprite ebsParam1, BOOL bParam2, BOOL bParam3) // Position - 0x152FA (86778)
{
	int num;
	int num2;

	func_612(iParam0, &num, &num2);

	if (!func_613(iParam0, num, num2, bParam2))
		return;

	if (!func_614(iParam0, 1024))
		return;

	func_615(num, num2);
	Global_1905944.f_22[iParam0 /*9*/].f_3[0 /*2*/] = ebsParam1;

	if (!bParam3)
		Global_1905944.f_22[iParam0 /*9*/].f_3[0 /*2*/].f_1 = 1;
	else
		Global_1905944.f_22[iParam0 /*9*/].f_3[0 /*2*/].f_1 = 5;

	return;
}

Hash func_600() // Position - 0x15375 (86901)
{
	int numFound;
	Hash collectableItemHash;
	int i;
	int num;
	int endRange;
	int randomIntInRange;

	numFound = COLLECTION::_COLLECTABLE_CATEGORY_GET_NUM_FOUND(joaat("CIGARETTE_CARDS"), 0);

	if (numFound == func_927())
		return func_601();

	endRange = func_927() - numFound;
	randomIntInRange = MISC::GET_RANDOM_INT_IN_RANGE(0, endRange);

	for (i = 0; i < func_927(); i = i + 1)
	{
		collectableItemHash = COLLECTION::_COLLECTABLE_GET_COLLECTABLE_ITEM_HASH(i, joaat("CIGARETTE_CARDS"), 0);
	
		if (!func_992(collectableItemHash))
		{
			if (randomIntInRange == num)
				return func_928(collectableItemHash);
		
			num = num + 1;
		}
	}

	return 0;
}

Hash func_601() // Position - 0x153EF (87023)
{
	int randomIntInRange;

	randomIntInRange = MISC::GET_RANDOM_INT_IN_RANGE(0, func_927());
	return func_928(COLLECTION::_COLLECTABLE_GET_COLLECTABLE_ITEM_HASH(randomIntInRange, joaat("CIGARETTE_CARDS"), 0));
}

void func_602(var uParam0) // Position - 0x15412 (87058)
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

BOOL func_603(Hash hParam0, int iParam1, Hash hParam2) // Position - 0x15467 (87143)
{
	var unk;
	var unk6;

	if (!func_286(hParam0, 0))
		return false;

	if (iParam1 < 1)
		return false;

	unk = { func_698(hParam0, false, true) };
	unk6 = { func_946(hParam0, unk, unk.f_4, false) };
	return func_993(hParam0, &unk6, &unk, iParam1, hParam2, false);
}

void func_604(Hash hParam0) // Position - 0x154B6 (87222)
{
	eStackSize stackSize;
	Hash hash;
	Hash hash2;

	if (func_2() != -1)
		return;

	switch (func_555(hParam0))
	{
		case -2061583405:
			if (hParam0 == joaat("clothing_item_hat_pzero_000") || hParam0 == joaat("clothing_p3_player_three_ms1_hat_000_000"))
				func_325(32, hParam0, 0, 0, false);
			break;
	
		case -999503751:
			stackSize = func_995(hParam0);
		
			if (func_294(stackSize))
				func_295(stackSize, stackSize >= 0 && stackSize <= 5, true);
			else
				func_325(30, hParam0, 0, 0, false);
		
			if (func_693() == -2125499975 || func_693() == -449205311)
			{
				switch (hParam0)
				{
					case 624063935:
					case 1160643979:
					case 1661121390:
						func_325(32, hParam0, 0, 0, false);
						break;
				}
			}
			else if (func_693() == 1160113249)
			{
				switch (hParam0)
				{
					case -361635024:
						func_325(32, hParam0, 0, 0, false);
						break;
				}
			}
			break;
	
		case -525676072:
			if (!func_996(-525676072, false))
				if (func_997(-525676072, &hash))
					func_325(33, hash, 0, 0, false);
		
			func_325(32, hParam0, 0, 0, false);
			break;
	
		case 81053684:
			if (hParam0 == joaat("kit_bandana") && func_994(81053684, false) <= 0)
				func_325(32, hParam0, 0, 0, false);
			break;
	}

	if (hParam0 == joaat("clothing_sp_offhand_000") || hParam0 == -1515874150 || hParam0 == joaat("upgrade_offhand_holster"))
	{
		if (!func_998(joaat("MP_COMPONENT_TYPE_LOADOUT_3")))
			func_362(Global_35, hParam0, 0, joaat("MP_COMPONENT_TYPE_LOADOUT_3"), true, true, true, false, true, true);
	
		func_301(24);
	
		if (func_584(&hash2, false))
			func_559(hash2, 0, false, true, 3, false, 752097756, false);
	}

	return;
}

void func_605(Hash hParam0) // Position - 0x15688 (87688)
{
	if (func_297(hParam0, 943695443))
		func_999(0, hParam0);
	else if (func_297(hParam0, -2096528786))
		func_999(1, hParam0);
	else if (func_297(hParam0, -1094167013))
		func_999(2, hParam0);
	else if (func_297(hParam0, 1936654645))
		func_999(3, hParam0);
	else if (func_297(hParam0, 1306489306))
		func_999(4, hParam0);
	else if (func_297(hParam0, 435762317))
		func_999(5, hParam0);
	else if (func_297(hParam0, 1259363210))
		func_999(6, hParam0);
	else if (func_297(hParam0, 881398259))
		func_999(7, hParam0);
	else if (func_297(hParam0, -541549214))
		func_999(8, hParam0);
	else if (func_297(hParam0, 130796156))
		func_999(-1, hParam0);

	return;
}

int func_606(Hash hParam0, int iParam1) // Position - 0x1577E (87934)
{
	var unk;
	var unk5;

	unk5.f_1 = 10;
	func_1000(&unk5, joaat("LOOT_TYPE_NORMAL"));
	return func_1001(hParam0, &unk5, &unk, iParam1);
}

struct<2> func_607(Hash hParam0) // Position - 0x157A7 (87975)
{
	var unk;
	var unk3;

	if (!func_286(hParam0, 0))
		return unk;

	if (func_297(hParam0, -305066475))
		if (func_2() == -1)
			if (func_297(hParam0, -537818634))
				return func_759(joaat("MEDICINE_AND_DEADEYE_ITEMS"));
			else
				return func_759(joaat("deadeye_items"));
	else if (func_297(hParam0, -537818634))
		return func_759(joaat("medicine_items"));

	if (func_297(hParam0, 2084895747))
		return func_759(joaat("lock_breaker_items"));

	return unk3;
}

void func_608(Hash hParam0) // Position - 0x1583B (88123)
{
	switch (hParam0)
	{
		case joaat("provision_bird_feather_flight"):
			if (func_2() == -1)
				if (func_226(Global_1835011[4 /*74*/].f_1, true))
					func_293(109, true);
			break;
	}

	return;
}

void func_609(Hash hParam0, int iParam1) // Position - 0x15874 (88180)
{
	char* str;

	str = func_1003(func_1002(0));
	func_1005(MISC::VAR_STRING(38, "ITEM_CAUGHT_PUMP", iParam1, str), "inventory_items", func_1004(hParam0), 0, joaat("COLOR_PURE_WHITE"), "Transaction_Feed_Sounds", "Transaction_Positive", 0, true);
	return;
}

void func_610(Hash hParam0, int iParam1, BOOL bParam2, BOOL bParam3, BOOL bParam4) // Position - 0x158B4 (88244)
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

	if (!func_286(hParam0, 0))
		return;

	if (hParam0 == joaat("KIT_HANDHELD_CATALOG"))
		return;

	if (iParam1 == 0)
		return;

	if (!func_1006())
	{
		func_1007(hParam0, iParam1, bParam2, bParam4);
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
		if (bParam3 || bParam4)
			TEXT_LABEL_ASSIGN_STRING(&unk, num == 1 ? "ITEM_GET_PUMP" : "ITEM_GET_PUMP_MULT", 32);
		else if (bParam2 && func_553(hParam0, 2097152))
			TEXT_LABEL_ASSIGN_STRING(&unk, "ITEM_READ_PUMP_MULT", 32);
	
		flag = true;
	}

	num2 = func_552(hParam0);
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
	else if (!func_1009(hParam0, &str, num4, num3, 0, joaat("ui_itemviewer")))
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

	str3 = func_1010(MISC::VAR_STRING(10, &unk, MISC::VAR_STRING(0, func_598(hParam0)), num), num5);

	if (iParam1 == 1 || func_297(hParam0, 1443104131) || hParam0 == joaat("consumable_cigarette_box") || hParam0 == joaat("CONSUMABLE_CIGARETTE_BOX_USED") || hParam0 == joaat("consumable_cigarette_box_cheap") || hParam0 == joaat("consumable_cigarette_box_cheap_used"))
		str3 = MISC::VAR_STRING(0, func_598(hParam0));

	func_1005(str3, str.f_1, MISC::GET_HASH_KEY(str), num6, num5, "Transaction_Feed_Sounds", str2, 0, true);
	return;
}

// Unhandled jump detected. Output should be considered invalid
BOOL func_611(eStackSize essParam0, var uParam1, int iParam2, int iParam3) // Position - 0x15B09 (88841)
{
	int i;
	var outData;

	outData.f_2 = 5;
	outData.f_18 = 8;

	if (ITEMDATABASE::_ITEMDATABASE_FILLOUT_UI_DATA(essParam0, &outData))
	{
		for (i = 0; i < 8; i = i + 1)
		{
			if (iParam2 != 0 && outData.f_18[i /*2*/].f_1 != iParam2)
				goto 0x75;
		
			if (iParam3 != 0 && outData.f_18[i /*2*/] != iParam3)
			{
			}
			else
			{
				*uParam1 = { outData.f_18[i /*2*/] };
				return true;
			}
		}
	}

	return false;
}

void func_612(int iParam0, var uParam1, var uParam2) // Position - 0x15B8B (88971)
{
	int num;

	num = iParam0;
	*uParam1 = num / 31;
	*uParam2 = num % 31;
	return;
}

BOOL func_613(int iParam0, int iParam1, int iParam2, BOOL bParam3) // Position - 0x15BA7 (88999)
{
	if (iParam1 < 0 || iParam1 > 21)
		return false;

	if (func_1011(iParam1, iParam2))
		if (!bParam3)
			return false;

	if (!func_1012(iParam0))
		return false;

	if (func_1013(iParam0))
		return false;

	if (Global_1898164.f_163 && !func_614(iParam0, 1) || func_6(32768))
		if (!func_614(iParam0, 262144) || !Global_1905944.f_5696)
			return false;

	if (!func_1014())
		return false;

	return true;
}

BOOL func_614(int iParam0, int iParam1) // Position - 0x15C49 (89161)
{
	return Global_1905944.f_22[iParam0 /*9*/].f_2 && iParam1 != false;
}

void func_615(int iParam0, int iParam1) // Position - 0x15C62 (89186)
{
	int address;

	address = Global_1905944[iParam0];
	MISC::SET_BIT(&address, iParam1);
	Global_1905944[iParam0] = address;
	return;
}

BOOL func_616(eStackSize essParam0) // Position - 0x15C86 (89222)
{
	if (!func_294(essParam0))
		return false;

	if (func_620(essParam0, 4))
		return true;

	return false;
}

BOOL func_617(eStackSize essParam0) // Position - 0x15CAB (89259)
{
	if (!func_294(essParam0))
		return false;

	if (func_620(essParam0, 2))
		return true;

	return false;
}

void func_618(eStackSize essParam0, BOOL bParam1, BOOL bParam2) // Position - 0x15CD0 (89296)
{
	if (!func_294(essParam0))
		return;

	if (!func_617(essParam0))
	{
		func_621(essParam0, 2);
	
		if (bParam2)
			if (!func_14(0, false, true))
				func_510(true, 4);
	
		if (!func_418() && !bParam1 && !func_14(0, false, true))
			func_441(MISC::VAR_STRING(10, "OUT_JOURN_ADD", func_1015(essParam0)), 10000, 0, 0, 0, true);
	}

	return;
}

Hash func_619(eStackSize essParam0) // Position - 0x15D45 (89413)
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

BOOL func_620(eStackSize essParam0, BOOL bParam1) // Position - 0x1627A (90746)
{
	if (!func_294(essParam0))
		return false;

	return Global_40.f_7157[essParam0 /*3*/] && bParam1 != false;
}

void func_621(eStackSize essParam0, BOOL bParam1) // Position - 0x1629F (90783)
{
	if (!func_294(essParam0))
		return;

	Global_40.f_7157[essParam0 /*3*/] = Global_40.f_7157[essParam0 /*3*/] || bParam1;
	return;
}

BOOL func_622(Hash hParam0, int iParam1) // Position - 0x162CB (90827)
{
	int num;

	num = func_1016(iParam1);
	func_1017(&(Global_1946054.f_964), num, hParam0, -897569541, 1, iParam1);
	DATAFILE::_PARSEDDATA_GET_FILE(&(Global_1946054.f_964));
	return DATAFILE::_PARSEDDATA_GET_ENTRIES(&(Global_1946054.f_964));
}

void func_623(eStackSize essParam0, BOOL bParam1) // Position - 0x16308 (90888)
{
	BOOL flag;

	if (!func_294(essParam0))
		return;

	flag = Global_40.f_7157[essParam0 /*3*/] && bParam1;
	Global_40.f_7157[essParam0 /*3*/] = Global_40.f_7157[essParam0 /*3*/] - flag;
	return;
}

int func_624(Hash hParam0, int iParam1) // Position - 0x16343 (90947)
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

struct<10> func_625(int iParam0, int iParam1, int iParam2, int iParam3, int iParam4, int iParam5, int iParam6, int iParam7, int iParam8) // Position - 0x1638D (91021)
{
	int num;

	num = -1;
	num.f_1 = -1;
	num.f_2 = -1;
	num.f_3 = -1;
	num.f_4 = -1;
	num.f_5 = -1;
	num.f_6 = -1;
	num.f_7 = -1;
	num.f_8 = -1;

	if (iParam0 != 0 && iParam0 != joaat("SLOTID_NONE"))
		num = iParam0;

	if (iParam1 != 0 && iParam1 != joaat("SLOTID_NONE"))
		num.f_1 = iParam1;

	if (iParam2 != 0 && iParam2 != -1)
		num.f_2 = iParam2;

	if (iParam3 != 0)
		num.f_3 = iParam3;

	if (iParam4 != 0)
		num.f_4 = iParam4;

	if (iParam5 != 0)
		num.f_5 = iParam5;

	if (iParam6 != -1)
		num.f_6 = iParam6;

	if (iParam7 != 0)
		num.f_8 = iParam7;

	if (iParam8 != 0)
		num.f_7 = iParam8;

	return num;
}

BOOL func_626(var uParam0, var uParam1, var uParam2, var uParam3, var uParam4, var uParam5, var uParam6, var uParam7, var uParam8, var uParam9, var uParam10, int* piParam11, int iParam12) // Position - 0x16461 (91233)
{
	*uParam10 = ITEMDATABASE::_ITEMDATABASE_CREATE_ITEM_COLLECTION(&uParam0, piParam11, iParam12);

	if (*uParam10 >= 0)
		return true;

	return false;
}

Hash func_627(int iParam0, int iParam1) // Position - 0x16482 (91266)
{
	int outKey;

	if (iParam1 < 0)
		return 0;

	if (iParam0 < 0 || iParam0 >= ITEMDATABASE::_ITEMDATABASE_GET_COLLECTION_SIZE(iParam1))
		return 0;

	outKey = 0;

	if (!ITEMDATABASE::_ITEMDATABASE_GET_COMPONENT_ITEM(iParam1, iParam0, &outKey))
		return 0;

	return outKey;
}

BOOL func_628(Hash hParam0, Hash hParam1, BOOL bParam2, BOOL bParam3, int iParam4) // Position - 0x164C5 (91333)
{
	BOOL flag;
	int acquireCostsCount;
	Hash outData;
	int i;

	if (!func_286(hParam0, 0))
		return false;

	if (hParam1 != 0 && !func_1018(hParam0, hParam1, true))
		return false;

	flag = false;

	if (hParam1 == 0)
	{
		acquireCostsCount = ITEMDATABASE::_ITEMDATABASE_GET_ACQUIRE_COSTS_COUNT(hParam0);
		outData.f_4 = 15;
		outData.f_36 = 10;
	
		for (i = 0; i < acquireCostsCount; i = i + 1)
		{
			if (ITEMDATABASE::_ITEMDATABASE_GET_ACQUIRE_COST(hParam0, i, &outData))
				if (outData.f_2 == joaat("cost_type_craft") && func_1018(hParam0, outData, true))
					if (func_1019(hParam0, outData))
						flag = true;
		}
	}
	else if (func_1019(hParam0, hParam1))
	{
		flag = true;
	}

	if (flag)
		if (!bParam2)
			func_293(206, false);

	if (bParam3)
		if (!func_14(0, false, true))
			func_510(true, 5);

	if (flag)
		return true;

	return false;
}

int func_629(int iParam0) // Position - 0x165A4 (91556)
{
	if (iParam0 < 0)
		return 0;

	if (!ITEMDATABASE::_ITEMDATABASE_RELEASE_ITEM_COLLECTION(iParam0))
		return 0;

	return 1;
}

void func_630(Hash hParam0) // Position - 0x165C5 (91589)
{
	eStackSize stackSize;

	stackSize = -1;

	switch (hParam0)
	{
		case joaat("document_pamphlet_molotov"):
			stackSize = 326;
			break;
	
		case joaat("DOCUMENT_PAMPHLET_HOMING_TOMAHAWK"):
			stackSize = 328;
			break;
	
		case -1724192342:
			stackSize = 330;
			break;
	
		case joaat("DOCUMENT_PAMPHLET_SPECIAL_HORSE_REVIVER"):
			stackSize = 308;
			break;
	
		case joaat("DOCUMENT_PAMPHLET_SPECIAL_HORSE_MEDICINE"):
			stackSize = 307;
			break;
	
		case -1267972061:
			stackSize = 309;
			break;
	
		case -755457379:
			stackSize = 322;
			break;
	
		case -566881549:
			stackSize = 332;
			break;
	
		case -378547623:
			stackSize = 316;
			break;
	
		case joaat("document_pamphlet_special_horse_stimulant"):
			stackSize = 310;
			break;
	
		case joaat("DOCUMENT_PAMPHLET_INCENDIARY_BUCKSHOT"):
			stackSize = 334;
			break;
	
		case joaat("document_pamphlet_special_medicine"):
			stackSize = 312;
			break;
	
		case 147796381:
			stackSize = 333;
			break;
	
		case joaat("DOCUMENT_PAMPHLET_DYNAMITE_ARROW"):
			stackSize = 320;
			break;
	
		case joaat("document_pamphlet_special_tonic"):
			stackSize = 315;
			break;
	
		case joaat("DOCUMENT_PAMPHLET_SPECIAL_SNAKE_OIL"):
			stackSize = 314;
			break;
	
		case 829545206:
			stackSize = 317;
			break;
	
		case 890514341:
			stackSize = 311;
			break;
	
		case 891318243:
			stackSize = 319;
			break;
	
		case joaat("document_pamphlet_poison_throwing_knife"):
			stackSize = 331;
			break;
	
		case joaat("document_pamphlet_volatile_dynamite"):
			stackSize = 325;
			break;
	
		case 1015404643:
			stackSize = 324;
			break;
	
		case joaat("DOCUMENT_PAMPHLET_SLUG_EXPLOSIVE"):
			stackSize = 335;
			break;
	
		case joaat("document_pamphlet_improved_throw_knife"):
			stackSize = 329;
			break;
	
		case 1619534881:
			stackSize = 321;
			break;
	
		case joaat("DOCUMENT_PAMPHLET_SPECIAL_RESTORATIVE"):
			stackSize = 313;
			break;
	
		case joaat("document_pamphlet_volatile_molotov"):
			stackSize = 327;
			break;
	
		case joaat("DOCUMENT_PAMPHLET_POISON_ARROW"):
			stackSize = 323;
			break;
	}

	if (stackSize != -1)
		func_293(stackSize, false);

	return;
}

Hash func_631(Hash hParam0, int iParam1) // Position - 0x1676D (92013)
{
	int num;
	var unk;
	Hash hash;

	if (!func_286(hParam0, 0))
		return 0;

	num = func_552(hParam0);

	if (num == joaat("WEAPON") && WEAPON::IS_WEAPON_VALID(hParam0))
		return WEAPON::_GET_AMMO_TYPE_FOR_WEAPON(hParam0);
	else if (num == joaat("AMMO") && WEAPON::_IS_AMMO_VALID(hParam0))
		return hParam0;

	if (func_297(hParam0, 1399091007))
	{
		func_988(hParam0, &unk, &hash);
		return hash;
	}

	return 0;
}

BOOL func_632(Hash hParam0, int iParam1, BOOL bParam2, Hash hParam3) // Position - 0x167E7 (92135)
{
	var unk;
	int num;
	int num2;
	var unk19;
	var unk33;
	int i;
	int num3;

	if (!WEAPON::IS_WEAPON_VALID(hParam0))
		return false;

	unk = { func_1020(hParam0, joaat("SLOTID_NONE"), joaat("SLOTID_NONE"), joaat("SLOTID_NONE"), 0, 0) };

	if (bParam2)
		func_1022(&unk, func_1021(false));

	if (!func_1023(&unk, &num, &num2, false))
		return false;

	unk19.f_9 = joaat("SLOTID_NONE");

	for (i = 0; i < num2; i = i + 1)
	{
		if (num3 >= iParam1)
			break;
	
		if (!func_384(&unk19, i, num, num2))
		{
		}
		else
		{
			unk33.f_4 = unk19.f_9;
			unk33 = { unk19.f_5 };
		
			if (func_947(hParam0, &unk19, &unk33, 1, hParam3, 0, false))
				num3 = num3 + 1;
		}
	}

	func_385(num);
	num3 < iParam1;
	return true;
}

BOOL func_633(Hash hParam0, int iParam1, Hash hParam2, BOOL bParam3, BOOL bParam4) // Position - 0x168B2 (92338)
{
	var unk;
	var unk6;

	if (!func_286(hParam0, 0))
		return false;

	if (iParam1 < 1)
		return false;

	unk = { func_698(hParam0, bParam4, true) };

	if (unk.f_4 == joaat("SLOTID_SATCHEL"))
		return func_1024(hParam0, iParam1, hParam2, bParam3, bParam4);

	unk6 = { func_946(hParam0, unk, unk.f_4, bParam4) };
	return func_947(hParam0, &unk6, &unk, iParam1, hParam2, bParam3, bParam4);
}

void func_634(Hash hParam0, int iParam1) // Position - 0x16923 (92451)
{
	if (!Global_1901328.f_94)
	{
		if (func_297(hParam0, 606799272))
			func_1025(hParam0, iParam1);
	
		if (func_297(hParam0, -1112814642) && func_297(hParam0, -1697809989))
			func_579(hParam0, iParam1, true, false);
	}

	return;
}

void func_635(Hash hParam0) // Position - 0x16976 (92534)
{
	Hash hash;
	int num;
	int offset;
	int address;

	hash = hParam0;
	num = hash / 31;
	offset = hash % 31;
	address = Global_40.f_7857[num];
	MISC::SET_BIT(&address, offset);
	Global_40.f_7857[num] = address;
	return;
}

void func_636(Hash hParam0) // Position - 0x169B0 (92592)
{
	Hash hash;

	switch (hParam0)
	{
		case 1:
			PLAYER::_SET_DEADEYE_ABILITY_LOCKED(PLAYER::GET_PLAYER_INDEX(), 1, false);
			PLAYER::_SET_DEADEYE_ABILITY_LEVEL(PLAYER::GET_PLAYER_INDEX(), 1);
			break;
	
		case 2:
			if (!Global_1879534 && func_70() && PLAYER::_IS_DEADEYE_ABILITY_LOCKED(PLAYER::GET_PLAYER_INDEX(), 2))
				func_806("DEADEYE_ABILITY_UNLOCK", "DEADEYE_ABILITY_MANUAL_PAINT", joaat("hud_toasts"), 1963346246, -2, 0, 0, 0, 0, true, true);
		
			PLAYER::_SET_DEADEYE_ABILITY_LOCKED(PLAYER::GET_PLAYER_INDEX(), 1, false);
			PLAYER::_SET_DEADEYE_ABILITY_LOCKED(PLAYER::GET_PLAYER_INDEX(), 2, false);
			PLAYER::_SET_DEADEYE_ABILITY_LEVEL(PLAYER::GET_PLAYER_INDEX(), 2);
			func_293(586, false);
			break;
	
		case 3:
			if (!Global_1879534 && func_70() && PLAYER::_IS_DEADEYE_ABILITY_LOCKED(PLAYER::GET_PLAYER_INDEX(), 3))
				func_806("DEADEYE_ABILITY_UNLOCK", "DEADEYE_ABILITY_STAY_ACTIVE", joaat("hud_toasts"), 1963346246, -2, 0, 0, 0, 0, true, true);
		
			PLAYER::_SET_DEADEYE_ABILITY_LOCKED(PLAYER::GET_PLAYER_INDEX(), 1, false);
			PLAYER::_SET_DEADEYE_ABILITY_LOCKED(PLAYER::GET_PLAYER_INDEX(), 2, false);
			PLAYER::_SET_DEADEYE_ABILITY_LOCKED(PLAYER::GET_PLAYER_INDEX(), 3, false);
			PLAYER::_SET_DEADEYE_ABILITY_LEVEL(PLAYER::GET_PLAYER_INDEX(), 3);
			func_293(587, false);
			break;
	
		case 4:
			if (!Global_1879534 && func_70() && PLAYER::_IS_DEADEYE_ABILITY_LOCKED(PLAYER::GET_PLAYER_INDEX(), 4))
				func_806("DEADEYE_ABILITY_UNLOCK", "DEADEYE_ABILITY_FATAL", joaat("hud_toasts"), 1963346246, -2, 0, 0, 0, 0, true, true);
		
			PLAYER::_SET_DEADEYE_ABILITY_LOCKED(PLAYER::GET_PLAYER_INDEX(), 1, false);
			PLAYER::_SET_DEADEYE_ABILITY_LOCKED(PLAYER::GET_PLAYER_INDEX(), 2, false);
			PLAYER::_SET_DEADEYE_ABILITY_LOCKED(PLAYER::GET_PLAYER_INDEX(), 3, false);
			PLAYER::_SET_DEADEYE_ABILITY_LOCKED(PLAYER::GET_PLAYER_INDEX(), 4, false);
			PLAYER::_SET_DEADEYE_ABILITY_LEVEL(PLAYER::GET_PLAYER_INDEX(), 4);
			func_293(588, false);
			break;
	
		case 5:
			if (!Global_1879534 && func_70() && PLAYER::_IS_DEADEYE_ABILITY_LOCKED(PLAYER::GET_PLAYER_INDEX(), 5))
				func_806("DEADEYE_ABILITY_UNLOCK", "DEADEYE_ABILITY_CRITICAL", joaat("hud_toasts"), 1963346246, -2, 0, 0, 0, 0, true, true);
		
			PLAYER::_SET_DEADEYE_ABILITY_LOCKED(PLAYER::GET_PLAYER_INDEX(), 1, false);
			PLAYER::_SET_DEADEYE_ABILITY_LOCKED(PLAYER::GET_PLAYER_INDEX(), 2, false);
			PLAYER::_SET_DEADEYE_ABILITY_LOCKED(PLAYER::GET_PLAYER_INDEX(), 3, false);
			PLAYER::_SET_DEADEYE_ABILITY_LOCKED(PLAYER::GET_PLAYER_INDEX(), 4, false);
			PLAYER::_SET_DEADEYE_ABILITY_LOCKED(PLAYER::GET_PLAYER_INDEX(), 5, false);
			PLAYER::_SET_DEADEYE_ABILITY_LEVEL(PLAYER::GET_PLAYER_INDEX(), 5);
			func_293(589, false);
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
			func_1026(true);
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
			func_1027(1);
			break;
	
		case 19:
			UITUTORIAL::_UITUTORIAL_SET_RPG_ICON_VISIBILITY(1, 0);
			UITUTORIAL::_UITUTORIAL_SET_RPG_ICON_VISIBILITY(0, 0);
			func_1027(2);
			break;
	
		case 20:
			UITUTORIAL::_UITUTORIAL_SET_RPG_ICON_VISIBILITY(3, 0);
			UITUTORIAL::_UITUTORIAL_SET_RPG_ICON_VISIBILITY(2, 0);
			func_1027(3);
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
		
			if (func_2() == -1)
			{
				if (!func_998(joaat("MP_COMPONENT_TYPE_LOADOUT_3")) || func_1034(joaat("MP_COMPONENT_TYPE_LOADOUT_3")) == 2110595215)
				{
					if (func_315())
						hash = -1515874150;
					else
						hash = joaat("clothing_sp_offhand_000");
				
					if (!func_581(hash, 1, false))
						func_603(hash, 1, 752097756);
				
					func_362(Global_35, hash, 0, joaat("MP_COMPONENT_TYPE_LOADOUT_3"), true, true, true, false, true, true);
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
			func_1028(true);
			break;
	
		case 34:
			func_1029(true);
			break;
	
		case 35:
			func_1030(true);
			break;
	
		case 36:
			break;
	
		case 37:
			func_1031(false);
			break;
	
		case 38:
			func_1032(false);
			break;
	
		case 39:
			func_1033(false);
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
			func_1035();
			break;
	
		case 47:
			PLAYER::_ENABLE_EAGLEEYE(PLAYER::GET_PLAYER_INDEX(), true);
			break;
	
		case 48:
			if (func_2() == -1)
				if (!func_581(1013902307, 1, false))
					func_603(1013902307, 1, 752097756);
			break;
	
		case 49:
			if (func_2() == -1)
				if (!func_581(786809402, 1, false))
					func_603(786809402, 1, 752097756);
			break;
	
		case 50:
			if (func_2() == -1)
			{
				if (!func_581(1013902307, 1, false))
					func_603(1013902307, 1, 752097756);
			
				if (!func_581(142640135, 1, false))
					func_603(142640135, 1, 752097756);
			}
			break;
	
		case 51:
			if (func_2() == -1)
			{
				if (!func_581(786809402, 1, false))
					func_603(786809402, 1, 752097756);
			
				if (!func_581(-518019409, 1, false))
					func_603(-518019409, 1, 752097756);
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

void func_637(eStackSize essParam0) // Position - 0x16FD8 (94168)
{
	eStackSize stackSize;
	int num;
	int offset;
	int address;

	stackSize = essParam0;
	num = stackSize / 31;
	offset = stackSize % 31;
	address = Global_40.f_7857[num];
	MISC::CLEAR_BIT(&address, offset);
	Global_40.f_7857[num] = address;
	return;
}

void func_638(eStackSize essParam0) // Position - 0x17012 (94226)
{
	switch (essParam0)
	{
		case 1:
			PLAYER::_SET_DEADEYE_ABILITY_LOCKED(PLAYER::GET_PLAYER_INDEX(), 1, true);
			PLAYER::_SET_DEADEYE_ABILITY_LOCKED(PLAYER::GET_PLAYER_INDEX(), 2, true);
			PLAYER::_SET_DEADEYE_ABILITY_LOCKED(PLAYER::GET_PLAYER_INDEX(), 3, true);
			PLAYER::_SET_DEADEYE_ABILITY_LOCKED(PLAYER::GET_PLAYER_INDEX(), 4, true);
			PLAYER::_SET_DEADEYE_ABILITY_LOCKED(PLAYER::GET_PLAYER_INDEX(), 5, true);
			PLAYER::_SET_DEADEYE_ABILITY_LEVEL(PLAYER::GET_PLAYER_INDEX(), 0);
			break;
	
		case 2:
			PLAYER::_SET_DEADEYE_ABILITY_LOCKED(PLAYER::GET_PLAYER_INDEX(), 2, true);
			PLAYER::_SET_DEADEYE_ABILITY_LOCKED(PLAYER::GET_PLAYER_INDEX(), 3, true);
			PLAYER::_SET_DEADEYE_ABILITY_LOCKED(PLAYER::GET_PLAYER_INDEX(), 4, true);
			PLAYER::_SET_DEADEYE_ABILITY_LOCKED(PLAYER::GET_PLAYER_INDEX(), 5, true);
		
			if (PLAYER::_GET_DEADEYE_ABILITY_LEVEL(PLAYER::GET_PLAYER_INDEX()) > 1)
				PLAYER::_SET_DEADEYE_ABILITY_LEVEL(PLAYER::GET_PLAYER_INDEX(), 1);
			break;
	
		case 3:
			PLAYER::_SET_DEADEYE_ABILITY_LOCKED(PLAYER::GET_PLAYER_INDEX(), 3, true);
			PLAYER::_SET_DEADEYE_ABILITY_LOCKED(PLAYER::GET_PLAYER_INDEX(), 4, true);
			PLAYER::_SET_DEADEYE_ABILITY_LOCKED(PLAYER::GET_PLAYER_INDEX(), 5, true);
		
			if (PLAYER::_GET_DEADEYE_ABILITY_LEVEL(PLAYER::GET_PLAYER_INDEX()) > 2)
				PLAYER::_SET_DEADEYE_ABILITY_LEVEL(PLAYER::GET_PLAYER_INDEX(), 2);
			break;
	
		case 4:
			PLAYER::_SET_DEADEYE_ABILITY_LOCKED(PLAYER::GET_PLAYER_INDEX(), 4, true);
			PLAYER::_SET_DEADEYE_ABILITY_LOCKED(PLAYER::GET_PLAYER_INDEX(), 5, true);
		
			if (PLAYER::_GET_DEADEYE_ABILITY_LEVEL(PLAYER::GET_PLAYER_INDEX()) > 3)
				PLAYER::_SET_DEADEYE_ABILITY_LEVEL(PLAYER::GET_PLAYER_INDEX(), 3);
			break;
	
		case 5:
			PLAYER::_SET_DEADEYE_ABILITY_LOCKED(PLAYER::GET_PLAYER_INDEX(), 5, true);
		
			if (PLAYER::_GET_DEADEYE_ABILITY_LEVEL(PLAYER::GET_PLAYER_INDEX()) > 4)
				PLAYER::_SET_DEADEYE_ABILITY_LEVEL(PLAYER::GET_PLAYER_INDEX(), 4);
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
			func_1026(false);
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
			UITUTORIAL::_UITUTORIAL_SET_RPG_ICON_VISIBILITY(5, 2);
			UITUTORIAL::_UITUTORIAL_SET_RPG_ICON_VISIBILITY(4, 2);
			func_1036(1);
			break;
	
		case 19:
			UITUTORIAL::_UITUTORIAL_SET_RPG_ICON_VISIBILITY(1, 2);
			UITUTORIAL::_UITUTORIAL_SET_RPG_ICON_VISIBILITY(0, 2);
			func_1036(2);
			break;
	
		case 20:
			UITUTORIAL::_UITUTORIAL_SET_RPG_ICON_VISIBILITY(3, 2);
			UITUTORIAL::_UITUTORIAL_SET_RPG_ICON_VISIBILITY(2, 2);
			func_1036(3);
			break;
	
		case 21:
			UITUTORIAL::_UITUTORIAL_SET_RPG_ICON_VISIBILITY(7, 2);
			UITUTORIAL::_UITUTORIAL_SET_RPG_ICON_VISIBILITY(6, 2);
			break;
	
		case 22:
			UITUTORIAL::_UITUTORIAL_SET_RPG_ICON_VISIBILITY(9, 2);
			UITUTORIAL::_UITUTORIAL_SET_RPG_ICON_VISIBILITY(8, 2);
			break;
	
		case 23:
			PLAYER::_SET_MOUNT_PROMPT_DISABLED(true);
			break;
	
		case 24:
			UNLOCK::UNLOCK_SET_UNLOCKED(joaat("SP_WEAPON_DUALWIELD"), false);
			UNLOCK::UNLOCK_SET_VISIBLE(joaat("SP_WEAPON_DUALWIELD"), true);
			WEAPON::_SET_ALLOW_DUAL_WIELD(PLAYER::PLAYER_PED_ID(), false);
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
			func_1028(false);
			break;
	
		case 34:
			func_1029(false);
			break;
	
		case 35:
			func_1030(false);
			break;
	
		case 36:
			break;
	
		case 37:
			func_1031(true);
			break;
	
		case 38:
			func_1032(true);
			break;
	
		case 39:
			func_1033(true);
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
			UNLOCK::UNLOCK_SET_UNLOCKED(joaat("SP_ENDLESS_SUMMER"), false);
			AUDIO::SET_AMBIENT_ZONE_LIST_STATE_PERSISTENT("AZL_Endlesss_Summer_Disable", true, true);
			AUDIO::SET_AMBIENT_ZONE_LIST_STATE_PERSISTENT("AZL_Endlesss_Summer_Enable", false, true);
			break;
	
		case 46:
			UNLOCK::UNLOCK_SET_UNLOCKED(joaat("SP_ENDLESS_SUMMER_WEAPONS"), false);
			break;
	
		case 47:
			PLAYER::_ENABLE_EAGLEEYE(PLAYER::GET_PLAYER_INDEX(), false);
			break;
	
		case 48:
			PLAYER::_0xC900A465364A85D6(PLAYER::PLAYER_ID());
			break;
	
		case 49:
			PLAYER::_0xC900A465364A85D6(PLAYER::PLAYER_ID());
			break;
	
		case 50:
			PLAYER::_0xC900A465364A85D6(PLAYER::PLAYER_ID());
			break;
	
		case 51:
			PLAYER::_0xC900A465364A85D6(PLAYER::PLAYER_ID());
			break;
	
		case 52:
			UNLOCK::UNLOCK_SET_UNLOCKED(joaat("SP_POST_GANG1"), false);
			break;
	
		case 53:
			UNLOCK::UNLOCK_SET_UNLOCKED(joaat("SP_NATIVE_AMERICAN_DIALOGUE_RECEPTIVE"), false);
			break;
	
		case 54:
			UNLOCK::UNLOCK_SET_UNLOCKED(joaat("SP_NATIVE_AMERICAN_DIALOGUE_TRUSTED"), false);
			break;
	
		case 55:
			UNLOCK::UNLOCK_SET_UNLOCKED(joaat("compendium"), false);
			break;
	
		case 56:
			UNLOCK::UNLOCK_SET_UNLOCKED(joaat("SP_PEDS_REACT_TO_SICK_ATHUR"), false);
			break;
	}

	return;
}

void func_639() // Position - 0x17422 (95266)
{
	func_505(-939420910);
	func_505(-1187950766);
	func_505(356365161);
	func_505(753127042);
	func_505(-2038424081);
	func_505(1884271742);
	func_505(459290420);
	return;
}

void func_640() // Position - 0x17469 (95337)
{
	func_505(704802028);
	func_505(588987611);
	func_505(2008888900);
	func_505(1649996811);
	func_505(227918160);
	func_505(168171957);
	func_505(1193080109);
	func_505(-491981251);
	func_505(-639037538);
	func_505(-618620429);
	return;
}

BOOL func_641(eStackSize essParam0) // Position - 0x174CB (95435)
{
	int num;
	int num2;
	int offset;

	num = func_886(essParam0, 1);
	num2 = num / 31;
	offset = num % 31;

	if (Global_1572887.f_12 == -1)
		return MISC::IS_BIT_SET(Global_40.f_283[num2], offset);

	return MISC::IS_BIT_SET(Global_1058888.f_40497[num2], offset);
}

BOOL func_642(Hash hParam0) // Position - 0x1751A (95514)
{
	switch (hParam0)
	{
		case joaat("a_c_horse_arabian_redchestnut_pc"):
		case joaat("a_c_horse_kentuckysaddle_buttermilkbuckskin_pc"):
		case joaat("a_c_horse_morgan_liverchestnut_pc"):
		case joaat("a_c_horse_appaloosa_fewspotted_pc"):
		case joaat("a_c_horse_andalusian_perlino"):
		case joaat("a_c_horse_tennesseewalker_goldpalomino_pc"):
		case joaat("a_c_horse_arabian_warpedbrindle_pc"):
			return true;
	}

	return false;
}

BOOL func_643(eStackSize essParam0, eStackSize essParam1) // Position - 0x1755C (95580)
{
	BOOL flag;

	if (!func_250(essParam0))
		return false;

	if (essParam1 == 296923297 || essParam1 == 1237718549)
		return true;

	flag = func_1037(essParam0, essParam1);
	return flag;
}

BOOL func_644(eStackSize essParam0) // Position - 0x1759B (95643)
{
	return essParam0 > -1 && essParam0 <= 6;
}

BOOL func_645(eStackSize essParam0) // Position - 0x175B0 (95664)
{
	return essParam0 > -1 && essParam0 < 120;
}

void func_646(eStackSize essParam0, BOOL bParam1) // Position - 0x175C6 (95686)
{
	BOOL flag;

	flag = bParam1;

	if (bParam1 == 999)
		flag = func_2();

	if (flag == -1)
	{
		switch (essParam0)
		{
			case joaat("player_three"):
				func_1038(1160113249);
				break;
		
			case joaat("Player_Zero"):
				func_1038(-2125499975);
				break;
		
			default:
				break;
		}
	
		return;
	}

	if (essParam0 == joaat("mp_male"))
		func_1038(joaat("MPC_PLAYER_TYPE_MP_MALE"));
	else if (essParam0 == joaat("mp_female"))
		func_1038(joaat("MPC_PLAYER_TYPE_MP_FEMALE"));

	return;
}

BOOL func_647() // Position - 0x17644 (95812)
{
	return false;
}

BOOL func_648(int iParam0) // Position - 0x1764D (95821)
{
	return Global_40.f_7731[iParam0 /*5*/].f_4 > 0;
}

void func_649(int iParam0, var uParam1, var uParam2, BOOL bParam3) // Position - 0x17663 (95843)
{
	var unk;
	var unk2;

	switch (Global_40.f_7731[iParam0 /*5*/])
	{
		case 0:
			*uParam1 = 2;
			*uParam2 = 0;
			break;
	
		case 1:
			*uParam1 = 2;
			*uParam2 = 0;
			break;
	
		case 2:
			*uParam1 = 4;
			*uParam2 = 0;
			break;
	
		case 3:
			*uParam1 = 8;
			*uParam2 = 0;
			break;
	
		case 4:
			*uParam1 = 12;
			*uParam2 = 0;
			break;
	
		case 5:
			*uParam1 = 20;
			*uParam2 = 0;
			break;
	
		case 6:
			*uParam1 = 20;
			*uParam2 = 0;
			break;
	
		case 7:
			*uParam1 = 32;
			*uParam2 = 0;
			break;
	
		case 8:
			*uParam1 = 32;
			*uParam2 = 0;
			break;
	
		case 9:
			*uParam1 = 52;
			*uParam2 = 0;
			break;
	
		case 10:
			*uParam1 = 52;
			*uParam2 = 0;
			break;
	}

	if (bParam3)
		func_1040(uParam1, uParam2, &unk, &unk2, false, func_1039(iParam0));

	return;
}

void func_650(BOOL bParam0) // Position - 0x17756 (96086)
{
	Global_1946054 = Global_1946054 || bParam0;
	return;
}

void func_651(int iParam0, var uParam1, var uParam2, var uParam3) // Position - 0x17769 (96105)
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
		
			if (func_1041(iParam0))
			{
				for (i = 0; i < Global_1946054.f_850; i = i + 1)
				{
					num = (Global_1946054.f_855 + i) % 25;
				
					if (Global_1946054.f_668[num /*4*/] == iParam0 && Global_1946054.f_668[num /*4*/].f_1 == iParam0.f_1 && Global_1946054.f_668[num /*4*/].f_2 == iParam0.f_2)
						return;
				}
			}
		
			func_1042(iParam0);
			Global_1946054.f_668[Global_1946054.f_856 /*4*/] = { iParam0 };
			Global_1946054.f_850 = Global_1946054.f_850 + 1;
			Global_1946054.f_856 = (Global_1946054.f_856 + 1) % 25;
			func_650(8);
			break;
	
		case 23:
		case 24:
		case 25:
		case 27:
		case 28:
		case 29:
			if (Global_1946054.f_851 >= 25)
				return;
		
			if (func_1041(iParam0))
				return;
		
			func_1042(iParam0);
			Global_1946054.f_567[Global_1946054.f_851 /*4*/] = { iParam0 };
			Global_1946054.f_851 = Global_1946054.f_851 + 1;
			func_650(8);
			break;
	
		case 30:
		case 31:
		case 32:
		case 33:
		case 35:
		case 36:
			func_707(iParam0, iParam0.f_1, iParam0.f_2);
			break;
	}

	return;
}

int func_652(int iParam0) // Position - 0x17975 (96629)
{
	return Global_1835011[iParam0 /*74*/].f_1;
}

void func_653(BOOL bParam0) // Position - 0x17987 (96647)
{
	BOOL flag;

	if (Global_40.f_7748.f_1 < 9)
	{
		if (func_80(Global_40.f_7748.f_5, true))
		{
			if (Global_40.f_7748.f_1 <= 9)
				if (Global_40.f_7748.f_1 < 9)
					flag = true;
				else if (func_1043())
					flag = true;
		
			if (flag)
				if (bParam0)
					func_1044();
				else
					func_1045();
		}
	}

	if (flag)
		func_325(9, 0, 0, 0, false);

	return;
}

void func_654(BOOL bParam0) // Position - 0x179FD (96765)
{
	int i;
	BOOL flag;
	BOOL flag2;

	for (i = 0; i < Global_40.f_7731; i = i + 1)
	{
		if (Global_40.f_7731[i /*5*/] < 10)
		{
			if (func_80(Global_40.f_7731[i /*5*/].f_3, true))
			{
				if (Global_40.f_7731[i /*5*/] <= 10)
					if (Global_40.f_7731[i /*5*/] < 7)
						flag = true;
					else if (func_648(i))
						flag = true;
					else
						flag = false;
			
				if (flag)
				{
					if (bParam0)
						func_1046(i);
					else
						func_1047(i, false);
				
					flag2 = true;
				}
			}
		}
	}

	if (flag2)
	{
		func_325(10, 0, 0, 0, false);
		func_325(7, 0, 0, 0, false);
	}

	return;
}

void func_655(BOOL bParam0) // Position - 0x17AAC (96940)
{
	if (func_1048() && bParam0 || func_80(Global_40.f_7748, true))
	{
		Global_40.f_7748.f_3 = 0;
	
		if (bParam0)
			Global_40.f_7748 = func_72();
		else
			func_293(492, true);
	
		func_325(9, 0, 0, 0, false);
	}

	return;
}

BOOL func_656(eStackSize essParam0) // Position - 0x17B00 (97024)
{
	switch (essParam0)
	{
		case 9:
		case 16:
		case 36:
		case 79:
		case 114:
		case 118:
		case 125:
		case 127:
		case 129:
			return true;
	
		default:
		
	}

	return false;
}

BOOL func_657(eStackSize essParam0) // Position - 0x17B4B (97099)
{
	return func_710(essParam0, 256);
}

void func_658(eStackSize essParam0, BOOL bParam1) // Position - 0x17B5C (97116)
{
	if (Global_1572887.f_12 == -1)
		Global_23118[essParam0 /*11*/] = Global_23118[essParam0 /*11*/] || bParam1;
	else
		Global_1058888.f_40545[essParam0 /*11*/] = Global_1058888.f_40545[essParam0 /*11*/] || bParam1;

	return;
}

void func_659(eStackSize essParam0, BOOL bParam1) // Position - 0x17B9F (97183)
{
	if (Global_1572887.f_12 == -1)
	{
		Global_23118[essParam0 /*11*/] = Global_23118[essParam0 /*11*/] - Global_23118[essParam0 /*11*/] && bParam1;
		return;
	}

	Global_1058888.f_40545[essParam0 /*11*/] = Global_1058888.f_40545[essParam0 /*11*/] - Global_1058888.f_40545[essParam0 /*11*/] && bParam1;
	return;
}

Hash func_660(eStackSize essParam0) // Position - 0x17BF8 (97272)
{
	if (!func_329(essParam0, false))
		return 2;

	switch (essParam0)
	{
		case 0:
			return joaat("discoverable_name_odriscoll");
	
		case 1:
			return -392391548;
	
		case 2:
			return 1230354436;
	
		case 3:
			return -1141178522;
	
		case 4:
			return 1203887108;
	
		case 5:
			return joaat("DISCOVERABLE_NAME_DEL_LOBO");
	
		default:
		
	}

	return 2;
}

BOOL func_661(eStackSize essParam0, BOOL bParam1) // Position - 0x17C6C (97388)
{
	int value;
	int num;
	var statId;

	if (bParam1)
	{
		if (Global_40.f_9632[essParam0 /*4*/] > 0)
		{
			if (Global_40.f_9632[essParam0 /*4*/] >= func_1049(essParam0))
				return true;
		
			statId = { func_759(joaat("TOTAL_PLAYING_TIME")) };
		
			if (STATS::STAT_ID_GET_INT(&statId, &value))
			{
				num = STATS::_STAT_CALCULATE_COOLDOWN(value);
			
				if (num >= Global_40.f_9632[essParam0 /*4*/].f_3)
					return false;
			}
		}
	}

	return Global_40.f_9632[essParam0 /*4*/] > 0;
}

BOOL func_662(eStackSize essParam0) // Position - 0x17CDF (97503)
{
	int value;
	int num;
	var statId;

	statId = { func_759(joaat("TOTAL_PLAYING_TIME")) };

	if (STATS::STAT_ID_GET_INT(&statId, &value))
	{
		num = STATS::_STAT_CALCULATE_COOLDOWN(value);
	
		if (num >= Global_40.f_9632[essParam0 /*4*/].f_3)
			return false;
		else
			return true;
	}

	return false;
}

Vector3 func_663(eStackSize essParam0, int iParam1) // Position - 0x17D24 (97572)
{
	switch (essParam0)
	{
		case 0:
			switch (iParam1)
			{
				case 0:
					return 261.4119f, 168.1394f, 97.095f;
			
				case 1:
					return -71.9f, 314.6f, 108.1f;
			
				case 2:
					return -247.9203f, 499.8062f, 94.8408f;
			
				case 3:
					return -265.6117f, -258.6254f, 91.1275f;
			
				case 4:
					return 947.9633f, 392.5947f, 110.4447f;
			
				default:
					break;
			}
			break;
	
		case 1:
		case 2:
		case 36:
			switch (iParam1)
			{
				case 0:
					return 37.4f, 576f, 130.9528f;
			
				case 1:
					return 82.3596f, 414.8434f, 126.6896f;
			
				default:
					break;
			}
			break;
	
		case 3:
		case 4:
		case 38:
			switch (iParam1)
			{
				case 0:
					return -99.1603f, 295.7463f, 102.7589f;
			
				default:
					break;
			}
			break;
	
		case 5:
		case 35:
			switch (iParam1)
			{
				case 0:
					return -1110.0807f, 126.4462f, 55.3198f;
			
				default:
					break;
			}
			break;
	
		case 6:
		case 42:
			switch (iParam1)
			{
				case 0:
					return -605.1606f, 415.9453f, 95.278f;
			
				case 1:
					return 647.687f, -566.0206f, 73.8882f;
			
				case 2:
					return 156.9574f, 589.7143f, 124.4553f;
			
				default:
					break;
			}
			break;
	
		case 7:
			switch (iParam1)
			{
				case 0:
					return -1735.511f, 57.3352f, 154.7623f;
			
				default:
					break;
			}
			break;
	
		case 8:
			switch (iParam1)
			{
				case 0:
					return -511.27637f, -324.3151f, 65.11539f;
			
				default:
					break;
			}
			break;
	
		case 9:
		case 10:
		case 37:
			switch (iParam1)
			{
				case 0:
					return 340.1664f, 224.1398f, 101.5865f;
			
				case 1:
					return -368.3074f, 115.4362f, 40.7802f;
			
				case 2:
					return -1061.9452f, -445.69894f, 80.26047f;
			
				case 3:
					return -1283.0327f, 16.5433f, 53.7479f;
			
				default:
					break;
			}
			break;
	
		case 11:
			switch (iParam1)
			{
				case 0:
					return 1633.234f, -672.1511f, 43.5035f;
			
				case 1:
					return 925.174f, -1145.0627f, 53.314f;
			
				case 2:
					return 1426.1393f, -1437.182f, 78.244f;
			
				case 3:
					return 1480.5972f, -1043.6515f, 54.8389f;
			
				case 4:
					return 2156.5403f, -1319.1301f, 41.4469f;
			
				case 5:
					return 1321.8806f, -1679.8641f, 66.872f;
			
				default:
					break;
			}
			break;
	
		case 12:
			switch (iParam1)
			{
				case 0:
					return 1497.8956f, -719.2251f, 47.15442f;
			
				default:
					break;
			}
			break;
	
		case 13:
			switch (iParam1)
			{
				case 0:
					return 925.6f, -1145f, 53f;
			
				case 1:
					return 1485.0469f, -1042.1271f, 52.9948f;
			
				default:
					break;
			}
			break;
	
		case 14:
			switch (iParam1)
			{
				case 0:
					return 1717.9047f, -2066.7615f, 42.9164f;
			
				case 1:
					return 1475.8292f, -2229.8386f, 42.6941f;
			
				case 2:
					return 2153.5012f, -1302.3441f, 42.1521f;
			
				default:
					break;
			}
			break;
	
		case 15:
			switch (iParam1)
			{
				case 0:
					return 1633.234f, -672.1511f, 43.5035f;
			
				default:
					break;
			}
			break;
	
		case 16:
			switch (iParam1)
			{
				case 0:
					return 1240.8834f, -859.2491f, 69.91452f;
			
				case 1:
					return 991.1385f, -889.2033f, 70.3542f;
			
				default:
					break;
			}
			break;
	
		case 17:
		case 39:
			switch (iParam1)
			{
				case 0:
					return 2139.084f, -1322.4711f, 41.6526f;
			
				case 1:
					return 2162.225f, -960.3032f, 41.7974f;
			
				case 2:
					return 1153.8821f, -1502.4479f, 52.6003f;
			
				case 3:
					return 1490.5743f, -1001.0851f, 48.9639f;
			
				case 4:
					return 1659.4126f, -1597.443f, 55.4104f;
			
				default:
					break;
			}
			break;
	
		case 18:
			switch (iParam1)
			{
				case 0:
					return 2427.188f, 1043.3884f, 86.5726f;
			
				default:
					break;
			}
			break;
	
		case 19:
			switch (iParam1)
			{
				case 0:
					return 2427.188f, 1043.3884f, 86.5726f;
			
				default:
					break;
			}
			break;
	
		case 20:
			switch (iParam1)
			{
				case 0:
					return 2466.44f, 1326.5037f, 108.6252f;
			
				default:
					break;
			}
			break;
	
		case 21:
			switch (iParam1)
			{
				case 0:
					return 2355.17f, 1680.76f, 95.341f;
			
				case 1:
					return 2606.6428f, 1809.0415f, 91.94587f;
			
				case 2:
					return 2627.7761f, 1314.441f, 113.6464f;
			
				case 3:
					return 2853.661f, 869.5517f, 49.258f;
			
				default:
					break;
			}
			break;
	
		case 22:
			switch (iParam1)
			{
				case 0:
					return 2737.7244f, 836.71893f, 83.38937f;
			
				default:
					break;
			}
			break;
	
		case 23:
			switch (iParam1)
			{
				case 0:
					return 2814.2495f, 445.3571f, 63.1659f;
			
				default:
					break;
			}
			break;
	
		case 24:
			switch (iParam1)
			{
				case 0:
					return -2361.1807f, -1483.3916f, 140.8987f;
			
				default:
					break;
			}
			break;
	
		case 25:
			switch (iParam1)
			{
				case 0:
					return -1554.1101f, -1211.5277f, 73.6863f;
			
				default:
					break;
			}
			break;
	
		case 26:
			switch (iParam1)
			{
				case 0:
					return -1424.4209f, -956.7158f, 61.702f;
			
				default:
					break;
			}
			break;
	
		case 27:
			switch (iParam1)
			{
				case 0:
					return -2089.8835f, -1624.6938f, 132.9787f;
			
				case 1:
					return -2169.3699f, -1187.8765f, 132.733f;
			
				default:
					break;
			}
			break;
	
		case 28:
			switch (iParam1)
			{
				case 0:
					return -1298.0579f, -1248.7836f, 81.8463f;
			
				default:
					break;
			}
			break;
	
		case 29:
			switch (iParam1)
			{
				case 0:
					return -2285.1938f, -414.9127f, 156.6726f;
			
				default:
					break;
			}
			break;
	
		case 30:
			switch (iParam1)
			{
				case 0:
					return -2285.1938f, -414.9127f, 156.6726f;
			
				default:
					break;
			}
			break;
	
		case 31:
			switch (iParam1)
			{
				case 0:
					return -3285.6f, -2630.4f, 4.9f;
			
				default:
					break;
			}
			break;
	
		case 32:
			switch (iParam1)
			{
				case 0:
					return -5233.051f, -2902.4023f, 1.486f;
			
				default:
					break;
			}
			break;
	
		case 33:
			switch (iParam1)
			{
				case 0:
					return -3827.8423f, -2983.1523f, -7.33933f;
			
				case 1:
					return -4181.1523f, -2308.259f, 0.004f;
			
				default:
					break;
			}
			break;
	
		case 34:
			switch (iParam1)
			{
				case 0:
					return 1903.3041f, 1642.9894f, 170.1826f;
			
				default:
					break;
			}
			break;
	
		case 40:
			switch (iParam1)
			{
				case 0:
					return -511.27637f, -324.3151f, 65.11539f;
			
				default:
					break;
			}
			break;
	
		case 41:
			switch (iParam1)
			{
				case 0:
					return -1735.511f, 57.3352f, 154.7623f;
			
				case 1:
					return 839.995f, -692.6373f, 66.1221f;
			
				default:
					break;
			}
			break;
	
		case 43:
			switch (iParam1)
			{
				case 0:
					return 2386.8198f, 751.7125f, 66.2341f;
			
				case 1:
					return 2678.9675f, 268.3763f, 62.3124f;
			
				case 2:
					return 1904.4552f, 498.3759f, 122.2237f;
			
				case 3:
					return 2832.2297f, 927.7681f, 47.4658f;
			
				default:
					break;
			}
			break;
	}

	return 0f, 0f, 0f;
}

void func_664(var uParam0, var uParam1, var uParam2, int iParam3) // Position - 0x1860C (99852)
{
	int i;
	Volume volLockRequestId;
	Vector3 vector;

	if (func_1050(uParam0))
		return;

	for (i = 0; i < Global_1911670; i = i + 1)
	{
		volLockRequestId = Global_1911670[i];
	
		if (VOLUME::_IS_VOLUME_LOCK_REQUEST_VALID_2(volLockRequestId))
		{
			vector = { VOLUME::_0xC4019CF9AE8E931A(volLockRequestId) };
		
			if (func_1051(vector, uParam0, 2f, true))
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

Volume func_665(Vector3 vParam0, var uParam1, var uParam2, float fParam3, char* sParam4, BOOL bParam5, Entity eParam6, int iParam7, BOOL bParam8, int iParam9) // Position - 0x18690 (99984)
{
	Volume volume;
	int num;
	var entityCoords;

	if (!bParam8 && NETWORK::NETWORK_IS_GAME_IN_PROGRESS())
		return 0;

	if (fParam3 <= 0.1f)
		return 0;

	if (func_1050(vParam0))
		return 0;

	num = 0;

	if (!bParam5)
		num = num | 2;

	num = num | 1;

	if (!ENTITY::DOES_ENTITY_EXIST(eParam6))
	{
		if (func_1052(vParam0))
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

	func_1053(volume, bParam8);
	return volume;
}

float func_666(eStackSize essParam0, int iParam1, int iParam2) // Position - 0x1874A (100170)
{
	switch (iParam1)
	{
		case 1:
		case 3:
			return 150f;
	
		default:
		
	}

	switch (essParam0)
	{
		case 0:
			if (iParam2 == 3)
				return 140f;
			else
				return 130f;
			break;
	
		case 11:
			return 140f;
	
		default:
			return 175f;
	}

	return 175f;
}

BOOL func_667(var uParam0, var uParam1, var uParam2, int iParam3, int iParam4, int iParam5) // Position - 0x187BC (100284)
{
	var unk;
	var unk6;

	if (func_1050(uParam0))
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

void func_668(int iParam0) // Position - 0x18809 (100361)
{
	Hash hash;
	int clockYear;

	hash = BUILTIN::SHIFT_LEFT(CLOCK::GET_CLOCK_SECONDS(), 0) || BUILTIN::SHIFT_LEFT(CLOCK::GET_CLOCK_MINUTES(), 6) || BUILTIN::SHIFT_LEFT(iParam0, 12) || BUILTIN::SHIFT_LEFT(CLOCK::GET_CLOCK_MONTH(), 22) || BUILTIN::SHIFT_LEFT(CLOCK::GET_CLOCK_DAY_OF_MONTH(), 17);
	clockYear = CLOCK::GET_CLOCK_YEAR();

	if (clockYear < 0 || clockYear > 1930 || clockYear < 1866)
		return;

	if (clockYear < 1898)
	{
		hash = hash || BUILTIN::SHIFT_LEFT(1898 - clockYear, 26) | -2147483648;
	}
	else
	{
		hash = hash || BUILTIN::SHIFT_LEFT(clockYear - 1898, 26);
		hash = hash - hash & -2147483648;
	}

	Global_1899515 = hash;
	return;
}

BOOL func_669(var uParam0) // Position - 0x188B3 (100531)
{
	if (-1829635046 == func_1054(81053684))
		if (func_1055(uParam0))
			return true;
	else if (func_1056(-525676072, uParam0))
		if (func_1055(uParam0))
			return true;

	return false;
}

BOOL func_670() // Position - 0x188F8 (100600)
{
	return ANIMSCENE::DOES_ANIM_SCENE_EXIST(Global_43800) && ANIMSCENE::IS_ANIM_SCENE_RUNNING(Global_43800, false);
}

void func_671(eStackSize essParam0, int iParam1) // Position - 0x18914 (100628)
{
	int value;
	eStackSize value2;
	eStackSize stackSize;
	int value3;
	int num;
	int num2;
	float num3;
	float num4;
	float num5;
	char* str;
	int num6;

	if (func_2() != -1)
		return;

	value = func_1057();

	if (essParam0 <= 0)
		return;
	else if (essParam0 > 0 && value + essParam0 > 3000)
		value2 = 3000 - value;
	else
		value2 = essParam0;

	if (value2 < 0)
	{
		stackSize = MISC::ABSI(value2);
		str = "FAME_EVENT_DEC";
	}
	else
	{
		stackSize = value2;
		str = "FAME_EVENT_INC";
	}

	value3 = value + value2;
	num3 = BUILTIN::TO_FLOAT(value);
	num4 = BUILTIN::TO_FLOAT(Global_1347398);
	num5 = BUILTIN::TO_FLOAT(value3);
	num = func_819(BUILTIN::CEIL((num3 / num4) * 100f), 0, 100);
	num2 = func_819(BUILTIN::CEIL((num5 / num4) * 100f), 0, 100);

	if (num2 - num == 0)
		return;

	iParam1 & 0;

	if (value3 < 1000)
	{
		if (!func_1058())
		{
			func_1059(0);
			AUDIO::PLAY_SOUND_FRONTEND("REWARD_MORALE", "HUD_REWARD_SOUNDSET", true, 0);
		}
	}
	else if (value3 >= 1000 && value3 < 2000)
	{
		if (!func_1060())
		{
			func_1059(1000);
			AUDIO::PLAY_SOUND_FRONTEND("REWARD_MORALE", "HUD_REWARD_SOUNDSET", true, 0);
		}
	}
	else if (value3 >= 2000 && value3 < 3000)
	{
		if (!func_1061())
		{
			func_1059(2000);
			AUDIO::PLAY_SOUND_FRONTEND("REWARD_MORALE", "HUD_REWARD_SOUNDSET", true, 0);
		}
	}
	else if (!func_1062())
	{
		func_1059(3000);
		AUDIO::PLAY_SOUND_FRONTEND("REWARD_MORALE", "HUD_REWARD_SOUNDSET", true, 0);
	}

	func_567(func_759(joaat("FAME")), value2);
	num6 = func_1057();
	AUDIO::_0x078F77FD1A43EAB3(value, num6);
	return;
}

BOOL func_672(eStackSize essParam0) // Position - 0x18AAE (101038)
{
	return essParam0 > -1 && essParam0 < 14;
}

int func_673(int iParam0) // Position - 0x18AC4 (101060)
{
	int i;
	int num;

	num = 0;

	for (i = 0; i <= 33; i = i + 1)
	{
		if (Global_40.f_9536[i] == iParam0)
			num = num + 1;
	}

	return num;
}

BOOL func_674(int iParam0) // Position - 0x18AF9 (101113)
{
	return iParam0 > -1 && iParam0 < 34;
}

int func_675() // Position - 0x18B0F (101135)
{
	int i;

	for (i = 0; i <= 33; i = i + 1)
	{
		if (Global_40.f_9536[i] == 0)
			return i;
	}

	return -1;
}

BOOL func_676(eStackSize essParam0) // Position - 0x18B41 (101185)
{
	return essParam0 > -1 && essParam0 < 153;
}

BOOL func_677(int iParam0, eStackSize essParam1) // Position - 0x18B57 (101207)
{
	return Global_40.f_4942[iParam0 /*60*/].f_5 && essParam1 > false;
}

void func_678(int iParam0, eStackSize essParam1, BOOL bParam2) // Position - 0x18B70 (101232)
{
	Hash hash;

	if (!bParam2)
	{
		switch (essParam1)
		{
			case 1:
			case 4096:
			case 16384:
			case 32768:
			case 65536:
			case 131072:
			case 262144:
			case 524288:
			case 1048576:
			case 2097152:
			case 134217728:
			case 1073741824:
				func_1063(iParam0);
				func_1064(iParam0, false);
				break;
		}
	
		func_1065(iParam0, essParam1);
	
		if (func_1066(essParam1, &hash))
		{
			if (ENTITY::DOES_ENTITY_EXIST(Global_1360165[iParam0 /*1157*/]))
			{
				if (func_1067(Global_1360165[iParam0 /*1157*/], hash))
					PED::_0xA2F8B3B5FEDFC100(Global_1360165[iParam0 /*1157*/], hash);
			
				PED::_EQUIP_META_PED_OUTFIT(Global_1360165[iParam0 /*1157*/], PED::_GET_PED_META_OUTFIT_HASH(Global_1360165[iParam0 /*1157*/]));
				PED::_UPDATE_PED_VARIATION(Global_1360165[iParam0 /*1157*/], false, true, true, true, false);
			}
		}
	}
	else
	{
		switch (essParam1)
		{
			case 1:
			case 4096:
			case 16384:
			case 32768:
			case 65536:
			case 131072:
			case 262144:
			case 524288:
			case 1048576:
			case 2097152:
			case 134217728:
			case 1073741824:
				func_1063(iParam0);
				func_1064(iParam0, true);
				break;
		}
	
		func_1068(iParam0, essParam1);
		func_1069(iParam0, Global_1360165[iParam0 /*1157*/], true);
	}

	return;
}

BOOL func_679(eStackSize essParam0) // Position - 0x18CC9 (101577)
{
	if (essParam0 <= -1 || essParam0 >= 13)
		return false;

	return true;
}

void func_680(int iParam0) // Position - 0x18CE8 (101608)
{
	if (!func_365(iParam0))
		return;

	func_1070(iParam0, 0);
	return;
}

Hash func_681(eStackSize essParam0, BOOL bParam1) // Position - 0x18D04 (101636)
{
	var unk;

	if (func_1071(essParam0, bParam1, &unk))
		return unk.f_2;

	return 0;
}

void func_682(BOOL bParam0) // Position - 0x18D21 (101665)
{
	int i;
	Hash hash;

	for (i = 17; i >= 0; i = i + -1)
	{
		hash = Global_1946054.f_2657[i];
	
		if (func_286(hash, 0))
			func_1072(hash, false, bParam0);
	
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

BOOL func_683(eStackSize essParam0) // Position - 0x18DBA (101818)
{
	if (func_297(essParam0, -2017733358) || func_297(essParam0, -1369131378) || func_297(essParam0, -687467589) || func_297(essParam0, 412399755) || func_297(essParam0, 709057512) || func_297(essParam0, -1478961327) || func_297(essParam0, -1238404098) || func_297(essParam0, 1160548794) || essParam0 == joaat("PROVISION_BOAR_RARE_TUSK") || essParam0 == joaat("provision_bra_shield") || essParam0 == joaat("PROVISION_CATHERINES_NECKLACE") || essParam0 == joaat("provision_db_skull_statue") || essParam0 == joaat("provision_deputy_star") || essParam0 == joaat("provision_loanshark_skins") || essParam0 == joaat("PROVISION_NATIVE_AMERICAN_RING") || essParam0 == joaat("IMPA_MLOW1FIF") /* collision: provision_rc_rock_statue */ || essParam0 == joaat("provision_scrap_metal") || essParam0 == joaat("provision_rckitty_emerald"))
		return true;

	if (func_297(essParam0, 1291597743) && !func_297(essParam0, -121341956) || func_297(essParam0, 606799272))
		return true;

	return false;
}

void func_684(Hash hParam0, BOOL bParam1, BOOL bParam2, BOOL bParam3) // Position - 0x18F0C (102156)
{
	Hash hash;
	BOOL flag;

	if (!func_1073(hParam0))
		return;

	hash = func_555(hParam0);
	flag = false;

	switch (hash)
	{
		case -2061583405:
			flag = func_1074(hParam0, &(Global_1946054.f_2657.f_21), Global_1946054.f_2657.f_26.f_1, bParam1);
			break;
	
		case -1719060085:
			flag = func_1074(hParam0, &(Global_1946054.f_2657.f_24), 1, bParam1);
			break;
	
		case -999503751:
			flag = func_1074(hParam0, &(Global_1946054.f_2657.f_20), Global_1946054.f_2657.f_26, bParam1);
			break;
	
		case -525676072:
			flag = func_1074(hParam0, &(Global_1946054.f_2657.f_22), Global_1946054.f_2657.f_26.f_2, bParam1);
			break;
	
		case -413129408:
			flag = func_1074(hParam0, &(Global_1946054.f_2657.f_24), 1, bParam1);
			break;
	
		case 81053684:
			flag = func_1074(hParam0, &(Global_1946054.f_2657.f_23), 1, bParam1);
			break;
	}

	if (!flag)
		return;

	if (hParam0 == func_1075(0))
	{
		func_1076(hParam0, true);
	
		if (func_693() == 1160113249)
			func_1076(func_1075(-2125499975), false);
		else
			func_1076(func_1075(1160113249), false);
	}

	func_1077();

	if (func_1078(hash))
		INVENTORY::_INVENTORY_DISABLE_ITEM(func_738(false), hParam0, 0);

	func_1079(hParam0, bParam3);

	if (bParam2)
		func_1080(false, false);

	return;
}

BOOL func_685(eStackSize essParam0, BOOL bParam1) // Position - 0x19072 (102514)
{
	var unk;
	var unk6;
	var unk10;
	var unk11;
	var unk16;

	if (!func_286(essParam0, 0))
		return false;

	if (!func_1081(essParam0, 856287005, &unk10, &unk6, &unk, true, 0))
		return false;

	unk11 = { func_1082() };
	unk11.f_4 = unk10;

	if (func_993(essParam0, &unk16, &unk11, 1, 752097756, false))
	{
		if (bParam1)
			!func_1083(essParam0, true);
	
		if (func_1084(essParam0))
			func_685(func_1085(essParam0), true);
	
		func_1086();
		return true;
	}

	return false;
}

int func_686(int iParam0) // Position - 0x190F5 (102645)
{
	return MONEY::_MONEY_GET_CASH_BALANCE();
}

void func_687(int iParam0, const char* sParam1, int iParam2, BOOL bParam3, int iParam4) // Position - 0x19101 (102657)
{
	func_1087(iParam0);

	if (bParam3)
		func_1088(iParam0, sParam1, iParam2);

	return;
}

void func_688(int iParam0, BOOL bParam1, int iParam2, int iParam3, const char* sParam4, int iParam5, int iParam6, Hash hParam7) // Position - 0x1911E (102686)
{
	if (!bParam1)
		func_962(iParam0, sParam4, iParam5);

	func_963(iParam0, bParam1, iParam2, iParam3, hParam7);
	return;
}

void func_689(BOOL bParam0, BOOL bParam1) // Position - 0x19144 (102724)
{
	int i;

	if (func_2() != -1)
		return;

	if (func_1089(8) && !bParam1)
		return;

	for (i = 0; i < 39; i = i + 1)
	{
		Global_26796.f_627.f_1.f_1.f_1[i /*3*/] = { Global_1946054.f_1497.f_1[i /*3*/] };
	}

	Global_26796.f_627.f_121 = { Global_1946054.f_2657 };
	Global_26796.f_627 = func_619(Global_40.f_7729);

	if (bParam0)
		func_682(true);

	func_1090(8);
	return;
}

void func_690(Ped pedParam0, Any* panParam1) // Position - 0x191D4 (102868)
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
	
		if (func_533(weaponHash))
			panParam1->[i] = weaponHash;
		else
			panParam1->[i] = 0;
	}

	return;
}

struct<4> func_691(BOOL bParam0) // Position - 0x19239 (102969)
{
	return func_946(joaat("character"), func_1091(), joaat("SLOTID_NONE"), bParam0);
}

void func_692(int iParam0) // Position - 0x19255 (102997)
{
	int i;
	int num;
	Hash hash;

	Global_1946054.f_2657.f_26.f_2 = 3;
	Global_1946054.f_2657.f_26.f_1 = 3;
	Global_1946054.f_2657.f_26 = 3;

	if (func_2() == -1)
	{
		func_1092(352481484);
	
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
	
		if (func_555(hash) != -999503751)
			func_1093(&(Global_1946054.f_2657.f_26.f_26), hash, i);
	
		if (func_1094(hash, false))
			func_1079(hash, Global_1946054.f_1497.f_1[num /*3*/] == Global_1946054.f_2657[i]);
	}

	return;
}

int func_693() // Position - 0x19445 (103493)
{
	return Global_1946054.f_1;
}

void func_694(Ped pedParam0, var uParam1) // Position - 0x19453 (103507)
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
				if (func_942(uParam1->[i]))
					WEAPON::GIVE_WEAPON_TO_PED(pedParam0, uParam1->[i], 0, false, false, 0, false, 1056964608, 1065353216, 752097756, false, 0, false);
		
			weaponHash = 0;
			WEAPON::GET_CURRENT_PED_WEAPON(Global_35, &weaponHash, false, i, true);
		
			if (weaponHash != uParam1->[i])
				WEAPON::SET_CURRENT_PED_WEAPON(Global_35, uParam1->[i], true, i, false, false);
		}
	}

	return;
}

int func_695(BOOL bParam0, BOOL bParam1, BOOL bParam2) // Position - 0x194FC (103676)
{
	if (func_2() != -1)
		return 0;

	func_1095(bParam1);

	if (bParam2)
		func_1096(true);

	if (bParam0)
		func_1097(8);

	return 1;
}

void func_696(var uParam0) // Position - 0x1952C (103724)
{
	*uParam0 = 0;
	uParam0->f_1 = 0;
	uParam0->f_2 = 0;
	return;
}

void func_697(eStackSize essParam0, int iParam1, BOOL bParam2) // Position - 0x19542 (103746)
{
	if (!func_294(essParam0))
		return;

	if (func_616(essParam0))
	{
		if (func_617(essParam0))
		{
			func_623(essParam0, 2);
			func_623(essParam0, 4);
		
			if (bParam2)
				if (!func_14(0, false, true))
					func_510(true, 4);
		}
	}

	return;
}

struct<5> func_698(Hash hParam0, BOOL bParam1, BOOL bParam2) // Position - 0x1958D (103821)
{
	var unk;
	var unk6;
	var unk28;

	unk = { func_691(bParam1) };
	unk.f_4 = joaat("SLOTID_SATCHEL");

	switch (func_552(hParam0))
	{
		case joaat("UPGRADE"):
			if (func_1100(hParam0, -1823706425))
			{
				unk = { func_946(joaat("kit_camp"), unk, joaat("SLOTID_SATCHEL"), bParam1) };
				unk.f_4 = INVENTORY::_GET_DEFAULT_ITEM_SLOT_INFO(hParam0, joaat("kit_camp"));
			}
			else if (func_1100(hParam0, joaat("CI_CATEGORY_WARDROBE")))
			{
				unk = { func_946(joaat("WARDROBE"), unk, joaat("SLOTID_WARDROBE"), bParam1) };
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
			
				if (!func_1101(unk, &unk28, bParam1, false))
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
			unk = { func_1099(bParam1) };
		
			switch (func_555(hParam0))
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
				unk = { func_946(joaat("WARDROBE"), unk, joaat("SLOTID_WARDROBE"), bParam1) };
				unk.f_4 = INVENTORY::_GET_DEFAULT_ITEM_SLOT_INFO(hParam0, joaat("WARDROBE"));
			}
			else
			{
				unk.f_4 = joaat("SLOTID_WARDROBE");
			}
			break;
	
		case joaat("WEAPON"):
			unk = { func_1021(bParam1) };
		
			if (bParam2 && func_1098(hParam0, true))
			{
				unk6.f_9 = joaat("SLOTID_NONE");
			
				if (!func_944(hParam0, &unk, joaat("SLOTID_WEAPON_0"), false))
					unk.f_4 = joaat("SLOTID_WEAPON_0");
				else if (!func_944(hParam0, &unk, joaat("SLOTID_WEAPON_1"), false))
					unk.f_4 = joaat("SLOTID_WEAPON_1");
				else if (func_945(hParam0, &unk6, joaat("SLOTID_WEAPON_0")))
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
			
				if (!func_1101(unk, &unk28, bParam1, false))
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

int func_699(var uParam0) // Position - 0x1984A (104522)
{
	int i;

	for (i = 0; i < 39; i = i + 1)
	{
		if (Global_1946054.f_57[i /*11*/].f_8 == uParam0)
			return func_1102(i, 1);
	}

	return -358215195;
}

int func_700(Hash hParam0, int iParam1) // Position - 0x19885 (104581)
{
	switch (hParam0)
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

BOOL func_701(Hash hParam0, Hash hParam1, int iParam2, BOOL bParam3, BOOL bParam4) // Position - 0x19A56 (105046)
{
	var unk;
	int num;
	int i;

	func_1103();

	if (iParam2 == 39)
	{
		unk = { func_698(hParam0, true, false) };
		iParam2 = func_700(func_699(unk.f_4), 1);
	}

	if (iParam2 < 0 || iParam2 >= 39)
		return false;

	if (func_297(hParam0, 866047851) && func_1104(&(Global_1946054.f_1378)) >= 2)
		return false;

	if (func_703(32768) && iParam2 == 10 && hParam0 != Global_1946054.f_57[iParam2 /*11*/])
		func_1105(func_1102(iParam2, 1));

	num = 0;

	if (bParam4)
		num = 3;

	func_1106(iParam2);
	func_1107(iParam2, num);

	if (Global_1946054.f_1378.f_1[iParam2 /*3*/] != Global_1946054.f_57[iParam2 /*11*/] && Global_1946054.f_57[iParam2 /*11*/].f_1 > 1)
	{
		func_1108(&Global_1946054.f_1378.f_1[iParam2 /*3*/], 4, 6);
		func_1108(&Global_1946054.f_1497.f_1[iParam2 /*3*/], 4, 6);
	}

	func_1109(&(Global_1946054.f_1378), hParam0, iParam2, bParam4, true);

	if (hParam1 == 0)
		hParam1 = Global_1946054.f_1378.f_1[iParam2 /*3*/].f_1;

	Global_1946054.f_1378.f_1[iParam2 /*3*/] = hParam0;
	Global_1946054.f_1378.f_1[iParam2 /*3*/].f_1 = func_1110(hParam0, iParam2, hParam1, func_2() != -1);

	if (bParam4)
		func_1111(&(Global_1946054.f_1378), true, 3);
	else
		func_1111(&(Global_1946054.f_1378), true, 0);

	if (bParam3)
	{
		for (i = 0; i < Global_1946054.f_2589; i = i + 1)
		{
			if (Global_1946054.f_2589.f_2[i /*2*/] >= 0 && Global_1946054.f_2589.f_2[i /*2*/] < 39)
			{
				Global_1946054.f_2456[Global_1946054.f_2589.f_2[i /*2*/] /*2*/] = 0;
				Global_1946054.f_2456[Global_1946054.f_2589.f_2[i /*2*/] /*2*/].f_1 = 0;
				func_1112(func_1102(Global_1946054.f_2589.f_2[i /*2*/], 1), 1, 6);
			}
		}
	}

	return true;
}

void func_702(BOOL bParam0, BOOL bParam1, BOOL bParam2) // Position - 0x19C63 (105571)
{
	func_1113(&(Global_1946054.f_2589), bParam0, bParam1, bParam2);
	return;
}

BOOL func_703(BOOL bParam0) // Position - 0x19C7C (105596)
{
	return Global_1946054 && bParam0 != false;
}

void func_704() // Position - 0x19C8D (105613)
{
	func_1114(&(Global_1946054.f_2776));
	func_1115(32768);
	func_1112(1108822547, 8, 6);
	return;
}

int func_705(int iParam0) // Position - 0x19CB4 (105652)
{
	int num;
	int num2;

	num = 0;
	num2 = func_700(iParam0, 1);

	switch (iParam0)
	{
		case 1108822547:
			if (Global_1946054.f_1497.f_1[num2 /*3*/] == Global_1946054.f_57[num2 /*11*/] || Global_1946054.f_1378.f_1[num2 /*3*/] == Global_1946054.f_57[num2 /*11*/])
				num = 48;
			break;
	}

	return num;
}

void func_706(int iParam0) // Position - 0x19D18 (105752)
{
	int num;

	if (func_1116(iParam0, 4096))
		Global_1946054.f_858 = Global_1946054.f_858 + 1;

	if (Global_1946054.f_858 <= 0)
		return;

	num.f_1 = iParam0;
	num = 34;
	func_1117(num);
	return;
}

void func_707(int iParam0, int iParam1, int iParam2) // Position - 0x19D5C (105820)
{
	int num;

	num.f_1 = iParam2;
	num = iParam0;
	num.f_2 = iParam1;
	func_1117(num);
	return;
}

BOOL func_708(eStackSize essParam0) // Position - 0x19D7C (105852)
{
	if (!func_327(essParam0))
		return false;

	return func_710(essParam0, 16777216);
}

Volume func_709(eStackSize essParam0) // Position - 0x19D9D (105885)
{
	if (!func_327(essParam0))
		return 0;

	return Global_1888801[essParam0 /*35*/].f_3;
}

BOOL func_710(eStackSize essParam0, BOOL bParam1) // Position - 0x19DBD (105917)
{
	if (Global_1572887.f_12 == -1)
		return Global_23118[essParam0 /*11*/] && bParam1 != false;

	return Global_1058888.f_40545[essParam0 /*11*/] && bParam1 != false;
}

int func_711(eStackSize essParam0) // Position - 0x19DF0 (105968)
{
	int num;
	int num2;
	int num3;

	if (!func_327(essParam0))
		return 0;

	num = func_1118(essParam0);

	if (num == -1)
		return -1;

	num2 = func_1119(func_712(essParam0));
	num3 = num - num2;

	if (num3 < 0)
		num3 = 0;

	return num3;
}

Hash func_712(eStackSize essParam0) // Position - 0x19E36 (106038)
{
	if (!func_327(essParam0))
		return -15;

	if (Global_1572887.f_12 == -1)
		return Global_23118[essParam0 /*11*/].f_1;

	return Global_1058888.f_40545[essParam0 /*11*/].f_1;
}

void func_713(eStackSize essParam0, Hash hParam1) // Position - 0x19E73 (106099)
{
	if (Global_1572887.f_12 == -1)
	{
		Global_23118[essParam0 /*11*/].f_1 = hParam1;
		return;
	}

	Global_1058888.f_40545[essParam0 /*11*/].f_1 = hParam1;
	return;
}

void func_714(eStackSize essParam0, int iParam1) // Position - 0x19EA4 (106148)
{
	if (!func_327(essParam0))
		return;

	if (iParam1 < 0)
		return;

	Global_23118[essParam0 /*11*/].f_3 = iParam1;
	return;
}

void func_715(eStackSize essParam0) // Position - 0x19ECD (106189)
{
	if (!func_327(essParam0))
		return;

	if (func_1120(essParam0) && func_1121(essParam0))
		func_1123(func_1122(essParam0));
	else
		func_1124(func_1122(essParam0));

	return;
}

void func_716(eStackSize essParam0, int iParam1) // Position - 0x19F0D (106253)
{
	if (!func_365(essParam0))
		return;

	!func_1125(essParam0, iParam1);

	if (Global_1572887.f_12 == -1)
	{
		Global_40.f_358[essParam0 /*12*/].f_5 = Global_40.f_358[essParam0 /*12*/].f_5 || iParam1;
		return;
	}

	Global_1058888.f_42196[essParam0 /*12*/].f_5 = Global_1058888.f_42196[essParam0 /*12*/].f_5 || iParam1;
	return;
}

void func_717(eStackSize essParam0, int iParam1) // Position - 0x19F77 (106359)
{
	if (!func_365(essParam0))
		return;

	if (Global_1572887.f_12 == -1)
	{
		Global_40.f_358[essParam0 /*12*/].f_5 = Global_40.f_358[essParam0 /*12*/].f_5 - Global_40.f_358[essParam0 /*12*/].f_5 && iParam1;
		return;
	}

	Global_1058888.f_42196[essParam0 /*12*/].f_5 = Global_1058888.f_42196[essParam0 /*12*/].f_5 - Global_1058888.f_42196[essParam0 /*12*/].f_5 && iParam1;
	return;
}

void func_718(eStackSize essParam0, BOOL bParam1) // Position - 0x19FF2 (106482)
{
	Hash i;

	if (!func_365(essParam0))
		return;

	if (func_1125(essParam0, 2) && !bParam1)
		return;

	if (bParam1)
		func_716(essParam0, 1);
	else
		func_717(essParam0, 1);

	func_1126(essParam0, bParam1);

	for (i = 0; i < 17; i = i + 1)
	{
		if (func_1127(i) == essParam0)
			func_721(i, false);
	}

	return;
}

void func_719(Hash hParam0, BOOL bParam1) // Position - 0x1A05F (106591)
{
	if (!func_367(hParam0))
		return;

	if (Global_1572887.f_12 == -1)
	{
		Global_40.f_431[hParam0] = Global_40.f_431[hParam0] - Global_40.f_431[hParam0] && bParam1;
		return;
	}

	Global_1058888.f_42269[hParam0] = Global_1058888.f_42269[hParam0] - Global_1058888.f_42269[hParam0] && bParam1;
	return;
}

void func_720(Hash hParam0, BOOL bParam1) // Position - 0x1A0CE (106702)
{
	if (!func_367(hParam0))
		return;

	!func_1128(hParam0, bParam1);

	if (Global_1572887.f_12 == -1)
	{
		Global_40.f_431[hParam0] = Global_40.f_431[hParam0] || bParam1;
		return;
	}

	Global_1058888.f_42269[hParam0] = Global_1058888.f_42269[hParam0] || bParam1;
	return;
}

void func_721(Hash hParam0, BOOL bParam1) // Position - 0x1A130 (106800)
{
	if (!func_367(hParam0))
		return;

	if (bParam1)
	{
		func_720(hParam0, true);
	}
	else
	{
		if (func_1129(hParam0))
			return;
	
		func_719(hParam0, true);
	}

	func_1130(hParam0, bParam1);
	return;
}

eStackSize func_722(eStackSize essParam0, BOOL bParam1) // Position - 0x1A16F (106863)
{
	int num;

	num = func_1131(essParam0);

	if (bParam1)
	{
		switch (num)
		{
			case -765810527:
			
		
			case -736232052:
			
		
			case 34802860:
			
		
			case joaat("mission_coop_char_creator"):
			
		
			default:
			
		}
	
		return 0;
		return -496459706;
		return -1052738286;
		return -2042919232;
		return 173210050;
	}

	switch (num)
	{
		case -765810527:
		
	
		case -736232052:
		
	
		case 34802860:
		
	
		case joaat("mission_coop_gvo_outlaw_1"):
		
	
		case joaat("mission_coop_char_creator"):
		
	
		case joaat("mission_coop_gvo_intro_2"):
		
	
		case joaat("mission_coop_gvo_intro_1"):
		
	
		case joaat("mission_coop_gvo_outlaw_3"):
		
	
		case joaat("mission_coop_gvo_revenge_1"):
		
	
		case joaat("mission_coop_gvo_intro_3"):
		
	
		case joaat("mission_coop_gvo_outlaw_4"):
		
	
		case joaat("mission_coop_gvo_gunslinger_3"):
		
	
		case joaat("mission_coop_gvo_outlaw_2"):
		
	
		case joaat("mission_coop_gvo_gunslinger_4"):
		
	
		case joaat("mission_coop_gvo_gunslinger_2"):
		
	
		case joaat("mission_coop_gvo_gunslinger_1"):
		
	
		default:
		
	}

	return 0;
}

BOOL func_723(eStackSize essParam0) // Position - 0x1A2B1 (107185)
{
	return essParam0 > -1 && essParam0 < 673;
}

void func_724() // Position - 0x1A2C8 (107208)
{
	Vector3 matrix;

	if (func_1132() >= 1 && func_1132() < 6)
	{
		POPULATION::_0xF45E46DEECF7DF6E(4096, 0, 0, -1, -1);
		PED::SET_PED_RESET_FLAG(Global_35, 134, true);
	}

	switch (func_1132())
	{
		case 0:
			if (func_1133())
				if (!func_1134(&(Global_0.f_9)))
					func_1135(&(Global_0.f_9), false);
			else if (func_1134(&(Global_0.f_9)))
				func_1136(&(Global_0.f_9));
		
			if (func_1134(&(Global_0.f_9)))
			{
				if (func_1137(&(Global_0.f_9)) >= 10f)
				{
					CAM::DO_SCREEN_FADE_OUT(1000);
					func_1138(1);
				}
			}
			break;
	
		case 1:
			if (CAM::IS_SCREEN_FADED_OUT() && !ENTITY::IS_ENTITY_DEAD(Global_35))
			{
				PLAYER::FORCE_CLEANUP(2);
				PLAYER::SET_EVERYONE_IGNORE_PLAYER(PLAYER::PLAYER_ID(), true);
				HUD::_ENABLE_HUD_CONTEXT(joaat("HUD_CTX_IN_MISSION_CUTSCENE"));
				Global_0.f_12 = PED::GET_MOUNT(Global_35);
			
				if (ENTITY::DOES_ENTITY_EXIST(Global_0.f_12))
				{
					PED::_REMOVE_PED_FROM_MOUNT(Global_35, true, false);
					ENTITY::_SET_ENTITY_COORDS_AND_HEADING(Global_0.f_12, 806.1718f, 1780.4097f, 280.762f, 27.8989f, true, false, true);
					ENTITY::FREEZE_ENTITY_POSITION(Global_0.f_12, true);
				}
				else
				{
					Global_0.f_12 = PED::_GET_LAST_MOUNT(Global_35);
				
					if (ENTITY::DOES_ENTITY_EXIST(Global_0.f_12))
					{
						if (BUILTIN::VDIST(Global_36, ENTITY::GET_ENTITY_COORDS(Global_0.f_12, true, false)) > 50f)
						{
							Global_0.f_12 = 0;
						}
						else
						{
							ENTITY::_SET_ENTITY_COORDS_AND_HEADING(Global_0.f_12, 806.1718f, 1780.4097f, 280.762f, 27.8989f, true, false, true);
							ENTITY::FREEZE_ENTITY_POSITION(Global_0.f_12, true);
						}
					}
				}
			
				Global_0.f_13 = PED::_GET_FIRST_ENTITY_PED_IS_CARRYING(Global_35);
			
				if (ENTITY::DOES_ENTITY_EXIST(Global_0.f_13))
				{
					PED::DETACH_CARRIABLE_ENTITY(Global_0.f_13, false, false);
					ENTITY::_SET_ENTITY_COORDS_AND_HEADING(Global_0.f_13, 804.3274f, 1779.6176f, 280.7979f, 29.0898f, true, false, true);
					ENTITY::FREEZE_ENTITY_POSITION(Global_0.f_13, true);
				}
			
				TASK::CLEAR_PED_TASKS_IMMEDIATELY(Global_35, false, true);
				ENTITY::_SET_ENTITY_COORDS_AND_HEADING(Global_35, 797.0328f, 1780.719f, 279.8931f, 6.2684f, true, false, true);
				func_510(false, -1);
				Global_0.f_8 = ANIMSCENE::_CREATE_ANIM_SCENE("script@story@fin3@arthurs_grave", 0, 0, false, true);
				ANIMSCENE::LOAD_ANIM_SCENE(Global_0.f_8);
				UNLOCK::UNLOCK_SET_UNLOCKED(joaat("SP_ARTHURS_GRAVE_SCENE"), true);
				func_1138(2);
			}
			break;
	
		case 2:
			if (!func_5(&Global_0, 3) || func_1137(&(Global_0.f_9)) >= 15f)
				func_1138(3);
			break;
	
		case 3:
			if (ANIMSCENE::IS_ANIM_SCENE_LOADED(Global_0.f_8, true, false))
			{
				if (ANIMSCENE::GET_ANIM_SCENE_ENTITY_LOCATION_DATA(Global_0.f_8, "JOHN", &matrix, false, 0, 2))
				{
					PLAYER::START_PLAYER_TELEPORT(PLAYER::GET_PLAYER_INDEX(), matrix, matrix.f_3.f_2, true, true, true, false);
					func_1138(4);
				}
				else
				{
					ANIMSCENE::GET_ANIM_SCENE_ORIGIN(Global_0.f_8, &matrix, &(matrix.f_9), 2);
					PLAYER::START_PLAYER_TELEPORT(PLAYER::GET_PLAYER_INDEX(), matrix, matrix.f_3.f_2, true, true, true, false);
					func_1138(4);
				}
			}
			break;
	
		case 4:
			if (!PLAYER::IS_PLAYER_TELEPORT_ACTIVE() || PLAYER::UPDATE_PLAYER_TELEPORT(PLAYER::GET_PLAYER_INDEX()) || func_1137(&(Global_0.f_9)) >= 15f)
			{
				if (PLAYER::IS_PLAYER_TELEPORT_ACTIVE())
					PLAYER::STOP_PLAYER_TELEPORT();
			
				if (ENTITY::DOES_ENTITY_EXIST(Global_0.f_12))
				{
					ENTITY::FREEZE_ENTITY_POSITION(Global_0.f_12, false);
					ENTITY::_SET_ENTITY_COORDS_AND_HEADING(Global_0.f_12, 806.1718f, 1780.4097f, 280.762f, 27.8989f, true, false, true);
					ENTITY::PLACE_ENTITY_ON_GROUND_PROPERLY(Global_0.f_12, false);
				}
			
				if (ENTITY::DOES_ENTITY_EXIST(Global_0.f_13))
				{
					ENTITY::FREEZE_ENTITY_POSITION(Global_0.f_13, false);
					ENTITY::_SET_ENTITY_COORDS_AND_HEADING(Global_0.f_13, 804.3274f, 1779.6176f, 280.7979f, 29.0898f, true, false, true);
					ENTITY::PLACE_ENTITY_ON_GROUND_PROPERLY(Global_0.f_13, false);
				}
			
				CAM::DO_SCREEN_FADE_IN(1000);
				ANIMSCENE::SET_ANIM_SCENE_ENTITY(Global_0.f_8, "JOHN", Global_35, 0);
				ANIMSCENE::START_ANIM_SCENE(Global_0.f_8);
				func_1138(5);
			}
			break;
	
		case 5:
			if (ANIMSCENE::IS_ANIM_SCENE_FINISHED(Global_0.f_8, false))
			{
				PLAYER::SET_EVERYONE_IGNORE_PLAYER(PLAYER::PLAYER_ID(), false);
				HUD::_DISABLE_HUD_CONTEXT(joaat("HUD_CTX_IN_MISSION_CUTSCENE"));
			
				if (func_641(932909855))
					func_1139(joaat("journal_entry_100_percent_high"), 0);
				else
					func_1139(joaat("journal_entry_100_percent_low"), 0);
			
				func_1140(0);
				func_1138(6);
			}
			break;
	
		case 6:
			break;
	}

	return;
}

BOOL func_725() // Position - 0x1A6F4 (108276)
{
	if (Global_1572887.f_12 == -1)
		if (!func_70())
			return false;
		else if (!func_85(0))
			return false;
		else if (func_1141())
			return false;

	if (!(Global_21 & 64 != 0))
		return false;

	if (func_6(32898))
		return false;

	if (func_20(Global_1572864.f_8))
		return false;

	if (Global_1572864.f_21 != 0)
		return false;

	if (func_5(&Global_0, 32))
	{
		if (func_5(&Global_0, 2))
			return true;
	
		if (func_5(&Global_0, 64))
			return true;
	}

	if (func_14(0, true, true))
		return false;

	if (func_416(PLAYER::PLAYER_ID(), true, false, false))
		return false;

	if (DLC::GET_IS_LOADING_SCREEN_ACTIVE())
		return false;

	if (MISC::_GET_STATUS_OF_SAVEGAME_OPERATION(0) == 1)
		return false;

	if (!PLAYER::IS_PLAYER_PLAYING(PLAYER::PLAYER_ID()))
		return false;

	if (UISTICKYFEED::_UI_STICKY_FEED_IS_CHANNEL_ACTIVE(1))
		return false;

	if (func_1142() != 2 && func_1142() != 3)
		return false;

	if (func_1143())
		return false;

	return true;
}

void func_726(Hash hParam0) // Position - 0x1A811 (108561)
{
	hParam0->f_2 = 0;
	return;
}

float func_727(Vector3 vParam0, var uParam1, var uParam2, Vector3 vParam3, var uParam4, var uParam5) // Position - 0x1A81E (108574)
{
	vParam0.f_2 = 0f;
	vParam3.f_2 = 0f;
	return BUILTIN::VDIST(vParam0, vParam3);
}

BOOL func_728() // Position - 0x1A83C (108604)
{
	if (func_2() != -1)
		return 0;

	if (!func_70())
		return 0;

	if (!func_226(Global_1835011[1 /*74*/].f_1, true))
		return 1;

	if (func_226(Global_1835011[2 /*74*/].f_1, true) && func_226(Global_1347702[120 /*49*/].f_15, true) && !func_226(Global_1835011[4 /*74*/].f_1, true))
		return 1;

	if (func_226(Global_1835011[37 /*74*/].f_1, true) && !func_226(Global_1835011[39 /*74*/].f_1, true))
		return 1;

	if (func_226(Global_1835011[57 /*74*/].f_1, true) && !func_226(Global_1835011[60 /*74*/].f_1, true))
		return 1;

	if (func_226(Global_1835011[26 /*74*/].f_1, true) && !func_226(Global_1347702[67 /*49*/].f_15, true))
		return 1;

	if (func_226(Global_1835011[62 /*74*/].f_1, true) && func_226(Global_1835011[63 /*74*/].f_1, true) && !func_226(Global_1835011[64 /*74*/].f_1, true))
		return 1;

	if (func_226(Global_1835011[75 /*74*/].f_1, true) && !func_226(Global_1347702[1 /*49*/].f_15, true))
		return 1;

	if (func_226(Global_1835011[76 /*74*/].f_1, true) && !func_226(Global_1835011[77 /*74*/].f_1, true))
		return 1;

	if (func_226(Global_1835011[40 /*74*/].f_1, true) && func_226(Global_1835011[41 /*74*/].f_1, true) && !func_226(Global_1835011[44 /*74*/].f_1, true))
		return 1;

	if (func_226(Global_1835011[62 /*74*/].f_1, true) && func_226(Global_1835011[63 /*74*/].f_1, true) && !func_226(Global_1835011[64 /*74*/].f_1, true))
		return 1;

	if (func_226(Global_1835011[65 /*74*/].f_1, true) && func_226(Global_1835011[66 /*74*/].f_1, true) && !func_226(Global_1835011[67 /*74*/].f_1, true))
		return 1;

	return 0;
}

void func_729(int iParam0, BOOL bParam1) // Position - 0x1AA82 (109186)
{
	if (func_2() != -1)
		return;

	if (iParam0 == 0 && func_6(32768))
		return;

	if (!func_6(32768))
		func_1144(true, bParam1);

	MISC::_QUEUE_SAVEGAME_OPERATION(iParam0);
	MISC::COPY_SCRIPT_STRUCT(&Global_2621440[iParam0 /*12066*/], &Global_40, 12066);
	MISC::COPY_SCRIPT_STRUCT(&Global_2645573[iParam0 /*5398*/], &Global_12106, 5398);
	MISC::COPY_SCRIPT_STRUCT(&Global_2656370[iParam0 /*3206*/], &Global_17504, 3206);
	MISC::COPY_SCRIPT_STRUCT(&Global_2662783[iParam0 /*2408*/], &Global_20710, 2408);
	MISC::COPY_SCRIPT_STRUCT(&Global_2667600[iParam0 /*1769*/], &Global_23118, 1769);
	MISC::COPY_SCRIPT_STRUCT(&Global_2671139[iParam0 /*1909*/], &Global_24887, 1909);
	MISC::COPY_SCRIPT_STRUCT(&Global_2674958[iParam0 /*777*/], &Global_26796, 777);
	MISC::COPY_SCRIPT_STRUCT(&Global_2676513[iParam0 /*4501*/], &Global_27573, 4501);
	MISC::COPY_SCRIPT_STRUCT(&Global_2685516[iParam0 /*4234*/], &Global_32074, 4234);

	if (func_6(32768))
		Global_2621440[iParam0 /*12066*/].f_9.f_14 = func_72();

	return;
}

void func_730(Hash hParam0, int iParam1) // Position - 0x1AB8D (109453)
{
	hParam0->f_2 = hParam0->f_2 - hParam0->f_2 && iParam1;
	return;
}

int func_731() // Position - 0x1ABA5 (109477)
{
	if (!func_5(&Global_0, 2))
	{
		if (Global_1572887.f_10)
		{
			func_730(&Global_0, 1);
			return 0;
		}
	
		if (!func_70())
		{
			func_730(&Global_0, 1);
			return 0;
		}
	
		if (func_20(func_798(0)))
			return 0;
	
		if (Global_1879534)
			return 0;
	
		if (!ENTITY::DOES_ENTITY_EXIST(Global_35) || Global_1935630.f_12)
			return 0;
	
		if (!PLAYER::IS_PLAYER_PLAYING(PLAYER::PLAYER_ID()))
			return 0;
	
		if (func_88(Global_1935630, 2048) || func_6(38))
			return 0;
	
		if (MISC::_GET_STATUS_OF_SAVEGAME_OPERATION(0) == 1)
			return 0;
	
		if (SAVE::SAVEGAME_IS_SAVE_PENDING())
			return 0;
	
		if (Global_1935630.f_2 != Global_40.f_39 || !Global_1935630.f_12 && ENTITY::GET_ENTITY_MODEL(Global_35) != Global_40.f_39)
			return 0;
	
		if (Global_40.f_7729 != Global_1905941)
			return 0;
	
		if (func_5(&Global_0, 16))
		{
			func_730(&Global_0, 16);
			return 0;
		}
	
		if (Global_1914319.f_18941.f_17)
			return 0;
	
		if (STREAMING::_0x99F92061EFE908BA())
			return 0;
	
		func_1145(false);
	}

	if (SAVE::SAVEGAME_IS_SAVE_PENDING())
		return 0;

	if (MISC::_GET_STATUS_OF_SAVEGAME_OPERATION(0) == 1)
		return 0;

	func_729(0, false);
	Global_0.f_6 = MISC::GET_GAME_TIMER();
	Global_0.f_3 = { Global_36 };
	Global_0.f_14 = 0;
	func_370(&Global_0, 4);
	func_730(&Global_0, 2);
	func_730(&Global_0, 32);
	func_730(&Global_0, 64);
	return 1;
}

void func_732() // Position - 0x1AD36 (109878)
{
	if (AUDIO::AUDIO_IS_MUSIC_PLAYING())
	{
		Global_0.f_1 = -1;
		return;
	}

	func_730(&Global_0, 8);
	Global_0.f_1 = -1;
	return;
}

void func_733(int iParam0, int iParam1) // Position - 0x1AD5D (109917)
{
	*iParam0 = *iParam0 || iParam1;
	return;
}

BOOL func_734(int iParam0) // Position - 0x1AD6E (109934)
{
	return func_412(iParam0) == 2;
}

BOOL func_735(eStackSize essParam0) // Position - 0x1AD7E (109950)
{
	if (Global_1415419.f_19[essParam0 /*12*/] != 0)
		return true;

	return false;
}

BOOL func_736(int iParam0) // Position - 0x1AD99 (109977)
{
	if (iParam0 <= -1 || iParam0 >= 17)
		return false;

	return true;
}

BOOL func_737(int iParam0, var uParam1, var uParam2) // Position - 0x1ADB8 (110008)
{
	if (!func_736(iParam0))
		return false;

	switch (iParam0)
	{
		case 0:
			*uParam1 = joaat("SP_ACHIEVEMENTS");
			*uParam2 = joaat("ACH_CHP1");
			break;
	
		case 1:
			*uParam1 = joaat("SP_ACHIEVEMENTS");
			*uParam2 = joaat("ACH_CHP2");
			break;
	
		case 2:
			*uParam1 = joaat("SP_ACHIEVEMENTS");
			*uParam2 = joaat("ACH_CHP3");
			break;
	
		case 3:
			*uParam1 = joaat("SP_ACHIEVEMENTS");
			*uParam2 = joaat("ACH_CHP4");
			break;
	
		case 4:
			*uParam1 = joaat("SP_ACHIEVEMENTS");
			*uParam2 = joaat("ACH_CHP5");
			break;
	
		case 5:
			*uParam1 = joaat("SP_ACHIEVEMENTS");
			*uParam2 = joaat("ACH_GOLDRUSH");
			break;
	
		case 6:
			*uParam1 = joaat("SP_ACHIEVEMENTS");
			*uParam2 = joaat("ACH_MINIGAMES");
			break;
	
		case 7:
			*uParam1 = joaat("SP_ACHIEVEMENTS");
			*uParam2 = joaat("ACH_B_AND_E");
			break;
	
		case 8:
			*uParam1 = joaat("SP_ACHIEVEMENTS");
			*uParam2 = joaat("ACH_RCKPT");
			break;
	
		case 9:
			*uParam1 = joaat("SP_ACHIEVEMENTS");
			*uParam2 = joaat("ACH_TO_POOR");
			break;
	
		case 10:
			*uParam1 = joaat("SP_ACHIEVEMENTS");
			*uParam2 = joaat("ACH_HONOR");
			break;
	
		case 11:
			*uParam1 = joaat("SP_ACHIEVEMENTS");
			*uParam2 = joaat("ACH_RC");
			break;
	
		case 12:
			*uParam1 = joaat("SP_ACHIEVEMENTS");
			*uParam2 = joaat("ACH_BOUNTY");
			break;
	
		case 13:
			*uParam1 = joaat("SP_ACHIEVEMENTS");
			*uParam2 = joaat("ACH_UPGR_W");
			break;
	
		case 14:
			*uParam1 = joaat("SP_ACHIEVEMENTS");
			*uParam2 = joaat("ACH_BEAR");
			break;
	
		case 15:
			*uParam1 = joaat("SP_ACHIEVEMENTS");
			*uParam2 = joaat("ACH_ART");
			break;
	
		case 16:
			*uParam1 = joaat("SP_ACHIEVEMENTS");
			*uParam2 = joaat("ACH_COLLECT");
			break;
	
		default:
			return false;
	}

	return true;
}

int func_738(BOOL bParam0) // Position - 0x1AF87 (110471)
{
	if (func_2() == -1)
	{
		if (!bParam0 && INVENTORY::_INVENTORY_IS_USING_BACKUP_INVENTORY())
			return 5;
	
		return 1;
	}

	if (!bParam0 && INVENTORY::_INVENTORY_GET_INVENTORY_ID_FROM_PED(PLAYER::PLAYER_PED_ID()) == 3)
		return 3;

	return 2;
}

BOOL func_739(eStackSize essParam0, Any anParam1, int iParam2, Player plParam3, int iParam4) // Position - 0x1AFC8 (110536)
{
	var unk;
	var unk2;

	if (essParam0 == 0)
		return 0;

	if (!NETSHOPPING::_CASHINVENTORY_IS_SESSION_READY())
		return 0;

	if (NETWORK::NETWORK_AWARD_HAS_REACHED_MAXCLAIM(essParam0))
		return 1;

	SECURE_STORE(&unk, essParam0);

	if (!NETWORK::_0x271F95E55C663B8B(&unk, anParam1))
		return 0;

	unk2.f_1 = 10;
	unk2.f_14 = 255;
	unk2.f_12 = iParam2;
	unk2.f_14 = plParam3;
	unk2.f_13 = iParam4;
	func_1146(anParam1, essParam0, unk2);
	return 1;
}

BOOL func_740(int iParam0, int iParam1) // Position - 0x1B03B (110651)
{
	if (iParam1 == 255)
		iParam1 = PLAYER::NETWORK_PLAYER_ID_TO_INT();

	if (iParam1 < 0 || iParam1 >= 32)
		return false;

	return Global_1224300[iParam1 /*2*/] && iParam0 != false;
}

BOOL func_741(int iParam0) // Position - 0x1B073 (110707)
{
	int i;

	if (iParam0 == 255)
		iParam0 = PLAYER::NETWORK_PLAYER_ID_TO_INT();

	if (iParam0 < 0 || iParam0 >= 32)
		return false;

	if (SCRIPTS::_IS_PLAYER_BIT_SET_AT_INDEX(&(Global_1224273.f_2), iParam0))
		return true;

	for (i = 0; i < 1; i = i + 1)
	{
		if (SCRIPTS::_IS_PLAYER_BIT_SET_AT_INDEX(&Global_1224273.f_23[i /*3*/], iParam0))
			return true;
	}

	return false;
}

int func_742(Player plParam0) // Position - 0x1B0DB (110811)
{
	if (plParam0 == 255)
		plParam0 = PLAYER::NETWORK_PLAYER_ID_TO_INT();

	if (plParam0 < 0 || plParam0 >= 32)
		return -1;

	return Global_1139587[plParam0 /*19*/].f_1.f_1;
}

BOOL func_743(var uParam0, int iParam1) // Position - 0x1B112 (110866)
{
	return uParam0->f_3 && iParam1 != false;
}

BOOL func_744() // Position - 0x1B123 (110883)
{
	return !Global_1572887.f_8;
}

BOOL func_745() // Position - 0x1B132 (110898)
{
	if (Global_1572887.f_12 == -1)
		return false;

	return Global_1058888.f_4;
}

BOOL func_746() // Position - 0x1B14E (110926)
{
	if (Global_1572887.f_12 == -1)
		return false;

	return Global_1058888.f_5;
}

BOOL func_747() // Position - 0x1B16A (110954)
{
	if (Global_1572887.f_152.f_3 > 0)
		return true;

	if (Global_1572887.f_152.f_4 != 0)
		return true;

	return false;
}

BOOL func_748(eStackSize essParam0, BOOL bParam1) // Position - 0x1B193 (110995)
{
	return Global_40.f_490.f_402[essParam0] && bParam1 != false;
}

void func_749(eStackSize essParam0, BOOL bParam1) // Position - 0x1B1AD (111021)
{
	int num;

	num = func_753(essParam0);

	if (UILOG::_UILOG_IS_ENTRY_REGISTERED(num, func_754(essParam0)))
		UILOG::_UILOG_REMOVE_ENTRY(num, func_754(essParam0));

	if (bParam1)
		if (num == 1)
			if (UILOG::_UILOG_IS_ENTRY_REGISTERED(2, func_754(essParam0)))
				UILOG::_UILOG_REMOVE_ENTRY(2, func_754(essParam0));

	func_864(essParam0, 4);
	func_864(essParam0, 8);
	func_864(essParam0, 16);
	return;
}

void func_750(int iParam0) // Position - 0x1B219 (111129)
{
	eStackSize i;

	for (i = 0; i < Global_1347702; i = i + 1)
	{
		if (func_18(i) && Global_1347702[i /*49*/] == iParam0)
		{
			func_752(i);
		
			if (func_19(Global_1347702[i /*49*/].f_12, 4))
				return;
		}
	}

	return;
}

BOOL func_751(int iParam0) // Position - 0x1B26A (111210)
{
	eStackSize i;

	for (i = 0; i < Global_1347702; i = i + 1)
	{
		if (func_18(i) && Global_1347702[i /*49*/] == iParam0)
			if (func_19(Global_1347702[i /*49*/].f_12, 4))
				if (func_226(Global_1347702[i /*49*/].f_15, true))
					return true;
				else
					return false;
	}

	return false;
}

void func_752(eStackSize essParam0) // Position - 0x1B2D0 (111312)
{
	if (!func_18(essParam0))
		return;

	func_248(essParam0, 1, 1);
	func_247(essParam0, 1, 1, 1, 32);
	func_749(essParam0, true);
	func_780(Global_1347702[essParam0 /*49*/].f_15, 0);
	func_1147(Global_1347702[essParam0 /*49*/].f_15, -15);
	func_756(Global_1347702[essParam0 /*49*/].f_15, 0);
	func_1148(Global_1347702[essParam0 /*49*/].f_15, 0);
	func_1149(essParam0, 0f);
	func_1150(essParam0, 0f);
	Global_40.f_490.f_402[essParam0] = false;
	return;
}

int func_753(eStackSize essParam0) // Position - 0x1B359 (111449)
{
	if (Global_1347702[essParam0 /*49*/].f_12 & 1 != 0 || Global_1347702[essParam0 /*49*/].f_12 & 33554432 != 0)
		return 1;

	return 3;
}

Hash func_754(eStackSize essParam0) // Position - 0x1B38F (111503)
{
	const char* str;

	str = Global_1347702[essParam0 /*49*/].f_3;
	return MISC::GET_HASH_KEY(&str);
}

void func_755(eStackSize essParam0) // Position - 0x1B3A9 (111529)
{
	var unk;
	const char* str;
	const char* str2;
	eBlipSprite sprite;
	eBlipSprite icon;
	eBlipSprite hashKey;
	int num;

	if (Global_1347702[essParam0 /*49*/].f_12 & 67108864 != 0)
		return;

	sprite = func_805(essParam0, false);
	icon = sprite;
	hashKey = sprite;

	if (essParam0 == 82 || essParam0 == 83)
		hashKey = MISC::GET_HASH_KEY("LAW_UI_DUTCH_GANG");

	TEXT_LABEL_COPY(&unk, { Global_1347702[essParam0 /*49*/].f_3 }, 8);
	TEXT_LABEL_APPEND_STRING(&unk, "_DESC", 64);
	num = func_753(essParam0);
	UILOG::_UILOG_ADD_ENTRY_HASH(num, func_754(essParam0), Global_1347702[essParam0 /*49*/].f_24, hashKey, MISC::GET_HASH_KEY(&unk), Global_1347702[essParam0 /*49*/].f_37);
	UILOG::_UILOG_SET_ENTRY_ICON_TEXTURE(num, func_754(essParam0), icon, MISC::GET_HASH_KEY("toast_log_blips"));

	if (!MISC::IS_STRING_NULL_OR_EMPTY(str) && !MISC::IS_STRING_NULL_OR_EMPTY(str2))
		UILOG::_UILOG_SET_ENTRY_BRIEF_TEXTURE(num, func_754(essParam0), MISC::GET_HASH_KEY(str), MISC::GET_HASH_KEY(str2));

	if (UILOG::_UILOG_IS_ENTRY_REGISTERED(num, func_754(essParam0)))
		func_470(essParam0, 4);

	return;
}

void func_756(int iParam0, int iParam1) // Position - 0x1B49D (111773)
{
	if (!func_20(iParam0))
		return;

	func_1151(iParam0, iParam1);
	return;
}

int func_757(int iParam0) // Position - 0x1B4BA (111802)
{
	if (Global_1572887.f_12 == -1)
		return Global_12106[iParam0 /*7*/].f_3;

	return 0;
}

int func_758(int iParam0) // Position - 0x1B4D9 (111833)
{
	if (Global_1572887.f_12 == -1)
		return Global_12106[iParam0 /*7*/].f_6;

	return -15;
}

struct<2> func_759(int iParam0) // Position - 0x1B4FA (111866)
{
	int num;

	num = iParam0;
	return num;
}

BOOL func_760(Hash hParam0) // Position - 0x1B50A (111882)
{
	return hParam0 != 0;
}

PersChar func_761(eStackSize essParam0) // Position - 0x1B516 (111894)
{
	if (!func_406(essParam0))
		return 0;

	return Global_1895087[essParam0 /*3*/].f_1;
}

int func_762(int iParam0) // Position - 0x1B536 (111926)
{
	int num;

	if (Global_1572887.f_12 == -1)
		return Global_12106[iParam0 /*7*/].f_1;

	num = func_1152(iParam0);

	if (num < 0)
		return 0;

	return Global_1058888.f_40431.f_1[num /*2*/].f_1;
}

int func_763(int iParam0) // Position - 0x1B577 (111991)
{
	return BUILTIN::SHIFT_LEFT(1, iParam0);
}

void func_764(var uParam0, int iParam1) // Position - 0x1B586 (112006)
{
	*uParam0 = *uParam0 || iParam1;
	return;
}

BOOL func_765(BOOL bParam0, BOOL bParam1, BOOL bParam2) // Position - 0x1B597 (112023)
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

BOOL func_766(int iParam0) // Position - 0x1B635 (112181)
{
	if (func_417(&(iParam0->f_29), 62))
	{
		switch (func_1153())
		{
			case 1:
				if (!func_417(&(iParam0->f_29), 6))
					return false;
				break;
		
			case 2:
				if (!func_417(&(iParam0->f_29), 8))
					return false;
				break;
		
			case 4:
				if (!func_417(&(iParam0->f_29), 16))
					return false;
				break;
		
			case 8:
				if (!func_417(&(iParam0->f_29), 32))
					if (func_417(&(iParam0->f_29), 2))
						if (func_64(func_72()) < 5)
							return false;
					else
						return false;
				break;
		}
	}

	return true;
}

BOOL func_767(int iParam0) // Position - 0x1B6DF (112351)
{
	switch (iParam0)
	{
		case 2:
		case 6:
		case 7:
		case 8:
			return false;
	}

	return true;
}

BOOL func_768(int iParam0) // Position - 0x1B70F (112399)
{
	switch (iParam0)
	{
		case 22:
			return true;
	}

	return false;
}

Vector3 func_769(eStackSize essParam0) // Position - 0x1B72D (112429)
{
	switch (essParam0)
	{
		case 22:
			return -2578.5088f, 389.3037f, 148.3825f;
	}

	return Global_1888801[essParam0 /*35*/].f_15;
}

float func_770() // Position - 0x1B764 (112484)
{
	switch (Global_40.f_4283)
	{
		case 2:
		case 6:
		case 7:
		case 8:
			return 70f;
	}

	return 25f;
}

BOOL func_771() // Position - 0x1B7A0 (112544)
{
	return Global_1894899 & 2 != 0;
}

int func_772(int iParam0) // Position - 0x1B7B0 (112560)
{
	if (!func_20(iParam0))
		return 0;

	return func_1154(func_56(iParam0));
}

BOOL func_773(Hash hParam0, BOOL bParam1, BOOL bParam2, eStackSize essParam3) // Position - 0x1B7D0 (112592)
{
	if (!bParam1 && func_435(hParam0, bParam2, essParam3))
		return true;

	return false;
}

BOOL func_774(Hash hParam0, BOOL bParam1, BOOL bParam2, eStackSize essParam3) // Position - 0x1B7F2 (112626)
{
	if (!bParam1 && func_1155(hParam0, bParam2, essParam3))
		return true;

	return false;
}

Blip func_775(eStackSize essParam0) // Position - 0x1B814 (112660)
{
	int num;

	num = joaat("BLIP_STYLE_RCM");

	if (!func_18(essParam0))
		return num;

	if (Global_1347702[essParam0 /*49*/].f_12 & 1 != 0)
		num = joaat("BLIP_STYLE_MISSION");
	else if (Global_1347702[essParam0 /*49*/].f_12 & 512 != 0)
		if (Global_40.f_1093 == Global_1347702[essParam0 /*49*/])
			num = joaat("BLIP_STYLE_RCM_TRACKED");
		else
			num = joaat("BLIP_STYLE_RCM");
	else if (Global_40.f_1093 == Global_1347702[essParam0 /*49*/])
		num = joaat("BLIP_STYLE_RCM_TRACKED");
	else
		num = joaat("BLIP_STYLE_RCM");

	return num;
}

void func_776(eStackSize essParam0) // Position - 0x1B8A7 (112807)
{
	if (Global_1347702[essParam0 /*49*/].f_12 & 1 != 0)
	{
		MAP::BLIP_ADD_MODIFIER(Global_1347702[essParam0 /*49*/].f_37, joaat("BLIP_MODIFIER_KEY_MISSION"));
	
		switch (essParam0)
		{
			case 140:
			case 142:
				MAP::BLIP_ADD_MODIFIER(Global_1347702[essParam0 /*49*/].f_37, joaat("BLIP_MODIFIER_JOB_LOANSHARK"));
				break;
		}
	}

	return;
}

int func_777(int iParam0, var uParam1, var uParam2) // Position - 0x1B8FE (112894)
{
	int num;

	num = iParam0;
	*uParam1 = num / 31;
	*uParam2 = num % 31;
	return 1;
}

Hash func_778(int iParam0) // Position - 0x1B91B (112923)
{
	if (Global_1572887.f_12 == -1)
		return Global_12106[iParam0 /*7*/].f_5;

	return Global_1058888.f_428[iParam0 /*2*/].f_1;
}

int func_779(int iParam0) // Position - 0x1B946 (112966)
{
	if (!func_20(iParam0))
		return -1;

	return func_1156(func_56(iParam0));
}

void func_780(int iParam0, int iParam1) // Position - 0x1B966 (112998)
{
	if (!func_20(iParam0))
		return;

	func_1157(iParam0, iParam1);
	return;
}

void func_781(BOOL bParam0, Hash hParam1, int iParam2, int iParam3) // Position - 0x1B983 (113027)
{
	*iParam3 = func_1154(bParam0);
	*hParam1 = func_57(bParam0);
	*iParam2 = func_1156(bParam0);
	return;
}

BOOL func_782(int iParam0) // Position - 0x1B9A6 (113062)
{
	int num;

	if (Global_1572887.f_12 == -1)
	{
		if (!(iParam0 > 0 && iParam0 < 771))
			return false;
	
		num = Global_12106[iParam0 /*7*/].f_1;
	}
	else
	{
		if (!(iParam0 > 0 && iParam0 < 20001))
			return false;
	
		num = func_762(iParam0);
	}

	if (num == 1)
		return true;

	if (num == 2)
		return true;

	return false;
}

void func_783(BOOL bParam0) // Position - 0x1BA11 (113169)
{
	UIFEED::UI_FEED_CLEAR_CHANNEL(1, bParam0, false);
	return;
}

void func_784(Volume volParam0) // Position - 0x1BA21 (113185)
{
	var volumeCoords;

	if (!VOLUME::DOES_VOLUME_EXIST(volParam0))
		return;

	volumeCoords = { VOLUME::GET_VOLUME_COORDS(volParam0) };
	func_664(volumeCoords, 0);
	return;
}

void func_785(var uParam0) // Position - 0x1BA49 (113225)
{
	*uParam0 = 0;
	return;
}

void func_786(eStackSize essParam0) // Position - 0x1BA55 (113237)
{
	if (func_1158(179) || func_1158(180))
		if (MAP::DOES_BLIP_EXIST(Global_1347702[essParam0 /*49*/].f_37))
			if (Global_1347702[essParam0 /*49*/].f_37 == Global_1905944.f_5698)
				func_453(1);

	if (func_1159(179))
		func_1160(179);

	if (func_1159(180))
		func_1160(180);

	return;
}

BOOL func_787(Player plParam0, BOOL bParam1, BOOL bParam2, BOOL bParam3) // Position - 0x1BABA (113338)
{
	if (func_416(plParam0, bParam1, bParam2, bParam3))
		return true;

	if (bParam1)
		if (LAW::_ARE_WITNESSES_PENDING(PLAYER::PLAYER_ID()))
			return true;

	return false;
}

void func_788(eBlipSprite ebsParam0) // Position - 0x1BAEA (113386)
{
	if (MAP::DOES_BLIP_EXIST(*ebsParam0))
		MAP::REMOVE_BLIP(ebsParam0);

	return;
}

void func_789(eStackSize essParam0, int iParam1) // Position - 0x1BB02 (113410)
{
	int i;

	if (!func_18(essParam0))
		return;

	func_1161(&(Global_1347702[essParam0 /*49*/].f_14), iParam1);
	func_1161(&(Global_1347702[essParam0 /*49*/].f_14), 2);
	func_1162(&(Global_1347702[essParam0 /*49*/].f_12), 16384);
	func_461(&(Global_1347702[essParam0 /*49*/].f_13), 32);

	if (iParam1 != 16384)
	{
		for (i = 0; i < Global_40.f_450; i = i + 1)
		{
			if (func_18(Global_40.f_450[i]))
			{
				if (Global_40.f_450[i] == essParam0)
				{
					Global_1430257 = i;
					break;
				}
			}
		}
	}

	return;
}

Vector3 func_790(eStackSize essParam0) // Position - 0x1BB9F (113567)
{
	var unk;

	if (!func_18(essParam0))
		return 0f, 0f, 0f;

	unk = { 0f, 0f, 0f };

	if (func_1163(essParam0, &unk))
		Global_1347702[essParam0 /*49*/].f_24 = { unk };

	return Global_1347702[essParam0 /*49*/].f_24;
}

void func_791(eStackSize essParam0, BOOL bParam1, var uParam2, var uParam3, var uParam4) // Position - 0x1BBE5 (113637)
{
	if (!func_18(essParam0))
		return;

	if (Global_1347702[essParam0 /*49*/].f_13 & 32 != 0)
		return;
	else if (Global_1347702[essParam0 /*49*/].f_13 & 4096 != 0)
		if (bParam1)
			return;

	func_786(essParam0);

	if (Global_1347702[essParam0 /*49*/].f_12 & 1048576 != 0 && Global_1347702[essParam0 /*49*/].f_13 & 2048 == 0)
	{
		MISC::SET_THIS_SCRIPT_CAN_REMOVE_BLIPS_CREATED_BY_ANY_SCRIPT(true);
	
		if (bParam1)
			MAP::REMOVE_BLIP(&(Global_1347702[essParam0 /*49*/].f_37));
	
		func_804(essParam0, func_1164(essParam0), false, true);
	}
	else if (Global_1347702[essParam0 /*49*/].f_18 > -1f)
	{
		MISC::SET_THIS_SCRIPT_CAN_REMOVE_BLIPS_CREATED_BY_ANY_SCRIPT(true);
	
		if (bParam1)
			MAP::REMOVE_BLIP(&(Global_1347702[essParam0 /*49*/].f_37));
	
		func_804(essParam0, uParam2, false, true);
	}
	else if (!bParam1)
	{
		func_804(essParam0, uParam2, false, false);
	}

	MAP::BLIP_ADD_MODIFIER(Global_1347702[essParam0 /*49*/].f_37, joaat("BLIP_MODIFIER_LOCKED"));
	func_733(&(Global_1347702[essParam0 /*49*/].f_13), 4096);
	return;
}

BOOL func_792(eStackSize essParam0, var uParam1, var uParam2) // Position - 0x1BCF0 (113904)
{
	switch (essParam0)
	{
		case 143:
			*uParam2 = joaat("TSTAG_VHT_ODD_FELLOWS_1_ACTIVE");
			*uParam1 = 14;
			return true;
	
		default:
		
	}

	*uParam2 = joaat("TSTAG_NO_TAGS");
	*uParam1 = -1;
	return false;
}

BOOL func_793(eStackSize essParam0, eStackSize essParam1, BOOL bParam2) // Position - 0x1BD27 (113959)
{
	int i;

	if (!func_523(essParam0))
		return false;

	if (!func_1165(essParam1))
		return false;

	if (bParam2)
		return func_1166(essParam0, essParam1);

	for (i = 0; i < 5; i = i + 1)
	{
		if (Global_40.f_11206[essParam0 /*26*/][i /*5*/] == essParam1)
			return true;
	}

	return false;
}

void func_794(int iParam0, Hash hParam1, int iParam2) // Position - 0x1BD85 (114053)
{
	int data;

	data.f_1 = 0;
	data = 0;
	data.f_2 = 0;

	if (func_2() == false)
		data = Global_265073.f_73815.f_208.f_12;

	STATS::_STATSTRACKER_DEED_STATUS(iParam0, hParam1, iParam2, &data);
	return;
}

int func_795(int iParam0) // Position - 0x1BDBD (114109)
{
	Hash hash;
	Hash hash2;

	switch (func_772(iParam0))
	{
		case 1:
			hash = func_17(iParam0);
			return func_1167(hash);
	
		case 8:
			hash2 = func_17(iParam0);
		
			if (func_19(Global_1347702[hash2 /*49*/].f_12, 1))
				return func_1168(hash2);
			break;
	}

	return -1;
}

void func_796(BOOL bParam0) // Position - 0x1BE18 (114200)
{
	int num;

	if (Global_1898077.f_1 == 0 && !bParam0)
		return;

	num = 0;

	if (func_2() != -1)
		num = 1;

	if (Global_1898077.f_2 == 4 && Global_1898077.f_12 != Global_1898077.f_13 && !bParam0)
	{
		Global_1898077.f_1 = Global_1898077.f_2;
		Global_1898077.f_12 = Global_1898077.f_13;
		func_1169(num, Global_1898077.f_12);
	}
	else
	{
		Global_1898077.f_1 = 0;
		Global_1898077.f_7 = num;
		Global_1898077.f_8 = func_1170();
		Global_1898077.f_9 = func_1171(Global_1894899.f_2);
		func_1172(Global_1898077.f_7, Global_1898077.f_8, Global_1898077.f_9);
	}

	Global_1898077.f_2 = 0;
	return;
}

int func_797() // Position - 0x1BED6 (114390)
{
	if (!func_226(Global_1835011[4 /*74*/].f_1, true))
		return 0;
	else if (!func_226(Global_1347702[66 /*49*/].f_15, true))
		return 1;
	else if (!func_226(Global_1347702[67 /*49*/].f_15, true))
		return 2;
	else if (!func_226(Global_1835011[38 /*74*/].f_1, true))
		return 3;
	else if (!func_226(Global_1347702[68 /*49*/].f_15, true))
		return 4;
	else if (!func_226(Global_1835011[59 /*74*/].f_1, true))
		return 5;
	else if (!func_226(Global_1835011[67 /*74*/].f_1, true))
		return 7;
	else
		return 8;

	return -1;
}

int func_798(int iParam0) // Position - 0x1BF99 (114585)
{
	return Global_1898164.f_1[iParam0 /*5*/];
}

void func_799(BOOL bParam0) // Position - 0x1BFAB (114603)
{
	if (bParam0)
	{
		PLAYER::SET_WANTED_LEVEL_MULTIPLIER(1f);
		func_1173(&Global_1935630, 4194304);
	}
	else
	{
		PLAYER::SET_WANTED_LEVEL_MULTIPLIER(0f);
		func_888(&Global_1935630, 4194304);
	}

	MISC::ENABLE_DISPATCH_SERVICE(DT_BikerBackup, bParam0);
	MISC::ENABLE_DISPATCH_SERVICE(DT_PoliceRiders, bParam0);
	MISC::ENABLE_DISPATCH_SERVICE(DT_PoliceAutomobile, bParam0);
	MISC::ENABLE_DISPATCH_SERVICE(16, bParam0);
	MISC::ENABLE_DISPATCH_SERVICE(DT_PoliceHelicopter, bParam0);
	MISC::ENABLE_DISPATCH_SERVICE(DT_FireDepartment, bParam0);
	MISC::ENABLE_DISPATCH_SERVICE(DT_SwatAutomobile, bParam0);
	MISC::ENABLE_DISPATCH_SERVICE(DT_AmbulanceDepartment, bParam0);
	MISC::ENABLE_DISPATCH_SERVICE(DT_PoliceVehicleRequest, bParam0);
	MISC::ENABLE_DISPATCH_SERVICE(DT_PoliceAutomobileWaitPulledOver, bParam0);
	MISC::ENABLE_DISPATCH_SERVICE(DT_PoliceAutomobileWaitCruising, bParam0);
	MISC::ENABLE_DISPATCH_SERVICE(DT_Gangs, bParam0);
	MISC::ENABLE_DISPATCH_SERVICE(DT_SwatHelicopter, bParam0);
	MISC::ENABLE_DISPATCH_SERVICE(DT_PoliceBoat, bParam0);
	MISC::ENABLE_DISPATCH_SERVICE(DT_ArmyVehicle, bParam0);
	return;
}

void func_800(int iParam0, BOOL bParam1) // Position - 0x1C04F (114767)
{
	if (func_2() != -1)
		return;

	if (func_798(0) != iParam0)
		return;

	if (func_1174(iParam0))
		if (bParam1)
			func_1175(-525676072);
		else
			func_1176(-525676072);

	return;
}

int func_801(int iParam0) // Position - 0x1C092 (114834)
{
	return func_1178(func_1177(iParam0));
}

BOOL func_802(eStackSize essParam0) // Position - 0x1C0A4 (114852)
{
	Hash hash;

	if (Global_1347702[essParam0 /*49*/].f_48 == -1)
		return true;

	if (Global_1347702[essParam0 /*49*/].f_47 == 0)
		return true;

	hash = func_1179(essParam0);
	return func_80(hash, true);
}

BOOL func_803(int iParam0) // Position - 0x1C0DF (114911)
{
	return iParam0 > -1 && iParam0 <= 81;
}

void func_804(eStackSize essParam0, Vector3 vParam1, var uParam2, var uParam3, BOOL bParam4, BOOL bParam5) // Position - 0x1C0F5 (114933)
{
	eStackSize stackSize;
	BOOL flag;
	BOOL flag2;
	var unk;
	eBlipSprite sprite;

	if (!func_18(essParam0))
		return;

	if (Global_1347702[essParam0 /*49*/].f_13 & 256 != 0 && func_14(0, false, true))
		return;

	if (Global_1347702[essParam0 /*49*/].f_12 & 16 != 0)
		return;

	if (Global_1347702[essParam0 /*49*/].f_36 == BLIP_HIGHER)
		return;

	if (func_6(32768))
		return;

	if (MAP::DOES_BLIP_EXIST(Global_1347702[essParam0 /*49*/].f_37))
		return;

	Global_1347702[essParam0 /*49*/].f_38 = func_775(essParam0);

	if (!bParam5 && func_1180(essParam0))
	{
		Global_1347702[essParam0 /*49*/].f_37 = MAP::BLIP_ADD_FOR_RADIUS(Global_1347702[essParam0 /*49*/].f_38, func_1164(essParam0), Global_1347702[essParam0 /*49*/].f_18);
	
		if (!MAP::DOES_BLIP_EXIST(Global_1347702[essParam0 /*49*/].f_37))
			return;
	
		MAP::SET_BLIP_SPRITE(Global_1347702[essParam0 /*49*/].f_37, Global_1347702[essParam0 /*49*/].f_36, true);
	}
	else
	{
		Global_1347702[essParam0 /*49*/].f_37 = MAP::BLIP_ADD_FOR_COORDS(Global_1347702[essParam0 /*49*/].f_38, vParam1);
	
		if (!MAP::DOES_BLIP_EXIST(Global_1347702[essParam0 /*49*/].f_37))
			return;
	
		MAP::SET_BLIP_SPRITE(Global_1347702[essParam0 /*49*/].f_37, Global_1347702[essParam0 /*49*/].f_36, true);
	}

	if (essParam0 == 61)
	{
		func_885(8);
	}
	else if (essParam0 == 62)
	{
		MAP::SET_BLIP_NAME_FROM_TEXT_FILE(Global_1347702[essParam0 /*49*/].f_37, "BLIP_THOMAS_DOWNES");
	}
	else if (essParam0 == 95)
	{
		MAP::BLIP_ADD_MODIFIER(Global_1347702[essParam0 /*49*/].f_37, joaat("BLIP_MODIFIER_JOB_SEAN"));
		MAP::SET_BLIP_NAME_FROM_TEXT_FILE(Global_1347702[essParam0 /*49*/].f_37, "BLIP_RHMRB");
	}
	else if (essParam0 == 42)
	{
		MAP::SET_BLIP_NAME_FROM_TEXT_FILE(Global_1347702[essParam0 /*49*/].f_37, "BLIP_RCFSH");
	}
	else if (essParam0 == 40)
	{
		MAP::SET_BLIP_NAME_FROM_TEXT_FILE(Global_1347702[essParam0 /*49*/].f_37, "BLIP_RCDIN");
	}
	else if (essParam0 == 50)
	{
		MAP::SET_BLIP_NAME_FROM_TEXT_FILE(Global_1347702[essParam0 /*49*/].f_37, "BLIP_RCRKF");
	}
	else if (essParam0 == 44 || essParam0 == 45 || essParam0 == 46 || essParam0 == 47 || essParam0 == 48)
	{
		MAP::SET_BLIP_NAME_FROM_TEXT_FILE(Global_1347702[essParam0 /*49*/].f_37, "BLIP_RCEXO");
	}

	func_1181(essParam0);
	MAP::SET_BLIP_FLASH_TIMER(Global_1347702[essParam0 /*49*/].f_37, 64, essParam0);

	if (func_2() == -1)
	{
		func_776(essParam0);
		stackSize = func_432(Global_40.f_4283);
	
		if (func_327(stackSize) && func_433(Global_1888801[stackSize /*35*/].f_13))
		{
			flag = true;
			flag2 = func_434(stackSize);
		}
	
		if (func_1155(essParam0, flag, stackSize))
			func_436(Global_1347702[essParam0 /*49*/].f_15, flag2, flag, stackSize);
	}

	if (bParam4)
		if (HUD::IS_RADAR_HIDDEN_BY_SCRIPT() || CAM::IS_SCREEN_FADED_OUT())
			return;

	if (Global_1347702[essParam0 /*49*/].f_13 & 1 == 0)
	{
		func_733(&(Global_1347702[essParam0 /*49*/].f_13), 1);
	
		if (!func_1180(essParam0) || func_19(Global_1347702[essParam0 /*49*/].f_12, 1) || func_19(Global_1347702[essParam0 /*49*/].f_12, 512) || func_460(Global_1347702[essParam0 /*49*/].f_13, 2048))
			MAP::BLIP_ADD_MODIFIER(Global_1347702[essParam0 /*49*/].f_37, joaat("BLIP_MODIFIER_URGENT_ALERT"));
	}

	if (Global_1347702[essParam0 /*49*/].f_13 & 32768 == 0)
		if (Global_1347702[essParam0 /*49*/].f_36 == joaat("blip_rc") && Global_1347702[essParam0 /*49*/].f_12 & 1 == 0 && Global_1347702[essParam0 /*49*/].f_12 & 2 != 0)
			MAP::BLIP_ADD_MODIFIER(Global_1347702[essParam0 /*49*/].f_37, joaat("BLIP_MODIFIER_RADAR_EDGE_NEVER"));
		else
			func_733(&(Global_1347702[essParam0 /*49*/].f_13), 32768);

	if (Global_1347702[essParam0 /*49*/].f_12 & 8 != 0 && Global_40.f_490.f_402[essParam0] & 2 == 0)
	{
		if (func_1182(essParam0))
		{
			if (essParam0 == 97)
				func_293(185, false);
			else
				func_293(186, true);
		}
		else
		{
			TEXT_LABEL_COPY(&unk, { Global_1347702[essParam0 /*49*/].f_3 }, 3);
			TEXT_LABEL_APPEND_STRING(&unk, "_FIRST", 24);
			sprite = Global_1347702[essParam0 /*49*/].f_37;
			Global_1347702[essParam0 /*49*/].f_40 = func_441(MISC::VAR_STRING(2, &unk, sprite), 10000, 0, 0, 0, true);
		}
	
		func_470(essParam0, 2);
	}

	return;
}

eBlipSprite func_805(eStackSize essParam0, BOOL bParam1) // Position - 0x1C54B (116043)
{
	if (essParam0 == 22 || essParam0 == 23)
		return joaat("blip_scm_dorkins");
	else if (essParam0 == 26)
		return joaat("blip_rc_calloway");
	else if (essParam0 == 30 || essParam0 == 33 || essParam0 == 36)
		return joaat("blip_rc_chain_gang");
	else if (essParam0 == 53 || essParam0 == 55)
		return joaat("blip_rc_crackpot");
	else if (essParam0 == 58)
		return joaat("blip_shop_doctor");
	else if (essParam0 == 60 || essParam0 == 61)
		return joaat("blip_scm_strauss");
	else if (essParam0 == 71 || essParam0 == 74 || essParam0 == 75)
		return joaat("blip_scm_evelyn");
	else if (essParam0 == 77)
		return joaat("blip_rc_art");
	else if (essParam0 == 82 || essParam0 == 83)
		return joaat("blip_ambient_gang_leader");
	else if (essParam0 == 89)
		return joaat("blip_rc_kitty");
	else if (essParam0 == 101)
		return joaat("blip_rc_albert");
	else if (essParam0 == 115)
		return joaat("blip_scm_eagle_flies");
	else if (essParam0 == 117 || essParam0 == 118 || essParam0 == 119)
		return joaat("blip_rc_oh_brother");
	else if (essParam0 == 121)
		if (bParam1 || func_226(Global_1347702[essParam0 /*49*/].f_15, true))
			return joaat("blip_rc_obediah_hinton");
	else if (essParam0 == 127)
		return joaat("blip_rc_lightning");
	else if (essParam0 == 136)
		return joaat("blip_rc_slave_catcher");
	else if (essParam0 == 143)
		return joaat("blip_rc_odd_fellows");
	else if (essParam0 == 147)
		if (bParam1 || func_226(Global_1347702[essParam0 /*49*/].f_15, true))
			return joaat("blip_rc_war_veteran");

	if (essParam0 == 151)
		return -1176045274;

	return Global_1347702[essParam0 /*49*/].f_36;
}

int func_806(char* sParam0, const char* sParam1, Hash hParam2, eBlipSprite ebsParam3, int iParam4, char* sParam5, char* sParam6, int iParam7, int iParam8, BOOL bParam9, BOOL bParam10) // Position - 0x1C756 (116566)
{
	int num;
	int num2;
	int num3;

	num = -2;
	num = iParam4;
	num.f_1 = sParam5;
	num.f_2 = sParam6;
	num.f_3 = iParam8;
	num2.f_7 = 1;
	num2 = iParam7;
	num2.f_1 = sParam0;
	num2.f_2 = sParam1;
	num2.f_3 = 0;
	num2.f_4 = hParam2;
	num2.f_5 = ebsParam3;
	num3 = UIFEED::_UI_FEED_POST_SAMPLE_TOAST(&num, &num2, bParam9, bParam10);
	return num3;
}

int func_807(const char* sParam0, const char* sParam1, Hash hParam2, eBlipSprite ebsParam3, int iParam4, char* sParam5, int iParam6, int iParam7, char* sParam8, char* sParam9, int iParam10, int iParam11, BOOL bParam12, BOOL bParam13) // Position - 0x1C7B7 (116663)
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
	num2.f_5 = ebsParam3;
	num3 = UIFEED::_UI_FEED_POST_SAMPLE_TOAST(&num, &num2, bParam12, bParam13);
	return num3;
}

Hash func_808(int iParam0) // Position - 0x1C82E (116782)
{
	if (func_772(iParam0) == 1)
		return func_17(iParam0);

	return -1;
}

int func_809(int iParam0, int iParam1, int iParam2, Hash hParam3) // Position - 0x1C84A (116810)
{
	int i;
	int num;
	int num2;
	int num3;
	int num4;
	BOOL flag;
	int num5;

	num3 = iParam0;
	num4 = iParam1;

	if (Global_1572887.f_12 == -1)
	{
		switch (iParam2)
		{
			case 1:
				num = 1;
				num2 = 100;
				hParam3 = MISC::GET_HASH_KEY(&(Global_1835011[iParam0 /*74*/].f_8));
				break;
		
			case 2:
				num = 101;
				num2 = 170;
				break;
		
			case 3:
				num = 171;
				num2 = 190;
				break;
		
			case 4:
				num = 191;
				num2 = 230;
				break;
		
			case 5:
				num = 231;
				num2 = 260;
				break;
		
			case 6:
				num = 261;
				num2 = 290;
				break;
		
			case 7:
				num = 291;
				num2 = 370;
				break;
		
			case 8:
				num = 371;
				num2 = 570;
				hParam3 = MISC::GET_HASH_KEY(&(Global_1347702[iParam0 /*49*/].f_3));
				break;
		
			case 9:
				num = 571;
				num2 = 650;
				break;
		
			case 10:
				return -1;
		
			case 11:
				num = 651;
				num2 = 750;
				break;
		
			case 12:
				return -1;
		
			default:
				return -1;
		}
	}
	else
	{
		switch (iParam2)
		{
			case 1:
				num = 1;
				num2 = 200;
				break;
		
			case 2:
				num = 201;
				num2 = 15700;
				break;
		
			case 4:
				num = 15701;
				num2 = 16200;
				break;
		
			case 6:
				return -1;
		
			case 7:
				return -1;
		
			case 8:
				return -1;
		
			case 10:
				num = 19201;
				num2 = 20000;
				break;
		
			case 12:
				num = 16201;
				num2 = 19200;
				break;
		
			default:
				return -1;
		}
	}

	if (num2 >= func_1183())
		num2 = func_1183();

	flag = func_1184(num3, num4, iParam2);

	if (Global_1572887.f_12 == -1)
	{
		i = num;
	
		for (i = num; i <= num2; i = i + 1)
		{
			num5 = i;
		
			if (func_56(num5) == flag)
				return num5;
		
			if (func_56(num5) == false)
				return func_1185(num3, num4, iParam2, i, hParam3);
		}
	
		num = 751;
		num2 = 770;
		i = num;
	
		for (i = num; i <= num2; i = i + 1)
		{
			num5 = i;
		
			if (func_56(num5) == flag)
				return num5;
		
			if (func_56(num5) == false)
				return func_1185(num3, num4, iParam2, i, hParam3);
		}
	}
	else
	{
		i = num;
	
		for (i = num; i <= num2; i = i + 1)
		{
			if (Global_1058888.f_428[i /*2*/] == flag)
				return i;
		}
	
		i = num;
	
		for (i = num; i <= num2; i = i + 1)
		{
			if (Global_1058888.f_428[i /*2*/] == false)
				return func_1185(num3, num4, iParam2, i, 0);
		}
	}

	return -1;
}

void func_810(int iParam0, Hash hParam1) // Position - 0x1CB05 (117509)
{
	if (Global_1572887.f_12 != -1)
		return;

	Global_12106[iParam0 /*7*/].f_6 = hParam1;
	return;
}

int func_811(BOOL bParam0, int iParam1) // Position - 0x1CB25 (117541)
{
	int num;

	if (!bParam0 && func_641(373691918))
		return 0;

	num = 0;

	if (LAW::_GET_BOUNTY_HUNTER_GLOBAL_COOLDOWN(joaat("bountyhuntersglobalcooldown")) < 2)
		num = LAW::_GET_BOUNTY_HUNTER_GLOBAL_COOLDOWN(joaat("bountyhuntersglobalcooldown")) + iParam1;

	if (num < 0)
		num = 0;

	LAW::_SET_BOUNTY_HUNTER_GLOBAL_COOLDOWN(joaat("bountyhuntersglobalcooldown"), num);
	func_347(bParam0);
	return 1;
}

void func_812() // Position - 0x1CB7F (117631)
{
	Ped args;
	eStackSize i;
	Ped ped;

	args = Global_35;
	args.f_12 = 8;
	args.f_8 = 0;

	for (i = 0; i < 27; i = i + 1)
	{
		if (func_250(i))
		{
			ped = func_446(i);
		
			if (ENTITY::DOES_ENTITY_EXIST(ped))
			{
				args.f_14 = ped;
				args.f_3 = ped;
				MISC::_CREATE_AI_MEMORY(&args, 17);
			}
		}
	}

	Global_1359489.f_58 = -15;
	func_1136(&(Global_1359489.f_55));

	if (func_883(joaat("CSTAG_PLAYER_AWAY"), true))
		func_1186(joaat("CSTAG_PLAYER_AWAY"), true, false);

	return;
}

void func_813(int iParam0) // Position - 0x1CC04 (117764)
{
	if (!func_20(iParam0))
		return;

	func_1188(iParam0, func_1187(iParam0) + BUILTIN::SHIFT_LEFT(1, 16));
	return;
}

BOOL func_814() // Position - 0x1CC2D (117805)
{
	return func_1189() > 0;
}

void func_815(Hash hParam0, int iParam1, BOOL bParam2) // Position - 0x1CC3B (117819)
{
	switch (hParam0)
	{
		case 0:
			func_1139(joaat("journal_entry_chap1_winter1_1"), iParam1);
			func_1139(joaat("journal_entry_chap1_winter1_3"), iParam1);
			func_1139(joaat("journal_entry_chap1_winter1_5"), iParam1);
			func_1139(joaat("journal_entry_chap1_winter1_6"), iParam1);
			break;
	
		case 1:
			func_1140(1);
			break;
	
		case 2:
			func_1139(joaat("journal_entry_chap1_odriscoll1_1"), iParam1);
			func_1139(joaat("journal_entry_chap1_odriscoll1_2"), iParam1);
			func_1139(joaat("journal_entry_chap1_odriscoll1_4"), iParam1);
			break;
	
		case 3:
			if (func_840())
				if (HUD::_JOURNAL_CAN_WRITE_ENTRY(joaat("journal_gt_winter_4")))
					func_1139(joaat("journal_gt_winter_4_se"), iParam1);
			else if (HUD::_JOURNAL_CAN_WRITE_ENTRY(joaat("journal_gt_winter_4_se")))
				func_1139(joaat("journal_gt_winter_4"), iParam1);
			break;
	
		case 4:
			func_1139(joaat("journal_chap2_horseshoe"), iParam1);
			func_1139(joaat("journal_entry_chap2_mudtown1_2"), iParam1);
			func_1139(joaat("journal_entry_chap2_mudtown1_3"), iParam1);
			func_1139(joaat("journal_entry_chap2_mudtown1_5"), iParam1);
			func_1140(0);
			break;
	
		case 6:
			func_1139(joaat("journal_entry_chap2_mudtown3_2"), iParam1);
		
			if (Global_1357515 == -1)
				func_1139(joaat("journal_entry_chap2_mudtown3_2_a"), iParam1);
			else if (Global_1357515 == 0)
				func_1139(joaat("journal_entry_chap2_mudtown3_2_b"), iParam1);
			else if (Global_1357515 == 1)
				func_1139(joaat("journal_entry_chap2_mudtown3_2_c"), iParam1);
			break;
	
		case 8:
			func_1139(joaat("journal_entry_chap2_mary1_1"), iParam1);
			func_1139(joaat("journal_entry_chap2_mary1_3"), iParam1);
			break;
	
		case 9:
			if (Global_1357515 == -1)
				func_1139(joaat("journal_entry_chap2_saloon1_1"), iParam1);
			else
				func_1139(joaat("journal_entry_chap2_saloon1_1b"), iParam1);
		
			func_1139(joaat("journal_entry_chap2_saloon1_2"), iParam1);
			break;
	
		case 12:
			func_1139(joaat("journal_gt_utopia_2"), iParam1);
			break;
	
		case 13:
			func_1139(joaat("journal_entry_chap2_sean1_1"), iParam1);
			func_1139(joaat("journal_entry_chap2_sean1_2"), iParam1);
			func_1139(joaat("journal_entry_chap2_sean1_3"), iParam1);
			break;
	
		case 15:
			func_1139(joaat("journal_entry_chap2_hunting1_1"), iParam1);
			func_1139(joaat("journal_entry_chap2_hunting1_1b"), iParam1);
			break;
	
		case 16:
			func_1139(joaat("journal_entry_chap3_feud1_1"), iParam1);
			func_1139(joaat("journal_entry_chap3_feud1_2_txt"), iParam1);
			func_1139(joaat("journal_entry_chap3_feud1_3_txt"), iParam1);
			func_1139(joaat("journal_entry_chap3_feud1_4"), iParam1);
			break;
	
		case 17:
			func_1139(joaat("journal_entry_chap3_grays1_1"), iParam1);
			func_1139(joaat("journal_entry_chap3_grays1_3"), iParam1);
			break;
	
		case 18:
			func_1139(joaat("journal_entry_chap3_braithwaite1_1"), iParam1);
			func_1139(joaat("journal_entry_chap3_braithwaite1_2"), iParam1);
			func_1139(joaat("journal_entry_chap3_braithwaite1_4"), iParam1);
			func_1139(joaat("journal_gt_braithwaites_1"), iParam1);
			break;
	
		case 19:
			func_1139(joaat("journal_entry_chap3_grays2_1"), iParam1);
			func_1139(joaat("journal_entry_chap3_grays2_2"), iParam1);
			func_1139(joaat("journal_gt_grays_2"), iParam1);
			break;
	
		case 20:
			func_1139(joaat("journal_gt_braithwaites_2"), iParam1);
			break;
	
		case 21:
			func_1139(joaat("journal_entry_chap3_grays3_1"), iParam1);
			func_1139(joaat("journal_entry_chap3_grays3_2"), iParam1);
			func_1140(0);
			break;
	
		case 22:
			func_1139(joaat("journal_entry_chap3_trelawny1_1"), iParam1);
			func_1139(joaat("journal_entry_chap3_trelawny1_2"), iParam1);
			break;
	
		case 23:
			func_1139(joaat("journal_entry_chap3_odriscoll3_1"), iParam1);
			func_1139(joaat("journal_entry_chap3_odriscoll3_2"), iParam1);
			func_1139(joaat("journal_entry_chap3_odriscoll3_3"), iParam1);
			func_1140(1);
			break;
	
		case 24:
			if (Global_1357515 == -1)
				func_1139(joaat("journal_gt_mudtwon_5_5000"), iParam1);
			else if (Global_1357515 == 0)
				func_1139(joaat("journal_gt_mudtwon_5_7500"), iParam1);
			else if (Global_1357515 == 1)
				func_1139(joaat("journal_gt_mudtwon_5_10000"), iParam1);
			break;
	
		case 25:
			func_1139(joaat("journal_gt_mudtown_3b"), iParam1);
			break;
	
		case 27:
			func_1139(joaat("journal_entry_chap4_mob1_1"), iParam1);
			func_1139(joaat("journal_entry_chap4_mob1_2"), iParam1);
			func_1139(joaat("journal_entry_chap4_mob1_3"), iParam1);
			func_1139(joaat("journal_entry_chap4_mob1_4"), iParam1);
			break;
	
		case 28:
			func_1139(joaat("journal_entry_chap4_mob2_1"), iParam1);
			func_1139(joaat("journal_entry_chap4_mob2_2"), iParam1);
			func_1139(joaat("journal_entry_chap4_mob2_3"), iParam1);
			func_1139(joaat("journal_entry_chap4_mob2_4"), iParam1);
			func_1139(joaat("journal_gt_mob_2"), iParam1);
			break;
	
		case 29:
			func_1139(joaat("journal_entry_chap4_mob3_1"), iParam1);
			func_1139(joaat("journal_entry_chap4_mob3_2"), iParam1);
			func_1139(joaat("journal_gt_mob_3"), iParam1);
			break;
	
		case 31:
			func_1139(joaat("journal_entry_chap4_mob5_1"), iParam1);
			func_1139(joaat("journal_entry_chap4_mob5_2"), iParam1);
			func_1139(joaat("journal_entry_chap4_mob5_3"), iParam1);
			func_1139(joaat("journal_entry_chap4_mob5_4"), iParam1);
			break;
	
		case 32:
			func_1139(joaat("journal_entry_chap4_odriscoll4_1"), iParam1);
			break;
	
		case 33:
			func_1139(joaat("journal_entry_chap4_industry1_1"), iParam1);
			func_1139(joaat("journal_entry_chap4_industry1_2"), iParam1);
			func_1139(joaat("journal_entry_chap4_industry1_4"), iParam1);
			break;
	
		case 34:
			func_1139(joaat("journal_gt_industry_3"), iParam1);
			break;
	
		case 36:
			func_1139(joaat("journal_entry_chap4_mary3_1"), iParam1);
			func_1139(joaat("journal_entry_chap4_mary3_2"), iParam1);
		
			if (Global_1357515 == 0)
				func_1139(joaat("journal_entry_chap4_mary3_2a"), iParam1);
			else if (Global_1357515 == 1)
				func_1139(joaat("journal_entry_chap4_mary3_2b"), iParam1);
			break;
	
		case 37:
			func_1139(joaat("journal_gt_saint_denis_1"), iParam1);
			break;
	
		case 44:
			func_1139(joaat("journal_entry_chap6_gang1_1"), iParam1);
			func_1139(joaat("journal_entry_chap6_gang1_2"), iParam1);
			func_1139(joaat("journal_entry_chap6_gang1_3"), iParam1);
			func_1139(joaat("journal_entry_chap6_gang1_4"), iParam1);
			func_1139(joaat("journal_entry_chap6_gang1_4b"), iParam1);
			break;
	
		case 46:
			func_1139(joaat("journal_entry_chap6_gang3_1"), iParam1);
			func_1139(joaat("journal_entry_chap6_gang3_2"), iParam1);
			func_1139(joaat("journal_entry_chap6_gang3_4"), iParam1);
			break;
	
		case 47:
			func_1139(joaat("journal_entry_chap6_mary4_1"), iParam1);
			break;
	
		case 48:
			func_1139(joaat("journal_entry_chap6_native1_1"), iParam1);
		
			if (Global_1357515 == -1)
				func_1139(joaat("journal_entry_chap6_native1_2"), iParam1);
			else
				func_1139(joaat("journal_entry_chap6_native1_2a"), iParam1);
		
			if (func_1192(51))
				func_1139(joaat("journal_entry_chap6_native1_2b"), iParam1);
			break;
	
		case 49:
			func_1139(joaat("journal_entry_chap6_native2_1"), iParam1);
		
			if (Global_1357515 == 0)
				func_1139(joaat("journal_entry_chap6_native2_2a"), iParam1);
			else if (Global_1357515 == 1)
				func_1139(joaat("journal_entry_chap6_native2_2b"), iParam1);
			else if (Global_1357515 == 2)
				func_1139(joaat("journal_entry_chap6_native2_2c"), iParam1);
			break;
	
		case 50:
			func_1139(joaat("journal_entry_chap6_nativeson1_1"), iParam1);
			break;
	
		case 52:
			func_1139(joaat("journal_entry_chap6_nativeson3_1"), iParam1);
			func_1139(joaat("journal_entry_chap6_nativeson3_2"), iParam1);
			func_1139(joaat("journal_entry_chap6_nativeson3_2b"), iParam1);
		
			if (bParam2 == true)
			{
				func_1139(joaat("journal_entry_chap6_nativeson3_3a"), iParam1);
				func_1139(joaat("journal_entry_chap6_nativeson3_3a2"), iParam1);
			}
			else
			{
				func_1139(joaat("journal_entry_chap6_nativeson3_3b"), iParam1);
			}
			break;
	
		case 53:
			func_1139(joaat("journal_gt_cornwall_1"), iParam1);
			break;
	
		case 54:
			func_1139(joaat("journal_entry_chap6_trainrobbery1_1"), iParam1);
			break;
	
		case 56:
			func_1139(joaat("journal_entry_chap6_trainrobbery3_1"), iParam1);
			func_1139(joaat("journal_entry_chap6_trainrobbery3_3"), iParam1);
			break;
	
		case 57:
			func_1139(joaat("journal_gt_train_robbery_4"), iParam1);
			break;
	
		case 58:
			func_1139(joaat("journal_gt_native_3"), iParam1);
			break;
	
		case 59:
			func_1139(joaat("journal_entry_endless_summer_1"), iParam1);
			func_1139(joaat("journal_entry_endless_summer_2"), iParam1);
		
			if (func_1190(146))
				func_1139(joaat("journal_rc_treasure2_jn"), iParam1);
		
			func_1140(1);
			break;
	
		case 60:
			func_1139(joaat("journal_chap8_pronghorn"), iParam1);
			func_1139(joaat("journal_entry_chap8_marston1_2"), iParam1);
			break;
	
		case 64:
			func_1139(joaat("journal_entry_chap8_laramie1_1"), iParam1);
			break;
	
		case 67:
			func_1139(joaat("journal_entry_chap8_abigail2x1_1"), iParam1);
			break;
	
		case 69:
			func_1139(joaat("journal_entry_chap9_sadie2_1"), iParam1);
		
			if (func_226(Global_1347702[9 /*49*/].f_15, true))
				func_1139(joaat("journal_entry_beechers_debt_2b"), iParam1);
			break;
	
		case 70:
			func_1139(joaat("journal_entry_chap9_sadie3"), iParam1);
		
			if (func_1191() == 0)
				func_1139(joaat("journal_entry_beechers_debt_7a"), iParam1);
			else
				func_1139(joaat("journal_entry_beechers_debt_8b"), iParam1);
			break;
	
		case 71:
			if (func_1191() == 0)
				func_1139(joaat("journal_entry_beechers_debt_8a"), iParam1);
			else
				func_1139(joaat("journal_entry_beechers_debt_9b"), iParam1);
			break;
	
		case 73:
			func_1139(joaat("journal_entry_chap9_marston6_1"), iParam1);
			break;
	
		case 74:
			func_1139(joaat("journal_entry_chap9_marston7_1"), iParam1);
		
			if (func_1191() == 0)
				func_1139(joaat("journal_entry_beechers_debt_4a"), iParam1);
			else
				func_1139(joaat("journal_entry_beechers_debt_5b"), iParam1);
			break;
	
		case 76:
			func_1139(joaat("journal_entry_chap9_finale2_1"), iParam1);
		
			if (func_1191() == 0)
				func_1139(joaat("journal_entry_beechers_debt_9a"), iParam1);
			else
				func_1139(joaat("journal_entry_beechers_debt_10b"), iParam1);
			break;
	
		default:
			break;
	}

	return;
}

void func_816(Hash hParam0, int iParam1, BOOL bParam2, BOOL bParam3) // Position - 0x1D4CF (120015)
{
	switch (hParam0)
	{
		case 0:
			func_1139(joaat("journal_entry_chap2_abigail1_1"), iParam1);
			func_1139(joaat("journal_entry_chap2_abigail1_3"), iParam1);
			func_1139(joaat("journal_entry_chap2_abigail1_4"), iParam1);
			break;
	
		case 1:
			func_1139(joaat("journal_entry_chap9_abigail2x2_1"), iParam1);
			break;
	
		case 2:
			func_1139(joaat("journal_entry_chap9_abigail3_1"), iParam1);
			break;
	
		case 9:
			func_1139(joaat("journal_chap9_beechershope"), iParam1);
			func_1139(joaat("journal_entry_chap9_beechers1x3_1"), iParam1);
		
			if (func_226(Global_1835011[69 /*74*/].f_1, true))
				func_1139(joaat("journal_entry_beechers_debt_1a"), iParam1);
			else
				func_1139(joaat("journal_entry_beechers_debt_1b"), iParam1);
			break;
	
		case 22:
			func_1139(joaat("journal_entry_chap4_calderon1x1_1"), iParam1);
			break;
	
		case 26:
			if (bParam3 == true)
			{
				func_1139(joaat("journal_rc_calloway_1_ar"), iParam1);
				func_1139(joaat("journal_rc_calloway_2_ar"), iParam1);
			}
			else
			{
				func_1139(joaat("journal_rc_calloway_1_jn"), iParam1);
				func_1139(joaat("journal_rc_calloway_2_jn"), iParam1);
			}
			break;
	
		case 29:
			if (bParam3 == true)
			{
				func_1139(joaat("journal_rc_calloway_3_1_ar"), iParam1);
				func_1139(joaat("journal_rc_calloway_3_2_ar"), iParam1);
			}
			else if (func_1190(26))
			{
				func_1139(joaat("journal_rc_calloway_3_jn_b1"), iParam1);
				func_1139(joaat("journal_rc_calloway_3_jn_b2"), iParam1);
			}
			else
			{
				func_1139(joaat("journal_rc_calloway_3_jn_a"), iParam1);
			}
			break;
	
		case 32:
			if (bParam3 == true)
			{
				if (Global_1357515 == -1)
					func_1139(joaat("journal_chap3_rcchaingang_2f_ar"), iParam1);
				else if (Global_1357515 == 0)
					func_1139(joaat("journal_chap3_rcchaingang_2a_ar"), iParam1);
				else if (Global_1357515 == 1)
					func_1139(joaat("journal_chap3_rcchaingang_2b_ar"), iParam1);
				else if (Global_1357515 == 2)
					func_1139(joaat("journal_chap3_rcchaingang_2c_ar"), iParam1);
				else if (Global_1357515 == 3)
					func_1139(joaat("journal_chap3_rcchaingang_2d_ar"), iParam1);
				else if (Global_1357515 == 4)
					func_1139(joaat("journal_chap3_rcchaingang_2e_ar"), iParam1);
			}
			else
			{
				func_1139(joaat("journal_chap3_rcchaingang_2_jn"), iParam1);
			
				if (Global_1357515 == -1)
					func_1139(joaat("journal_chap3_rcchaingang_2e_jn"), iParam1);
				else if (Global_1357515 == 0)
					func_1139(joaat("journal_chap3_rcchaingang_2a_jn"), iParam1);
				else if (Global_1357515 == 1)
					func_1139(joaat("journal_chap3_rcchaingang_2b_jn"), iParam1);
				else if (Global_1357515 == 2)
					func_1139(joaat("journal_chap3_rcchaingang_2c_jn"), iParam1);
				else if (Global_1357515 == 3)
					func_1139(joaat("journal_chap3_rcchaingang_2d_jn"), iParam1);
				else if (Global_1357515 == 4)
					func_1139(joaat("journal_chap3_rcchaingang_2f_jn"), iParam1);
			}
			break;
	
		case 35:
			if (bParam3 == true)
				func_1139(joaat("journal_chap3_rcchaingang_3_ar"), iParam1);
			else
				func_1139(joaat("journal_chap3_rcchaingang_3_jn"), iParam1);
			break;
	
		case 36:
			if (bParam3 == true)
				func_1139(joaat("journal_chap3_rcchaingang_4_ar"), iParam1);
			else
				func_1139(joaat("journal_chap3_rcchaingang_4_jn"), iParam1);
			break;
	
		case 37:
			func_1139(joaat("journal_gt_coach_rob_rsc"), iParam1);
			break;
	
		case 38:
			if (bParam3 == true)
				func_1139(joaat("journal_rc_cig1_1_ar"), iParam1);
			else
				func_1139(joaat("journal_rc_cig1_1_jn"), iParam1);
			break;
	
		case 39:
			if (bParam3 == true)
				func_1139(joaat("journal_rc_dino1_1_ar"), iParam1);
			else
				func_1139(joaat("journal_rc_dino1_1_jn"), iParam1);
			break;
	
		case 40:
			if (bParam3 == true)
				func_1139(joaat("journal_rc_dino2_1_ar"), iParam1);
			else if (func_1190(39))
				func_1139(joaat("journal_rc_dino2_1_b_jn"), iParam1);
			else
				func_1139(joaat("journal_rc_dino2_1_a_jn"), iParam1);
			break;
	
		case 41:
			if (bParam3 == true)
				func_1139(joaat("journal_rc_fish1_1_ar"), iParam1);
			else
				func_1139(joaat("journal_rc_fish1_1_jn"), iParam1);
			break;
	
		case 42:
			if (func_1190(41))
				func_1139(joaat("journal_rc_fish2_1_jn_b"), iParam1);
			else
				func_1139(joaat("journal_rc_fish2_1_jn_a"), iParam1);
			break;
	
		case 43:
			if (bParam3 == true)
				if (func_397(Global_1835011[33 /*74*/].f_1) == 1)
					func_1139(joaat("journal_rc_exotic1_1b_ar_a"), iParam1);
				else
					func_1139(joaat("journal_rc_exotic1_1a_ar_a"), iParam1);
			else
				func_1139(joaat("journal_rc_exotic1_1_jn"), iParam1);
			break;
	
		case 45:
			if (bParam3 == true)
				func_1139(joaat("journal_rc_exotic3_1_ar_a"), iParam1);
			else if (func_1190(43))
				func_1139(joaat("journal_rc_exotic3_1_jn_b"), iParam1);
			else
				func_1139(joaat("journal_rc_exotic3_1_jn_a"), iParam1);
			break;
	
		case 49:
			if (bParam3 == true)
				func_1139(joaat("journal_rc_rockcarv1_ar"), iParam1);
			else
				func_1139(joaat("journal_rc_rockcarv1_jn"), iParam1);
			break;
	
		case 50:
			if (bParam3 == true)
			{
				func_1139(joaat("journal_rc_rockcarv2_ar"), iParam1);
			}
			else if (func_1190(49))
			{
				func_1139(joaat("journal_rc_rockcarv2_jn_b"), iParam1);
				func_1139(joaat("journal_rc_rockcarv2_jn_b2"), iParam1);
			}
			else
			{
				func_1139(joaat("journal_rc_rockcarv2_jn_a"), iParam1);
			}
			break;
	
		case 51:
			func_1139(joaat("journal_rc_tax1_1_jn"), iParam1);
			break;
	
		case 53:
			if (bParam3 == true)
			{
				func_1139(joaat("journal_rc_crkpt1_1_ar"), iParam1);
				func_1139(joaat("journal_rc_crkpt1_2_ar"), iParam1);
			}
			else
			{
				func_1139(joaat("journal_rc_crkpt1_1_jn"), iParam1);
				func_1139(joaat("journal_rc_crkpt1_1_jn_b"), iParam1);
			}
			break;
	
		case 54:
			if (bParam3 == true)
				func_1139(joaat("journal_rc_crkpt2_1_ar"), iParam1);
			else
				func_1139(joaat("journal_rc_crkpt2_1_jn"), iParam1);
			break;
	
		case 55:
			if (bParam3 == true)
				func_1139(joaat("journal_rc_crkpt3_1_ar"), iParam1);
			else if (func_1190(54))
				func_1139(joaat("journal_rc_crkpt3_1b_jn"), iParam1);
			else
				func_1139(joaat("journal_rc_crkpt3_1a_jn"), iParam1);
			break;
	
		case 58:
			if (func_226(Global_1347702[23 /*49*/].f_15, true))
				func_1139(joaat("journal_entry_chap6_doctors_1"), iParam1);
			else
				func_1139(joaat("journal_entry_chap6_doctors_1b"), iParam1);
		
			func_1139(joaat("journal_entry_chap6_doctors_2"), iParam1);
			func_1139(joaat("journal_entry_chap6_doctors_3"), iParam1);
			break;
	
		case 59:
			func_1139(joaat("journal_chap2_downes1_1"), iParam1);
			break;
	
		case 62:
			func_1139(joaat("journal_entry_chap2_downes2_1"), iParam1);
			break;
	
		case 63:
			func_1139(joaat("journal_entry_chap2_odriscoll2_2b"), iParam1);
			func_1139(joaat("journal_gt_odriscoll_2"), iParam1);
			break;
	
		case 65:
			func_1139(joaat("journal_entry_chap6_odriscoll6_1"), iParam1);
			func_1139(joaat("journal_entry_chap6_odriscoll6_2"), iParam1);
			func_1139(joaat("journal_entry_chap6_odriscoll6_3"), iParam1);
			func_1139(joaat("journal_entry_chap6_odriscoll6_4"), iParam1);
			break;
	
		case 66:
			func_1139(joaat("journal_chap3_clemens"), iParam1);
			func_1139(joaat("journal_entry_chap2_dutch1_1"), iParam1);
			func_1139(joaat("journal_entry_chap2_dutch1_2"), iParam1);
			func_1139(joaat("journal_entry_chap2_dutch1_3"), iParam1);
			func_1140(1);
			break;
	
		case 67:
			func_1139(joaat("journal_chap4_shadybelle"), iParam1);
			func_1139(joaat("journal_entry_chap3_dutch2_1"), iParam1);
			func_1139(joaat("journal_entry_chap3_dutch2_2"), iParam1);
			break;
	
		case 68:
			func_1139(joaat("journal_chap6_beaverhollow"), iParam1);
			func_1139(joaat("journal_entry_chap6_dutch3_2"), iParam1);
			func_1139(joaat("journal_entry_chap6_dutch3_2b"), iParam1);
			func_1139(joaat("journal_entry_chap6_dutch3_3"), iParam1);
			func_1140(0);
			break;
	
		case 70:
			func_1139(joaat("journal_entry_chap6_edithdowne2_1"), iParam1);
			break;
	
		case 71:
			func_1139(joaat("journal_rc_miller1_jn"), iParam1);
			break;
	
		case 73:
			func_1139(joaat("journal_rc_miller3_jn"), iParam1);
			break;
	
		case 75:
			func_1139(joaat("journal_rc_miller4_jn"), iParam1);
			break;
	
		case 77:
			if (bParam3 == true)
				func_1139(joaat("journal_rc_fma1_1_ar"), iParam1);
			else
				func_1139(joaat("journal_rc_fma1_1_jn"), iParam1);
			break;
	
		case 79:
			if (bParam3 == true)
			{
				func_1139(joaat("journal_rc_fma3_1_ar"), iParam1);
				func_1139(joaat("journal_rc_fma3_2_ar"), iParam1);
			}
			else if (func_1190(78))
			{
				func_1139(joaat("journal_rc_fma3_2_jn"), iParam1);
			}
			else
			{
				func_1139(joaat("journal_rc_fma3_1_jn"), iParam1);
			}
			break;
	
		case 80:
			if (bParam3 == true)
				func_1139(joaat("journal_rc_fma4_1_ar"), iParam1);
			else if (func_1190(79))
				func_1139(joaat("journal_rc_fma4_2_jn"), iParam1);
			else
				func_1139(joaat("journal_rc_fma4_1_jn"), iParam1);
			break;
	
		case 85:
			if (bParam3 == true)
				func_1139(joaat("journal_rc_gunslinger1_1_ar"), iParam1);
			else
				func_1139(joaat("journal_rc_gunslinger1_1_jn"), iParam1);
			break;
	
		case 86:
			if (bParam3 == true)
				func_1139(joaat("journal_rc_gunslinger2_1_ar"), iParam1);
			else
				func_1139(joaat("journal_rc_gunslinger2_1_jn"), iParam1);
			break;
	
		case 87:
			if (bParam3 == true)
				func_1139(joaat("journal_rc_gunslinger3_1_ar"), iParam1);
			else
				func_1139(joaat("journal_rc_gunslinger3_1_jn"), iParam1);
			break;
	
		case 88:
			if (bParam3 == true)
				func_1139(joaat("journal_rc_gunslinger5_1_ar"), iParam1);
			else
				func_1139(joaat("journal_rc_gunslinger5_1_jn"), iParam1);
			break;
	
		case 89:
			if (bParam3 == true)
				func_1139(joaat("journal_rc_hkk1_ar"), iParam1);
			else
				func_1139(joaat("journal_rc_hkk1_jn"), iParam1);
			break;
	
		case 92:
			if (bParam3 == true)
			{
				func_1139(joaat("journal_rc_hkk4_ar"), iParam1);
				func_1139(joaat("journal_rc_hkk4b_ar"), iParam1);
			}
			else
			{
				func_1139(joaat("journal_rc_hkk4_a_jn"), iParam1);
				func_1139(joaat("journal_rc_hkk4_a2_jn"), iParam1);
			}
			break;
	
		case 93:
			if (bParam3 == true)
				func_1139(joaat("journal_rc_hkk5_ar"), iParam1);
			else
				func_1139(joaat("journal_rc_hkk5_jn"), iParam1);
			break;
	
		case 94:
			func_1139(joaat("journal_entry_chap2_homerobbery0_1"), iParam1);
		
			if (Global_1357515 == -1)
				func_1139(joaat("journal_entry_chap2_homerobbery0_2a"), iParam1);
			else
				func_1139(joaat("journal_entry_chap2_homerobbery0_2b"), iParam1);
		
			func_1139(joaat("journal_gt_home_rob"), iParam1);
			break;
	
		case 99:
			func_1139(joaat("journal_entry_chap4_mary3x1_1"), iParam1);
			break;
	
		case 101:
			if (bParam3 == true)
			{
				func_1139(joaat("journal_rc_mason1_1_ar"), iParam1);
			
				if (Global_1357515 == -1)
					func_1139(joaat("journal_rc_mason1_2_ar_b"), iParam1);
				else
					func_1139(joaat("journal_rc_mason1_2_ar_a"), iParam1);
			}
			else if (Global_1357515 == -1)
			{
				func_1139(joaat("journal_rc_mason1_1b_jn"), iParam1);
			}
			else
			{
				func_1139(joaat("journal_rc_mason1_1a_jn"), iParam1);
			}
			break;
	
		case 102:
			if (bParam3 == true)
				func_1139(joaat("journal_rc_mason2_1_ar"), iParam1);
			else if (func_1190(101))
				func_1139(joaat("journal_rc_mason2_1b_jn"), iParam1);
			else
				func_1139(joaat("journal_rc_mason2_1a_jn"), iParam1);
			break;
	
		case 103:
			func_1139(joaat("journal_rc_mason3_1_ar"), iParam1);
			break;
	
		case 104:
			if (bParam3 == true)
			{
				func_1139(joaat("journal_rc_mason4_1_ar"), iParam1);
				func_1139(joaat("journal_rc_mason4_2_ar"), iParam1);
			}
			else if (func_1190(103))
			{
				func_1139(joaat("journal_rc_mason4_1b_jn"), iParam1);
			}
			else
			{
				func_1139(joaat("journal_rc_mason4_1a_jn"), iParam1);
			}
			break;
	
		case 105:
			if (bParam3 == true)
				func_1139(joaat("journal_rc_mason5_1_ar"), iParam1);
			else if (func_1190(104))
				func_1139(joaat("journal_rc_mason5_1b_jn"), iParam1);
			else
				func_1139(joaat("journal_rc_mason5_1a_jn"), iParam1);
			break;
	
		case 108:
			func_1139(joaat("journal_entry_chap6_monroe_1"), iParam1);
			break;
	
		case 109:
			if (bParam3 == true)
			{
				func_1139(joaat("journal_rc_mayor1_ar"), iParam1);
				func_1139(joaat("journal_rc_mayor1_ar_b"), iParam1);
			}
			else
			{
				func_1139(joaat("journal_rc_mayor1_jn"), iParam1);
				func_1139(joaat("journal_rc_mayor1b_jn"), iParam1);
			}
			break;
	
		case 110:
			if (bParam3 == true)
				func_1139(joaat("journal_rc_mayor2_ar"), iParam1);
			else if (func_1190(109))
				func_1139(joaat("journal_rc_mayor2b_jn"), iParam1);
			else
				func_1139(joaat("journal_rc_mayor2a_jn"), iParam1);
			break;
	
		case 111:
			if (bParam3 == true)
			{
				if (Global_1357515 == 0)
					func_1139(joaat("journal_rc_mayor3a_ar"), iParam1);
				else
					func_1139(joaat("journal_rc_mayor3b_ar"), iParam1);
			}
			else if (func_1190(110))
			{
				if (Global_1357515 == 0)
				{
					func_1139(joaat("journal_rc_mayor3c_jn"), iParam1);
				}
				else
				{
					func_1139(joaat("journal_rc_mayor3d_jn"), iParam1);
					func_1139(joaat("journal_rc_mayor3d_2_jn"), iParam1);
				}
			}
			else if (Global_1357515 == 0)
			{
				func_1139(joaat("journal_rc_mayor3a_jn"), iParam1);
			}
			else
			{
				func_1139(joaat("journal_rc_mayor3b_jn"), iParam1);
				func_1139(joaat("journal_rc_mayor3b_2_jn"), iParam1);
			}
			break;
	
		case 115:
			func_1139(joaat("journal_entry_chap4_nativersc1_1"), iParam1);
			func_1139(joaat("journal_entry_chap4_nativersc1_2"), iParam1);
			break;
	
		case 117:
			if (bParam3 == true)
			{
				func_1139(joaat("journal_rc_ohbro1_1_ar"), iParam1);
				func_1139(joaat("journal_rc_ohbro1_2_ar"), iParam1);
			}
			else
			{
				func_1139(joaat("journal_rc_ohbro1_1_jn"), iParam1);
			}
			break;
	
		case 118:
			if (bParam3 == true)
				func_1139(joaat("journal_rc_ohbro2_1_ar"), iParam1);
			else if (func_1190(117))
				func_1139(joaat("journal_rc_ohbro2_1b_jn"), iParam1);
			else
				func_1139(joaat("journal_rc_ohbro2_1a_jn"), iParam1);
			break;
	
		case 119:
			if (bParam3 == true)
				func_1139(joaat("journal_rc_ohbro3_1_ar"), iParam1);
			else if (func_1190(118))
				func_1139(joaat("journal_rc_ohbro3_2b_jn"), iParam1);
			else
				func_1139(joaat("journal_rc_ohbro3_2a_jn"), iParam1);
			break;
	
		case 121:
			if (bParam3 == true)
				func_1139(joaat("journal_rc_pw1_ar"), iParam1);
			else
				func_1139(joaat("journal_rc_pw1_jn"), iParam1);
			break;
	
		case 122:
			if (bParam3 == true)
				func_1139(joaat("journal_rc_pw3_ar"), iParam1);
			else if (func_1190(121))
				func_1139(joaat("journal_rc_pw3b_jn"), iParam1);
			else
				func_1139(joaat("journal_rc_pw3a_jn"), iParam1);
			break;
	
		case 124:
			if (bParam3 == true)
				func_1139(joaat("journal_rc_pw4_ar"), iParam1);
			else if (func_1190(122))
				func_1139(joaat("journal_rc_pw4b_jn"), iParam1);
			else
				func_1139(joaat("journal_rc_pw4a_jn"), iParam1);
			break;
	
		case 125:
			if (bParam3 == true)
			{
				func_1139(joaat("journal_rc_pw5_ar"), iParam1);
				func_1139(joaat("journal_rc_pw5b_ar"), iParam1);
			}
			else
			{
				func_1139(joaat("journal_rc_pw5_jn"), iParam1);
				func_1139(joaat("journal_rc_pw5b_jn"), iParam1);
			}
			break;
	
		case 127:
			func_1139(joaat("journal_rc_rtl1_ar"), iParam1);
			break;
	
		case 129:
			func_1139(joaat("journal_rc_rtl3_ar"), iParam1);
			break;
	
		case 131:
			func_1139(joaat("journal_rc_rtl5_ar"), iParam1);
			break;
	
		case 133:
			func_1139(joaat("journal_rc_rtl7_ar"), iParam1);
			break;
	
		case 134:
			func_1139(joaat("journal_entry_chap3_sadie1_1"), iParam1);
			break;
	
		case 135:
			if (bParam3 == true)
				if (Global_1357515 == -1)
					func_1139(joaat("journal_rc_killer4a_ar"), iParam1);
				else
					func_1139(joaat("journal_rc_killer4b_ar"), iParam1);
			else if (HUD::_JOURNAL_CAN_WRITE_ENTRY(joaat("journal_rc_killer1_ar")) && HUD::_JOURNAL_CAN_WRITE_ENTRY(joaat("journal_rc_killer2_ar")) && HUD::_JOURNAL_CAN_WRITE_ENTRY(joaat("journal_rc_killer3_ar")))
				if (Global_1357515 == -1)
					func_1139(joaat("journal_rc_killer4a_jn"), iParam1);
				else
					func_1139(joaat("journal_rc_killer4b_jn"), iParam1);
			else if (Global_1357515 == -1)
				func_1139(joaat("journal_rc_killer4c_jn"), iParam1);
			else
				func_1139(joaat("journal_rc_killer4d_jn"), iParam1);
			break;
	
		case 136:
			if (bParam3 == true)
				func_1139(joaat("journal_rc_slvc1_ar"), iParam1);
			else
				func_1139(joaat("journal_rc_slvc1_jn"), iParam1);
			break;
	
		case 137:
			if (bParam3 == true)
			{
				func_1139(joaat("journal_rc_slvc2_ar"), iParam1);
				func_1139(joaat("journal_rc_slvc3a_ar"), iParam1);
			}
			else if (func_1190(136))
			{
				func_1139(joaat("journal_rc_slvc2b_jn"), iParam1);
				func_1139(joaat("journal_rc_slvc3c_jn"), iParam1);
			}
			else
			{
				func_1139(joaat("journal_rc_slvc2a_jn"), iParam1);
				func_1139(joaat("journal_rc_slvc3a_jn"), iParam1);
			}
			break;
	
		case 142:
			if (bParam2 == true)
			{
				func_1139(joaat("journal_entry_chap6_strauss3_3a"), iParam1);
				func_1139(joaat("journal_entry_chap6_strauss3_3b"), iParam1);
			}
			else
			{
				func_1139(joaat("journal_entry_chap6_strauss3_3c"), iParam1);
			}
			break;
	
		case 143:
			if (bParam3 == true)
				func_1139(joaat("journal_rc_oddf1_ar"), iParam1);
			else
				func_1139(joaat("journal_rc_oddf1_jn"), iParam1);
			break;
	
		case 144:
			if (bParam3 == true)
				func_1139(joaat("journal_rc_oddf2_ar"), iParam1);
			else
				func_1139(joaat("journal_rc_oddf2_jn"), iParam1);
			break;
	
		case 146:
			if (bParam3 == true)
				if (Global_1357515 == 1)
					func_1139(joaat("journal_rc_treasure1a_ar"), iParam1);
				else if (Global_1357515 == 0)
					func_1139(joaat("journal_rc_treasure1b_ar"), iParam1);
			else if (Global_1357515 == 1)
				func_1139(joaat("journal_rc_treasure1a_jn"), iParam1);
			else if (Global_1357515 == 0)
				func_1139(joaat("journal_rc_treasure1b_jn"), iParam1);
			break;
	
		case 147:
			if (bParam3 == true)
				func_1139(joaat("journal_rc_warvet1_ar"), iParam1);
			else
				func_1139(joaat("journal_rc_warvet1_jn"), iParam1);
			break;
	
		case 148:
			if (bParam3 == true)
				func_1139(joaat("journal_rc_warvet2_ar"), iParam1);
			else if (func_1190(147))
				func_1139(joaat("journal_rc_warvet2b_jn"), iParam1);
			else
				func_1139(joaat("journal_rc_warvet2a_jn"), iParam1);
			break;
	
		case 149:
			if (bParam3 == true)
				func_1139(joaat("journal_rc_warvet3_ar"), iParam1);
			else if (func_1190(148))
				func_1139(joaat("journal_rc_warvet3b_jn"), iParam1);
			else
				func_1139(joaat("journal_rc_warvet3a_jn"), iParam1);
			break;
	
		case 150:
			if (bParam3 == true)
				func_1139(joaat("journal_rc_warvet4_ar"), iParam1);
			else if (func_1190(149))
				func_1139(joaat("journal_rc_warvet4b_jn"), iParam1);
			else
				func_1139(joaat("journal_rc_warvet4a_jn"), iParam1);
			break;
	
		default:
			break;
	}

	return;
}

int func_817(int iParam0, var uParam1, var uParam2) // Position - 0x1E591 (124305)
{
	int num;
	Hash hash;
	Hash hash2;
	Hash hash3;

	*uParam1 = joaat("CSTP_PERSIST_ACROSS_STATES");
	*uParam2 = -1;
	num = func_772(iParam0);

	switch (num)
	{
		case 1:
			hash = func_808(iParam0);
		
			switch (hash)
			{
				case 0:
					return joaat("CSTAG_FLOW_WNT1_POST");
			
				case 1:
					return joaat("CSTAG_FLOW_WNT2_POST");
			
				case 2:
					return joaat("CSTAG_FLOW_DST1_POST");
			
				case 3:
					return joaat("CSTAG_FLOW_WNT4_POST");
			
				case 4:
					*uParam1 = -2060316038;
					return joaat("CSTAG_FLOW_MUD1_POST");
			
				case 5:
					return joaat("CSTAG_FLOW_MUD2_POST");
			
				case 6:
					return joaat("CSTAG_FLOW_MUD3_POST");
			
				case 7:
					return joaat("CSTAG_FLOW_BOU1_POST");
			
				case 8:
					return joaat("CSTAG_FLOW_MRY1_POST");
			
				case 9:
					if (func_397(Global_1835011[9 /*74*/].f_1) == 0)
						return joaat("CSTAG_FLOW_SAL1_SPLITUP_POST");
					else
						return joaat("CSTAG_FLOW_SAL1_POST");
					break;
			
				case 10:
					return joaat("CSTAG_FLOW_REV1_POST");
			
				case 11:
					return joaat("CSTAG_FLOW_UTP1_POST");
			
				case 12:
					return joaat("CSTAG_FLOW_UTP2_POST");
			
				case 13:
					return joaat("CSTAG_FLOW_SEN1_POST");
			
				case 14:
					return joaat("CSTAG_FLOW_MUD4_POST");
			
				case 15:
					return joaat("CSTAG_FLOW_HNT1_POST");
			
				case 16:
					return joaat("CSTAG_FLOW_FUD1_POST");
			
				case 17:
					return joaat("CSTAG_FLOW_GRY1_POST");
			
				case 18:
					return joaat("CSTAG_FLOW_BRT1_POST");
			
				case 19:
					return joaat("CSTAG_FLOW_GRY2_POST");
			
				case 20:
					return joaat("CSTAG_FLOW_BRT2_POST");
			
				case 21:
					return joaat("CSTAG_FLOW_GRY3_POST");
			
				case 22:
					return joaat("CSTAG_FLOW_TRE1_POST");
			
				case 23:
					return joaat("CSTAG_FLOW_DST3_POST");
			
				case 24:
					return joaat("CSTAG_FLOW_MUD5_POST");
			
				case 25:
					return joaat("CSTAG_FLOW_MUD6_POST");
			
				case 26:
					return joaat("CSTAG_FLOW_BRT3_POST");
			
				case 27:
					return joaat("CSTAG_FLOW_MOB1_POST");
			
				case 28:
					return joaat("CSTAG_FLOW_MOB2_POST");
			
				case 29:
					return joaat("CSTAG_FLOW_MOB3_POST");
			
				case 30:
					return joaat("CSTAG_FLOW_MOB4_POST");
			
				case 31:
					return joaat("CSTAG_FLOW_MOB5_POST");
			
				case 32:
					return joaat("CSTAG_FLOW_ODR4_POST");
			
				case 33:
					return joaat("CSTAG_FLOW_IND1_POST");
			
				case 34:
					return joaat("CSTAG_FLOW_IND3_POST");
			
				case 35:
					return joaat("CSTAG_FLOW_SUS1_POST");
			
				case 36:
					return joaat("CSTAG_FLOW_MRY3_POST");
			
				case 37:
					return joaat("CSTAG_FLOW_SDN1_POST");
			
				case 38:
					return joaat("CSTAG_FLOW_GUA1_POST");
			
				case 39:
					return joaat("CSTAG_FLOW_GUA2_POST");
			
				case 40:
					return joaat("CSTAG_FLOW_FUS1_POST");
			
				case 41:
					return joaat("CSTAG_FLOW_FUS2_POST");
			
				case 42:
					return joaat("CSTAG_FLOW_SMG2_POST");
			
				case 43:
					return joaat("CSTAG_FLOW_GUA3_POST");
			
				case 44:
					return joaat("CSTAG_FLOW_GNG1_POST");
			
				case 45:
					return joaat("CSTAG_FLOW_GNG2_POST");
			
				case 46:
					return joaat("CSTAG_FLOW_GNG3_POST");
			
				case 47:
					return joaat("CSTAG_FLOW_DST5_POST");
			
				case 48:
					return joaat("CSTAG_FLOW_NTV1_POST");
			
				case 49:
					return joaat("CSTAG_FLOW_NTV2_POST");
			
				case 50:
					return joaat("CSTAG_FLOW_NTS1_POST");
			
				case 51:
					return joaat("CSTAG_FLOW_NTS2_POST");
			
				case 52:
					return joaat("CSTAG_FLOW_NTS3_POST");
			
				case 53:
					return joaat("CSTAG_FLOW_CRN1_POST");
			
				case 54:
					return joaat("CSTAG_FLOW_TRN1_POST");
			
				case 55:
					return joaat("CSTAG_FLOW_TRN2_POST");
			
				case 56:
					return joaat("CSTAG_FLOW_TRN3_POST");
			
				case 57:
					return joaat("CSTAG_FLOW_TRN4_POST");
			
				case 58:
					return joaat("CSTAG_FLOW_NTV3_POST");
			
				case 59:
					return joaat("CSTAG_FLOW_FIN1_POST");
			
				case 60:
					return joaat("CSTAG_FLOW_MAR1_POST");
			
				case 61:
					return joaat("CSTAG_FLOW_MAR5_POST");
			
				case 62:
					return joaat("CSTAG_FLOW_MR52_POST");
			
				case 63:
					return joaat("CSTAG_FLOW_MR53_POST");
			
				case 64:
					return joaat("CSTAG_FLOW_LAR1_POST");
			
				case 65:
					return joaat("CSTAG_FLOW_MAR2_POST");
			
				case 66:
					return joaat("CSTAG_FLOW_MAR4_POST");
			
				case 67:
					return joaat("CSTAG_FLOW_AB21_POST");
			
				case 68:
					return joaat("CSTAG_FLOW_BE22_POST");
			
				case 69:
					return joaat("CSTAG_FLOW_SAD2_POST");
			
				case 70:
					return joaat("CSTAG_FLOW_SAD3_POST");
			
				case 71:
					return joaat("CSTAG_FLOW_SAD4_POST");
			
				case 72:
					return joaat("CSTAG_FLOW_SAD5_POST");
			
				case 73:
					return joaat("CSTAG_FLOW_MAR6_POST");
			
				case 74:
					return joaat("CSTAG_FLOW_MAR7_POST");
			
				case 75:
					return joaat("CSTAG_FLOW_MAR8_POST");
			
				case 76:
					return joaat("CSTAG_FLOW_FIN2_POST");
			}
			break;
	
		case 8:
			hash2 = func_17(iParam0);
		
			switch (hash2)
			{
				case 0:
					return joaat("CSTAG_FLOW_RABI1_POST");
			
				case 2:
					return joaat("CSTAG_FLOW_RABI3_POST");
			
				case 3:
					return joaat("CSTAG_FLOW_RBNP10_POST");
			
				case 5:
					return joaat("CSTAG_FLOW_RBNP12_POST");
			
				case 8:
					return joaat("CSTAG_FLOW_RBCH11_POST");
			
				case 10:
					return joaat("CSTAG_FLOW_RBCH21_POST");
			
				case 21:
					return joaat("CSTAG_FLOW_RBRT0_POST");
			
				case 22:
					return joaat("CSTAG_FLOW_RCLDN1_POST");
			
				case 23:
					return joaat("CSTAG_FLOW_RCLDN2_POST");
			
				case 37:
					return joaat("CSTAG_FLOW_RCHRB_POST");
			
				case 52:
					return joaat("CSTAG_FLOW_RCTAX2_POST");
			
				case 58:
					return joaat("CSTAG_FLOW_RDOPN_POST");
			
				case 59:
					return joaat("CSTAG_FLOW_RDOWN1_POST");
			
				case 61:
					return joaat("CSTAG_FLOW_RDOWN2_POST");
			
				case 62:
					return joaat("CSTAG_FLOW_RDOWN3_POST");
			
				case 63:
					return joaat("CSTAG_FLOW_RDST2_POST");
			
				case 64:
					return joaat("CSTAG_FLOW_RDST61_POST");
			
				case 65:
					return joaat("CSTAG_FLOW_RDST62_POST");
			
				case 66:
					*uParam1 = -2060316038;
					return joaat("CSTAG_FLOW_RDTC1_POST");
			
				case 67:
					*uParam1 = -2060316038;
					return joaat("CSTAG_FLOW_RDTC2_POST");
			
				case 68:
					*uParam1 = -2060316038;
					return joaat("CSTAG_FLOW_RDCH3_POST");
			
				case 76:
					return joaat("CSTAG_FLOW_RXCF1_POST");
			
				case 82:
					return joaat("CSTAG_FLOW_RGNG01_POST");
			
				case 94:
					return joaat("CSTAG_FLOW_RHMR0_POST");
			
				case 96:
					return joaat("CSTAG_FLOW_RJCK2_POST");
			
				case 97:
					return joaat("CSTAG_FLOW_RMARY1_POST");
			
				case 98:
					return joaat("CSTAG_FLOW_RMARY2_POST");
			
				case 106:
					return joaat("CSTAG_FLOW_RMOB01_POST");
			
				case 107:
					return joaat("CSTAG_FLOW_RMOB02_POST");
			
				case 108:
					return joaat("CSTAG_FLOW_RMNR1_POST");
			
				case 112:
					return joaat("CSTAG_FLOW_RMUD31_POST");
			
				case 113:
					return joaat("CSTAG_FLOW_RMUD32_POST");
			
				case 114:
					return joaat("CSTAG_FLOW_RMUD33_POST");
			
				case 115:
					return joaat("CSTAG_FLOW_RNATV1_POST");
			
				case 116:
					return joaat("CSTAG_FLOW_RNATV2_POST");
			
				case 120:
					return joaat("CSTAG_FLOW_RPRSN_POST");
			
				case 134:
					return joaat("CSTAG_FLOW_RSAD1_POST");
			
				case 138:
					return joaat("CSTAG_FLOW_RSTR1_POST");
			
				case 140:
					return joaat("CSTAG_FLOW_RSTR31_POST");
			
				case 142:
					return joaat("CSTAG_FLOW_RSTR33_POST");
			
				default:
					break;
			}
			break;
	
		case 11:
			hash3 = func_17(iParam0);
		
			switch (hash3)
			{
				case joaat("HAI_BANK_ROBBERY_01"):
					return joaat("CSTAG_FLOW_CA_BR01_POST");
			
				case joaat("HAI_HOME_ROBBERY_01"):
					return joaat("CSTAG_FLOW_CA_HR01_POST");
			
				case joaat("HAI_COACH_ROBBERY_01"):
					return joaat("CSTAG_FLOW_CA_CR02_POST");
			
				case joaat("HAI_COACH_ROBBERY_03"):
					return joaat("CSTAG_FLOW_CA_CR01_POST");
			
				case joaat("HAI_COACH_ROBBERY_02"):
					return joaat("CSTAG_FLOW_CA_CR03_POST");
			
				case joaat("HAI_COACH_ROBBERY_04"):
					return joaat("CSTAG_FLOW_CA_CR04_POST");
			
				case joaat("HAI_FISHING_01"):
					return joaat("CSTAG_FLOW_CA_FS01_POST");
			
				case joaat("HAI_FISHING_02"):
					return joaat("CSTAG_FLOW_CA_FS02_POST");
			
				case joaat("HAI_HUNTING_06"):
					return joaat("CSTAG_FLOW_CA_HT06_POST");
			
				default:
					break;
			}
			break;
	}

	return 176656832;
}

int func_818(Hash hParam0, var uParam1) // Position - 0x1ED29 (126249)
{
	*uParam1 = 0;

	switch (hParam0)
	{
		case 5:
			*uParam1 = 45;
			return 60;
	
		case 8:
			*uParam1 = 50;
			return 100;
	
		case 9:
			*uParam1 = 45;
			return 70;
	
		case 10:
			*uParam1 = 30;
			return 60;
	
		case 11:
			*uParam1 = 35;
			return 70;
	
		case 15:
			*uParam1 = 15;
			return 35;
	
		case 19:
			*uParam1 = 25;
			return 50;
	
		case 21:
			*uParam1 = 35;
			return 70;
	
		case 22:
			*uParam1 = 25;
			return 45;
	
		case 23:
			*uParam1 = 30;
			return 60;
	
		case 27:
			*uParam1 = 30;
			return 60;
	
		case 29:
			*uParam1 = 40;
			return 100;
	
		case 30:
			*uParam1 = 50;
			return 100;
	
		case 32:
			*uParam1 = 35;
			return 70;
	
		case 33:
			*uParam1 = 30;
			return 60;
	
		case 35:
			*uParam1 = 50;
			return 70;
	
		case 36:
			*uParam1 = 40;
			return 80;
	
		case 39:
		case 41:
		case 42:
		case 43:
			*uParam1 = 20;
			return 40;
	
		case 47:
			*uParam1 = 30;
			return 60;
	
		case 48:
			*uParam1 = 35;
			return 70;
	
		case 49:
			*uParam1 = 35;
			return 70;
	
		case 58:
			*uParam1 = 30;
			return 60;
	
		case 60:
			*uParam1 = 35;
			return 70;
	
		case 61:
			*uParam1 = 35;
			return 70;
	
		case 62:
			*uParam1 = 35;
			return 70;
	
		case 63:
			*uParam1 = 35;
			return 70;
	
		case 64:
			*uParam1 = 35;
			return 70;
	
		case 65:
			*uParam1 = 35;
			return 70;
	
		case 66:
			*uParam1 = 35;
			return 70;
	
		case 67:
			*uParam1 = 35;
			return 70;
	
		case 68:
			*uParam1 = 35;
			return 70;
	
		case 70:
			*uParam1 = 35;
			return 70;
	
		case 73:
			*uParam1 = 35;
			return 70;
	
		case 76:
			*uParam1 = 35;
			return 70;
	}

	return 120;
}

int func_819(int iParam0, int iParam1, int iParam2) // Position - 0x1EFD7 (126935)
{
	if (iParam0 > iParam2)
		return iParam2;
	else if (iParam0 < iParam1)
		return iParam1;

	return iParam0;
}

void func_820(BOOL bParam0) // Position - 0x1EFFC (126972)
{
	if (bParam0)
		Global_1894899 = Global_1894899 | 64;
	else
		Global_1894899 = Global_1894899 - Global_1894899 & 64;

	return;
}

void func_821(int iParam0, int iParam1, BOOL bParam2) // Position - 0x1F027 (127015)
{
	int num;

	num = iParam0 * 1000;

	if (num + MISC::GET_GAME_TIMER() > Global_1327479.f_4)
	{
		func_1193(iParam0, iParam1, bParam2);
	}
	else
	{
		num = num / 2;
	
		if (num + MISC::GET_GAME_TIMER() > Global_1327479.f_5)
			Global_1327479.f_5 = MISC::GET_GAME_TIMER() + num;
	}

	return;
}

int func_822(Hash hParam0, var uParam1) // Position - 0x1F076 (127094)
{
	*uParam1 = 0;

	switch (hParam0)
	{
		case 0:
			*uParam1 = 45;
			return 75;
	
		case 5:
			*uParam1 = 50;
			return 100;
	
		case 6:
			*uParam1 = 30;
			return 50;
	
		case 8:
			*uParam1 = 45;
			return 75;
	
		case 9:
			*uParam1 = 45;
			return 75;
	
		case 10:
			*uParam1 = 45;
			return 75;
	
		case 21:
			*uParam1 = 30;
			return 50;
	
		case 24:
			*uParam1 = 30;
			return 50;
	
		case 25:
			*uParam1 = 30;
			return 50;
	
		case 26:
			*uParam1 = 30;
			return 50;
	
		case 27:
			*uParam1 = 30;
			return 50;
	
		case 28:
			*uParam1 = 30;
			return 50;
	
		case 30:
			*uParam1 = 30;
			return 50;
	
		case 31:
			*uParam1 = 30;
			return 50;
	
		case 32:
			*uParam1 = 30;
			return 50;
	
		case 33:
			*uParam1 = 30;
			return 50;
	
		case 34:
			*uParam1 = 30;
			return 50;
	
		case 35:
			*uParam1 = 30;
			return 50;
	
		case 36:
			*uParam1 = 30;
			return 50;
	
		case 38:
			*uParam1 = 30;
			return 45;
	
		case 39:
			*uParam1 = 30;
			return 45;
	
		case 40:
			*uParam1 = 30;
			return 45;
	
		case 41:
			*uParam1 = 30;
			return 45;
	
		case 42:
			*uParam1 = 30;
			return 45;
	
		case 43:
			*uParam1 = 30;
			return 45;
	
		case 44:
			*uParam1 = 30;
			return 45;
	
		case 45:
			*uParam1 = 30;
			return 45;
	
		case 46:
			*uParam1 = 30;
			return 45;
	
		case 47:
			*uParam1 = 30;
			return 45;
	
		case 48:
			*uParam1 = 30;
			return 45;
	
		case 49:
			*uParam1 = 30;
			return 45;
	
		case 50:
			*uParam1 = 30;
			return 45;
	
		case 51:
			*uParam1 = 30;
			return 45;
	
		case 55:
			*uParam1 = 45;
			return 75;
	
		case 59:
			*uParam1 = 15;
			return 35;
	
		case 60:
			*uParam1 = 0;
			return 0;
	
		case 61:
			*uParam1 = 15;
			return 35;
	
		case 66:
			*uParam1 = 30;
			return 50;
	
		case 67:
			*uParam1 = 50;
			return 100;
	
		case 74:
			*uParam1 = 45;
			return 75;
	
		case 75:
			*uParam1 = 30;
			return 50;
	
		case 77:
			*uParam1 = 30;
			return 50;
	
		case 78:
			*uParam1 = 30;
			return 50;
	
		case 82:
			*uParam1 = 30;
			return 50;
	
		case 83:
			*uParam1 = 30;
			return 50;
	
		case 84:
			*uParam1 = 45;
			return 75;
	
		case 85:
			*uParam1 = 45;
			return 75;
	
		case 89:
			*uParam1 = 30;
			return 50;
	
		case 93:
			*uParam1 = 30;
			return 50;
	
		case 94:
			*uParam1 = 20;
			return 30;
	
		case 97:
			*uParam1 = 15;
			return 35;
	
		case 98:
			*uParam1 = 30;
			return 50;
	
		case 99:
			*uParam1 = 30;
			return 50;
	
		case 105:
			*uParam1 = 30;
			return 50;
	
		case 106:
			*uParam1 = 20;
			return 35;
	
		case 107:
			*uParam1 = 20;
			return 35;
	
		case 112:
			*uParam1 = 10;
			return 20;
	
		case 113:
			*uParam1 = 25;
			return 45;
	
		case 114:
			*uParam1 = 10;
			return 20;
	
		case 115:
			*uParam1 = 30;
			return 60;
	
		case 119:
			*uParam1 = 45;
			return 75;
	
		case 124:
			*uParam1 = 30;
			return 50;
	
		case 125:
			*uParam1 = 30;
			return 50;
	
		case 127:
			*uParam1 = 30;
			return 50;
	
		case 128:
			*uParam1 = 30;
			return 50;
	
		case 131:
			*uParam1 = 30;
			return 50;
	
		case 133:
			*uParam1 = 30;
			return 50;
	
		case 136:
			*uParam1 = 30;
			return 50;
	
		case 137:
			*uParam1 = 40;
			return 80;
	
		case 138:
			*uParam1 = 30;
			return 50;
	
		case 139:
			*uParam1 = 30;
			return 50;
	
		case 140:
			*uParam1 = 30;
			return 50;
	
		case 141:
			*uParam1 = 30;
			return 50;
	
		case 142:
			*uParam1 = 30;
			return 50;
	
		case 146:
			*uParam1 = 30;
			return 50;
	}

	return 120;
}

BOOL func_823(Hash hParam0) // Position - 0x1F61B (128539)
{
	switch (hParam0)
	{
		case 57:
		case 125:
		case 150:
			return true;
	}

	return false;
}

void func_824(int iParam0, int iParam1, int iParam2, const char* sParam3, Entity eParam4, BOOL bParam5, int iParam6, BOOL bParam7) // Position - 0x1F645 (128581)
{
	int num;
	int num2;
	int i;

	if (func_2() != -1)
		return;

	if (Global_36616 && func_1194(iParam1) != false)
		return;

	num = func_1195(iParam0);
	num = BUILTIN::ROUND((float)num * iParam6);

	if (iParam1 != joaat("honor_event_ambient_kill") && iParam1 != joaat("honor_event_ambient_ko") && iParam1 != joaat("honor_event_kill_vermin") && iParam1 != joaat("honor_event_kill_farm_animal") && iParam1 != joaat("honor_event_kill_horse") && iParam1 != joaat("honor_event_trampled_innocent") && iParam1 != joaat("honor_event_abandon_animals"))
	{
		func_1196(num, false, iParam0, iParam1, sParam3, eParam4, bParam5, bParam7);
	}
	else
	{
		num2 = -1;
	
		for (i = 0; i < 3; i = i + 1)
		{
			if (num2 < 0)
				if (Global_1347477.f_155[i /*6*/] == 0)
					num2 = i;
		}
	
		if (num2 >= 0)
			func_1197(num2, num, iParam0, iParam1, eParam4, bParam5);
		else
			func_1196(num, true, iParam0, iParam1, sParam3, eParam4, bParam5, false);
	}

	return;
}

int func_825(int iParam0) // Position - 0x1F744 (128836)
{
	switch (iParam0)
	{
		case 4:
			return 120;
	}

	return 60;
}

void func_826() // Position - 0x1F764 (128868)
{
	int num;

	SOCIALCLUBFEED::_SC_FEED_SUBMIT_PRESET_MESSAGE(2, 1);

	if (MISC::IS_ORBIS_VERSION())
	{
		num = func_1198(13);
		Global_1898441[num /*38*/] = 13;
		TEXT_LABEL_ASSIGN_STRING(&(Global_1898441[num /*38*/].f_2), "AF_WIN2_TITLE", 24);
		TEXT_LABEL_ASSIGN_STRING(&(Global_1898441[num /*38*/].f_18), "AF_CAP1", 24);
		TEXT_LABEL_ASSIGN_STRING(&(Global_1898441[num /*38*/].f_21), "AF_WIN2_COM", 24);
	}

	return;
}

void func_827() // Position - 0x1F7BC (128956)
{
	if (func_2() != -1)
		return;

	func_1199();
	func_1200();
	func_1201();
	func_1202();
	func_1203();
	func_1204();
	func_1205();
	return;
}

void func_828(Hash hParam0) // Position - 0x1F7EB (129003)
{
	int i;
	int j;
	Hash hash;
	BOOL flag;
	Hash hash2;
	BOOL flag2;
	int k;
	var unk3;

	func_299(hParam0, 1, true, -142743235, true);

	if (func_1206(hParam0))
		func_1072(hParam0, true, true);

	flag = false;
	flag2 = false;
	k = func_700(func_1207(hParam0), 1);

	if (k >= 39)
		flag2 = true;

	func_1208(joaat("MPC_SP_DEFAULT_INTER_OUTFIT_TYPES"));

	for (j = 0; j < 39; j = j + 1)
	{
		hash2 = Global_1946054.f_57[j /*11*/];
		Global_1946054.f_1616.f_1[j /*3*/] = { hash2 };
		Global_1946054.f_1616.f_1[j /*3*/].f_2 = Global_1946054.f_1497.f_1[j /*3*/].f_2 || Global_1946054.f_1378.f_1[j /*3*/].f_2;
	}

	if (func_693() == -2125499975)
		hash = 2020890174;
	else
		hash = 1105329772;

	func_1209(&(Global_1946054.f_1616), hash, &unk3, true, false, false, 0);
	func_1209(&(Global_1946054.f_1616), 211609491, &unk3, true, false, false, 0);
	Global_1946054.f_1616.f_1[8 /*3*/] = { func_1210(8, 0) };
	Global_1946054.f_1616.f_1[9 /*3*/] = { func_1210(9, 0) };
	Global_1946054.f_1616.f_1[0 /*3*/] = { func_1210(0, 0) };
	Global_1946054.f_1616.f_1[2 /*3*/] = { func_1210(2, 0) };
	Global_1946054.f_1616.f_1[3 /*3*/] = { func_1210(3, 0) };
	Global_1946054.f_1616.f_1[1 /*3*/] = { func_1210(1, 0) };
	Global_1946054.f_1616.f_1[5 /*3*/] = { func_1210(5, 0) };
	Global_1946054.f_1616.f_1[6 /*3*/] = { func_1210(6, 0) };
	Global_1946054.f_1616.f_1[7 /*3*/] = { func_1210(7, 0) };

	for (i = 0; i < 5; i = i + 1)
	{
		if (flag2)
		{
			for (k = 0; k < 39; k = k + 1)
			{
				if (hParam0 == func_1211(k, i))
				{
					func_1212(&Global_1946054.f_1616.f_1[k /*3*/], k, i);
					break;
				}
			}
		}
		else if (hParam0 == func_1211(k, i))
		{
			func_1212(&Global_1946054.f_1616.f_1[k /*3*/], k, i);
		}
	}

	if (flag2)
	{
		for (k = 0; k < 39; k = k + 1)
		{
			if (hParam0 == Global_1946054.f_1497.f_1[k /*3*/])
			{
				Global_1946054.f_1497.f_1[k /*3*/] = { Global_1946054.f_1616.f_1[k /*3*/] };
				flag = true;
			}
		
			if (hParam0 == Global_26796.f_627.f_1.f_1.f_1[k /*3*/])
			{
				Global_26796.f_627.f_1.f_1.f_1[k /*3*/] = { Global_1946054.f_1616.f_1[k /*3*/] };
				flag = true;
			}
		
			if (flag)
				break;
		}
	}
	else
	{
		if (hParam0 == Global_1946054.f_1497.f_1[k /*3*/])
			Global_1946054.f_1497.f_1[k /*3*/] = { Global_1946054.f_1616.f_1[k /*3*/] };
	
		if (hParam0 == Global_26796.f_627.f_1.f_1.f_1[k /*3*/])
			Global_26796.f_627.f_1.f_1.f_1[k /*3*/] = { Global_1946054.f_1616.f_1[k /*3*/] };
	}

	for (j = 0; j < 39; j = j + 1)
	{
		Global_1946054.f_1378.f_1[j /*3*/] = { Global_1946054.f_1616.f_1[j /*3*/] };
	}

	return;
}

void func_829() // Position - 0x1FB33 (129843)
{
	int i;
	Hash hash;
	int num;
	int num2;

	num2 = 16;

	for (i = 0; i < 5; i = i + 1)
	{
		hash = func_1211(num2, i);
	
		if (hash == Global_1946054.f_57[num2 /*11*/] || hash == 0)
		{
			if (func_693() == -2125499975 || func_693() == -449205311)
			{
				num = joaat("CLOTHING_SP_SHIRT_BOUNTY01_VARIATION_01");
				num.f_1 = 1530758430;
				func_1212(&num, num2, i);
			}
			else
			{
				num = 1734931872;
				num.f_1 = joaat("base");
				func_1212(&num, num2, i);
			}
		}
	}

	num = joaat("CLOTHING_SP_SHIRT_BOUNTY01_VARIATION_01");
	num.f_1 = 1530758430;

	if (Global_1946054.f_57[num2 /*11*/] == Global_26796.f_627.f_1.f_1.f_1[num2 /*3*/] || 0 == Global_26796.f_627.f_1.f_1.f_1[num2 /*3*/])
		Global_26796.f_627.f_1.f_1.f_1[num2 /*3*/] = { num };

	return;
}

void func_830() // Position - 0x1FC25 (130085)
{
	int num;

	SOCIALCLUBFEED::_SC_FEED_SUBMIT_PRESET_MESSAGE(2, 2);

	if (MISC::IS_ORBIS_VERSION())
	{
		num = func_1198(14);
		Global_1898441[num /*38*/] = 14;
		TEXT_LABEL_ASSIGN_STRING(&(Global_1898441[num /*38*/].f_2), "AF_MUD1_TITLE", 24);
		TEXT_LABEL_ASSIGN_STRING(&(Global_1898441[num /*38*/].f_18), "AF_CAP1", 24);
		TEXT_LABEL_ASSIGN_STRING(&(Global_1898441[num /*38*/].f_21), "AF_MUD1_COM", 24);
	}

	return;
}

char* func_831(int iParam0, BOOL bParam1) // Position - 0x1FC7D (130173)
{
	switch (iParam0)
	{
		case 0:
			return "COMP_DUTCH";
	
		case 1:
			return "COMP_JOHN";
	
		case 2:
			return "COMP_JAVIER";
	
		case 3:
			return "COMP_BILL";
	
		case 4:
			return "COMP_UNCLE";
	
		case 5:
			return "COMP_HOSEA";
	
		case 6:
			return "COMP_MICAH";
	
		case 7:
			return "COMP_CHARLES";
	
		case 8:
			return "COMP_SEAN";
	
		case 9:
			return "COMP_LENNY";
	
		case 10:
			return "COMP_KIERAN";
	
		case 11:
			return "COMP_SADIE";
	
		case 12:
			if (func_226(Global_1835011[59 /*74*/].f_1, true) || func_226(Global_1347702[1 /*49*/].f_15, true) || func_467(Global_1347702[1 /*49*/].f_15))
				return "COMP_RUFUS";
			else if (func_883(joaat("CSTAG_FLOW_DOG_IN_CAMP_POST"), true))
				return "COMP_CAIN";
		
			return "COMP_DOG";
	
		case 13:
			return "COMP_ABIGAIL";
	
		case 14:
			return "COMP_JACK";
	
		case 15:
			return "COMP_MARY_BETH";
	
		case 16:
			return "COMP_MOLLY_OSHEA";
	
		case 17:
			return "COMP_PEARSON";
	
		case 18:
			return "COMP_STRAUSS";
	
		case 19:
			return "COMP_SUSAN_GRIMSHAW";
	
		case 20:
			return "COMP_KAREN";
	
		case 21:
			if (bParam1)
				return "COMP_SWANSON_S";
			else
				return "COMP_SWANSON";
			break;
	
		case 22:
			return "COMP_TILLY";
	
		case 23:
			return "COMP_TRELAWNY";
	
		case 24:
			return "COMP_CLEET";
	
		case 25:
			return "COMP_JOE";
	
		case 26:
			return "COMP_EAGLE_FLIES";
	}

	return "";
}

void func_832(Hash hParam0, BOOL bParam1, BOOL bParam2) // Position - 0x1FE59 (130649)
{
	int num;
	int i;

	num = func_700(hParam0, 1);
	func_1213(&Global_1946054.f_1497.f_1[num /*3*/], 2, 6);
	func_1213(&Global_1946054.f_1378.f_1[num /*3*/], 2, 6);

	if (bParam1)
	{
		Global_1946054.f_1497.f_1[num /*3*/] = Global_1946054.f_57[num /*11*/];
		Global_1946054.f_1497.f_1[num /*3*/].f_1 = 0;
		Global_1946054.f_1378.f_1[num /*3*/] = { Global_1946054.f_1497.f_1[num /*3*/] };
	
		if (bParam2)
			func_325(17, hParam0, 0, 0, false);
	}

	if (func_2() == -1)
	{
		for (i = 0; i < 5; i = i + 1)
		{
			func_1213(&Global_26796.f_26[i /*120*/].f_1.f_1[num /*3*/], 2, 6);
		
			if (bParam1)
			{
				Global_26796.f_26[i /*120*/].f_1.f_1[num /*3*/] = Global_1946054.f_57[num /*11*/];
				Global_26796.f_26[i /*120*/].f_1.f_1[num /*3*/].f_1 = 0;
			}
		}
	}
	else
	{
		for (i = 0; i < 5; i = i + 1)
		{
			func_1213(&Global_36638.f_45.f_350.f_26[i /*120*/].f_1.f_1[num /*3*/], 2, 6);
		
			if (bParam1)
			{
				Global_36638.f_45.f_350.f_26[i /*120*/].f_1.f_1[num /*3*/] = Global_1946054.f_57[num /*11*/];
				Global_36638.f_45.f_350.f_26[i /*120*/].f_1.f_1[num /*3*/].f_1 = 0;
			}
		}
	}

	return;
}

void func_833() // Position - 0x1FFBE (131006)
{
	int num;

	SOCIALCLUBFEED::_SC_FEED_SUBMIT_PRESET_MESSAGE(2, 5);

	if (MISC::IS_ORBIS_VERSION())
	{
		num = func_1198(17);
		Global_1898441[num /*38*/] = 17;
		TEXT_LABEL_ASSIGN_STRING(&(Global_1898441[num /*38*/].f_2), "AF_BRA2_TITLE", 24);
		TEXT_LABEL_ASSIGN_STRING(&(Global_1898441[num /*38*/].f_18), "AF_CAP1", 24);
		TEXT_LABEL_ASSIGN_STRING(&(Global_1898441[num /*38*/].f_21), "AF_BRA2_COM", 24);
	}

	return;
}

void func_834() // Position - 0x20017 (131095)
{
	int num;

	SOCIALCLUBFEED::_SC_FEED_SUBMIT_PRESET_MESSAGE(2, 6);

	if (MISC::IS_ORBIS_VERSION())
	{
		num = func_1198(18);
		Global_1898441[num /*38*/] = 18;
		TEXT_LABEL_ASSIGN_STRING(&(Global_1898441[num /*38*/].f_2), "AF_BRA3_TITLE", 24);
		TEXT_LABEL_ASSIGN_STRING(&(Global_1898441[num /*38*/].f_18), "AF_CAP1", 24);
		TEXT_LABEL_ASSIGN_STRING(&(Global_1898441[num /*38*/].f_21), "AF_BRA3_COM", 24);
	}

	return;
}

int func_835(Ped pedParam0, Hash hParam1, Hash hParam2, int iParam3, BOOL bParam4, BOOL bParam5) // Position - 0x2006F (131183)
{
	var unk;

	if (iParam3 == -358215195)
	{
		unk = { func_698(hParam1, true, false) };
		iParam3 = func_699(unk.f_4);
	
		if (iParam3 == -358215195)
			return 0;
	}

	func_1214(iParam3);
	return func_362(pedParam0, hParam1, hParam2, iParam3, bParam4, bParam5, true, false, true, false);
}

BOOL func_836(int iParam0, int iParam1) // Position - 0x200BF (131263)
{
	if (!func_1215(iParam0))
		return false;

	if (iParam1 == -1 || iParam1 < 0 || iParam1 > 179)
		iParam1 = func_1216(iParam0);

	if (iParam1 == -1)
		return false;

	return func_1217(&Global_40.f_9910[iParam1 /*6*/], 4);
}

void func_837(int iParam0, Hash hParam1, BOOL bParam2) // Position - 0x20115 (131349)
{
	int num;

	if (!func_1215(iParam0))
		return;

	if (!func_71(hParam1))
		return;

	if (func_80(hParam1, true))
		return;

	num = func_1216(iParam0);

	if (num == -1)
		return;

	if (func_836(iParam0, -1))
		return;
	else
		func_1218(&Global_40.f_9910[num /*6*/], 2);

	Global_40.f_9910[num /*6*/].f_4 = hParam1;

	if (bParam2)
		if (!func_14(0, false, true))
			func_510(false, 17);

	return;
}

void func_838() // Position - 0x20199 (131481)
{
	int num;

	SOCIALCLUBFEED::_SC_FEED_SUBMIT_PRESET_MESSAGE(2, 7);

	if (MISC::IS_ORBIS_VERSION())
	{
		num = func_1198(19);
		Global_1898441[num /*38*/] = 19;
		TEXT_LABEL_ASSIGN_STRING(&(Global_1898441[num /*38*/].f_2), "AF_MOB5_TITLE", 24);
		TEXT_LABEL_ASSIGN_STRING(&(Global_1898441[num /*38*/].f_18), "AF_CAP1", 24);
		TEXT_LABEL_ASSIGN_STRING(&(Global_1898441[num /*38*/].f_21), "AF_MOB5_COM", 24);
	}

	return;
}

void func_839() // Position - 0x201F1 (131569)
{
	int num;

	SOCIALCLUBFEED::_SC_FEED_SUBMIT_PRESET_MESSAGE(2, 8);

	if (MISC::IS_ORBIS_VERSION())
	{
		num = func_1198(20);
		Global_1898441[num /*38*/] = 20;
		TEXT_LABEL_ASSIGN_STRING(&(Global_1898441[num /*38*/].f_2), "AF_SAI1_TITLE", 24);
		TEXT_LABEL_ASSIGN_STRING(&(Global_1898441[num /*38*/].f_18), "AF_CAP1", 24);
		TEXT_LABEL_ASSIGN_STRING(&(Global_1898441[num /*38*/].f_21), "AF_SAI1_COM", 24);
	}

	return;
}

BOOL func_840() // Position - 0x2024A (131658)
{
	return UNLOCK::UNLOCK_IS_UNLOCKED(joaat("SP_GAME_CONTENT_EDITION_SPECIAL"));
}

void func_841() // Position - 0x2025B (131675)
{
	int num;

	SOCIALCLUBFEED::_SC_FEED_SUBMIT_PRESET_MESSAGE(2, 9);

	if (MISC::IS_ORBIS_VERSION())
	{
		num = func_1198(21);
		Global_1898441[num /*38*/] = 21;
		TEXT_LABEL_ASSIGN_STRING(&(Global_1898441[num /*38*/].f_2), "AF_GUA1_TITLE", 24);
		TEXT_LABEL_ASSIGN_STRING(&(Global_1898441[num /*38*/].f_18), "AF_CAP1", 24);
		TEXT_LABEL_ASSIGN_STRING(&(Global_1898441[num /*38*/].f_21), "AF_GUA1_COM", 24);
	}

	return;
}

void func_842() // Position - 0x202B4 (131764)
{
	int num;

	SOCIALCLUBFEED::_SC_FEED_SUBMIT_PRESET_MESSAGE(2, 10);

	if (MISC::IS_ORBIS_VERSION())
	{
		num = func_1198(22);
		Global_1898441[num /*38*/] = 22;
		TEXT_LABEL_ASSIGN_STRING(&(Global_1898441[num /*38*/].f_2), "AF_GUA3_TITLE", 24);
		TEXT_LABEL_ASSIGN_STRING(&(Global_1898441[num /*38*/].f_18), "AF_CAP1", 24);
		TEXT_LABEL_ASSIGN_STRING(&(Global_1898441[num /*38*/].f_21), "AF_GUA3_COM", 24);
	}

	return;
}

void func_843() // Position - 0x2030D (131853)
{
	int num;

	SOCIALCLUBFEED::_SC_FEED_SUBMIT_PRESET_MESSAGE(2, 12);

	if (MISC::IS_ORBIS_VERSION())
	{
		num = func_1198(24);
		Global_1898441[num /*38*/] = 24;
		TEXT_LABEL_ASSIGN_STRING(&(Global_1898441[num /*38*/].f_2), "AF_ODR5_TITLE", 24);
		TEXT_LABEL_ASSIGN_STRING(&(Global_1898441[num /*38*/].f_18), "AF_CAP1", 24);
		TEXT_LABEL_ASSIGN_STRING(&(Global_1898441[num /*38*/].f_21), "AF_ODR5_COM", 24);
	}

	return;
}

void func_844() // Position - 0x20366 (131942)
{
	int num;

	SOCIALCLUBFEED::_SC_FEED_SUBMIT_PRESET_MESSAGE(2, 13);

	if (MISC::IS_ORBIS_VERSION())
	{
		num = func_1198(25);
		Global_1898441[num /*38*/] = 25;
		TEXT_LABEL_ASSIGN_STRING(&(Global_1898441[num /*38*/].f_2), "AF_FIN1_TITLE", 24);
		TEXT_LABEL_ASSIGN_STRING(&(Global_1898441[num /*38*/].f_18), "AF_CAP1", 24);
		TEXT_LABEL_ASSIGN_STRING(&(Global_1898441[num /*38*/].f_21), "AF_FIN1_COM", 24);
	}

	return;
}

void func_845() // Position - 0x203BF (132031)
{
	int num;

	SOCIALCLUBFEED::_SC_FEED_SUBMIT_PRESET_MESSAGE(2, 14);

	if (MISC::IS_ORBIS_VERSION())
	{
		num = func_1198(27);
		Global_1898441[num /*38*/] = 27;
		TEXT_LABEL_ASSIGN_STRING(&(Global_1898441[num /*38*/].f_2), "AF_MAR51_TITLE", 24);
		TEXT_LABEL_ASSIGN_STRING(&(Global_1898441[num /*38*/].f_18), "AF_CAP1", 24);
		TEXT_LABEL_ASSIGN_STRING(&(Global_1898441[num /*38*/].f_21), "AF_MAR51_COM", 24);
	}

	return;
}

void func_846() // Position - 0x20418 (132120)
{
	int num;

	SOCIALCLUBFEED::_SC_FEED_SUBMIT_PRESET_MESSAGE(2, 15);

	if (MISC::IS_ORBIS_VERSION())
	{
		num = func_1198(28);
		Global_1898441[num /*38*/] = 28;
		TEXT_LABEL_ASSIGN_STRING(&(Global_1898441[num /*38*/].f_2), "AF_ABI21_TITLE", 24);
		TEXT_LABEL_ASSIGN_STRING(&(Global_1898441[num /*38*/].f_18), "AF_CAP1", 24);
		TEXT_LABEL_ASSIGN_STRING(&(Global_1898441[num /*38*/].f_21), "AF_ABI_21_COM", 24);
	}

	return;
}

BOOL func_847(Hash hParam0) // Position - 0x20471 (132209)
{
	return COLLECTION::_COLLECTABLE_GET_NUM_TURNED_IN(hParam0) > 0;
}

BOOL func_848(int iParam0) // Position - 0x20481 (132225)
{
	return Global_40.f_12019.f_4 && iParam0 != false;
}

void func_849(int iParam0) // Position - 0x20496 (132246)
{
	if (func_6(32768))
		return;

	if (iParam0 < 0)
	{
		func_1005(MISC::VAR_STRING(2, "MISSION_COMPLETE_BANK_FEED", MISC::ABSI(iParam0)), "itemtype_textures", MISC::GET_HASH_KEY("ITEMTYPE_BANK_DEBT"), 0, joaat("COLOR_PURE_WHITE"), "Transaction_Feed_Sounds", "Transaction_Positive", 0, true);
		Global_1879514.f_14 = 1;
		Global_1879514.f_15 = 0;
	}
	else
	{
		func_1005(MISC::VAR_STRING(2, "MISSION_COMPLETE_LOAN_FEED", iParam0), "itemtype_textures", MISC::GET_HASH_KEY("ITEMTYPE_BANK_DEBT"), 0, joaat("COLOR_PURE_WHITE"), "Transaction_Feed_Sounds", "Transaction_Negative", 0, true);
		Global_1879514.f_14 = 0;
		Global_1879514.f_15 = 1;
	}

	return;
}

void func_850() // Position - 0x2052D (132397)
{
	int num;

	SOCIALCLUBFEED::_SC_FEED_SUBMIT_PRESET_MESSAGE(2, 16);

	if (MISC::IS_ORBIS_VERSION())
	{
		num = func_1198(29);
		Global_1898441[num /*38*/] = 29;
		TEXT_LABEL_ASSIGN_STRING(&(Global_1898441[num /*38*/].f_2), "AF_BEE22_TITLE", 24);
		TEXT_LABEL_ASSIGN_STRING(&(Global_1898441[num /*38*/].f_18), "AF_CAP1", 24);
		TEXT_LABEL_ASSIGN_STRING(&(Global_1898441[num /*38*/].f_21), "AF_BEE22_COM", 24);
	}

	return;
}

void func_851() // Position - 0x20586 (132486)
{
	int num;

	SOCIALCLUBFEED::_SC_FEED_SUBMIT_PRESET_MESSAGE(2, 17);

	if (MISC::IS_ORBIS_VERSION())
	{
		num = func_1198(26);
		Global_1898441[num /*38*/] = 26;
		TEXT_LABEL_ASSIGN_STRING(&(Global_1898441[num /*38*/].f_2), "AF_FIN2_TITLE", 24);
		TEXT_LABEL_ASSIGN_STRING(&(Global_1898441[num /*38*/].f_18), "AF_CAP1", 24);
		TEXT_LABEL_ASSIGN_STRING(&(Global_1898441[num /*38*/].f_21), "AF_FIN2_COM", 24);
	}

	return;
}

void func_852() // Position - 0x205DF (132575)
{
	int num;

	SOCIALCLUBFEED::_SC_FEED_SUBMIT_PRESET_MESSAGE(2, 11);

	if (MISC::IS_ORBIS_VERSION())
	{
		num = func_1198(23);
		Global_1898441[num /*38*/] = 23;
		TEXT_LABEL_ASSIGN_STRING(&(Global_1898441[num /*38*/].f_2), "AF_DOC_TITLE", 24);
		TEXT_LABEL_ASSIGN_STRING(&(Global_1898441[num /*38*/].f_18), "AF_CAP1", 24);
		TEXT_LABEL_ASSIGN_STRING(&(Global_1898441[num /*38*/].f_21), "AF_DOC_COM", 24);
	}

	return;
}

void func_853() // Position - 0x20638 (132664)
{
	int num;

	SOCIALCLUBFEED::_SC_FEED_SUBMIT_PRESET_MESSAGE(2, 3);

	if (MISC::IS_ORBIS_VERSION())
	{
		num = func_1198(15);
		Global_1898441[num /*38*/] = 15;
		TEXT_LABEL_ASSIGN_STRING(&(Global_1898441[num /*38*/].f_2), "AF_DOW3_TITLE", 24);
		TEXT_LABEL_ASSIGN_STRING(&(Global_1898441[num /*38*/].f_18), "AF_CAP1", 24);
		TEXT_LABEL_ASSIGN_STRING(&(Global_1898441[num /*38*/].f_21), "AF_DOW3_COM", 24);
	}

	return;
}

void func_854() // Position - 0x20690 (132752)
{
	int num;

	SOCIALCLUBFEED::_SC_FEED_SUBMIT_PRESET_MESSAGE(2, 4);

	if (MISC::IS_ORBIS_VERSION())
	{
		num = func_1198(16);
		Global_1898441[num /*38*/] = 16;
		TEXT_LABEL_ASSIGN_STRING(&(Global_1898441[num /*38*/].f_2), "AF_DUT1_TITLE", 24);
		TEXT_LABEL_ASSIGN_STRING(&(Global_1898441[num /*38*/].f_18), "AF_CAP1", 24);
		TEXT_LABEL_ASSIGN_STRING(&(Global_1898441[num /*38*/].f_21), "AF_DUT1_COM", 24);
	}

	return;
}

void func_855() // Position - 0x206E8 (132840)
{
	if (func_1219() > 1)
	{
		func_1220();
	}
	else
	{
		if (!UNLOCK::UNLOCK_IS_VISIBLE(joaat("sp_chal_band_root")))
		{
			UNLOCK::UNLOCK_SET_VISIBLE(joaat("sp_chal_band_root"), true);
			func_293(444, true);
		}
	
		if (!UNLOCK::UNLOCK_IS_VISIBLE(joaat("sp_chal_herb_root")))
		{
			UNLOCK::UNLOCK_SET_VISIBLE(joaat("sp_chal_herb_root"), true);
			func_293(447, true);
		}
	
		if (!UNLOCK::UNLOCK_IS_VISIBLE(joaat("sp_chal_horse_root")))
		{
			UNLOCK::UNLOCK_SET_VISIBLE(joaat("sp_chal_horse_root"), true);
			func_293(448, true);
		}
	
		if (!UNLOCK::UNLOCK_IS_VISIBLE(joaat("sp_chal_shot_root")))
		{
			UNLOCK::UNLOCK_SET_VISIBLE(joaat("sp_chal_shot_root"), true);
			func_293(450, true);
		}
	
		if (!UNLOCK::UNLOCK_IS_VISIBLE(joaat("sp_chal_weap_root")))
		{
			UNLOCK::UNLOCK_SET_VISIBLE(joaat("sp_chal_weap_root"), true);
			func_293(452, true);
		}
	}

	return;
}

BOOL func_856(Hash hParam0) // Position - 0x20798 (133016)
{
	return func_870(hParam0, 4, true);
}

void func_857(int iParam0) // Position - 0x207A8 (133032)
{
	var statId;

	if (iParam0 < 0)
		iParam0 = 0;

	Global_40.f_4283.f_326 = iParam0;
	statId = { func_759(joaat("BANK_DEBT_CASH")) };
	STATS::STAT_ID_SET_INT(&statId, iParam0, true);
	return;
}

void func_858(int iParam0) // Position - 0x207DB (133083)
{
	Hash hash;
	Hash hash2;
	BOOL flag;

	if (func_6(32768))
		return;

	if (!func_20(iParam0))
		return;

	func_888(&Global_1935630, 8192);
	flag = true;

	switch (func_772(iParam0))
	{
		case 1:
			func_567(func_568(joaat("completed"), joaat("missions")), 1);
			hash = func_17(iParam0);
			func_567(func_759(joaat("MISSIONS_PROGRESSED")), 1);
		
			switch (func_1167(hash))
			{
				case 0:
					func_567(func_568(joaat("completed"), joaat("missions_chp1")), 1);
					break;
			
				case 1:
					func_567(func_568(joaat("completed"), joaat("missions_chp2")), 1);
					break;
			
				case 2:
					func_567(func_568(joaat("completed"), joaat("missions_chp3")), 1);
					break;
			
				case 3:
					func_567(func_568(joaat("completed"), joaat("missions_chp4")), 1);
					break;
			
				case 4:
					func_567(func_568(joaat("completed"), joaat("missions_chp5")), 1);
					break;
			
				case 5:
					func_567(func_568(joaat("completed"), joaat("missions_chp6")), 1);
					break;
			
				case 6:
					func_567(func_568(joaat("completed"), joaat("missions_chp7")), 1);
					break;
			
				case 7:
					func_567(func_568(joaat("completed"), joaat("missions_chp8")), 1);
					break;
			
				case 8:
					func_567(func_568(joaat("completed"), joaat("missions_chp9")), 1);
					break;
			
				default:
					flag = false;
					break;
			}
		
			if (hash == 7)
				func_567(func_568(joaat("completed"), joaat("rc_strands_bounty")), 1);
		
			if (flag && MISSIONDATA::MISSIONDATA_IS_REQUIRED_STORY_MISSION(MISC::GET_HASH_KEY(&(Global_1835011[hash /*74*/].f_8))))
				func_567(func_568(joaat("completed"), joaat("required_missions")), 1);
			break;
	
		case 8:
			hash2 = func_17(iParam0);
		
			if (func_19(Global_1347702[hash2 /*49*/].f_12, 1))
				func_567(func_759(joaat("MISSIONS_PROGRESSED")), 1);
		
			if (func_19(Global_1347702[hash2 /*49*/].f_12, 4) || hash2 == 59)
				if (func_19(Global_1347702[hash2 /*49*/].f_12, 1))
					func_567(func_568(joaat("completed"), joaat("missions")), 1);
				else
					func_567(func_568(joaat("completed"), joaat("rc")), 1);
		
			if (func_19(Global_1347702[hash2 /*49*/].f_12, 1))
			{
				switch (func_1168(hash2))
				{
					case 0:
						func_567(func_568(joaat("completed"), joaat("missions_chp1")), 1);
						break;
				
					case 1:
						func_567(func_568(joaat("completed"), joaat("missions_chp2")), 1);
						break;
				
					case 2:
						func_567(func_568(joaat("completed"), joaat("missions_chp3")), 1);
						break;
				
					case 3:
						func_567(func_568(joaat("completed"), joaat("missions_chp4")), 1);
						break;
				
					case 4:
						func_567(func_568(joaat("completed"), joaat("missions_chp5")), 1);
						break;
				
					case 5:
						func_567(func_568(joaat("completed"), joaat("missions_chp6")), 1);
						break;
				
					case 6:
						func_567(func_568(joaat("completed"), joaat("missions_chp7")), 1);
						break;
				
					case 7:
						func_567(func_568(joaat("completed"), joaat("missions_chp8")), 1);
						break;
				
					case 8:
						func_567(func_568(joaat("completed"), joaat("missions_chp9")), 1);
						break;
				
					default:
						flag = false;
						break;
				}
			
				if (flag && MISSIONDATA::MISSIONDATA_IS_REQUIRED_STORY_MISSION(MISC::GET_HASH_KEY(&(Global_1347702[hash2 /*49*/].f_3))))
					func_567(func_568(joaat("completed"), joaat("required_missions")), 1);
			}
			else if (func_19(Global_1347702[hash2 /*49*/].f_12, 4))
			{
				if (func_19(Global_1347702[hash2 /*49*/].f_12, 4194304))
				{
				}
				else if (!func_19(Global_1347702[hash2 /*49*/].f_12, 512))
				{
					func_567(func_568(joaat("completed"), joaat("rc_strands")), 1);
				}
				else
				{
					func_567(func_568(joaat("completed"), joaat("rc_strands_bounty")), 1);
				}
			}
			break;
	}

	return;
}

void func_859() // Position - 0x20BE6 (134118)
{
	int num;
	int num2;
	int num3;
	int num4;
	Any data;

	if (func_2() != -1)
		return;

	if (Global_1955825 != 2)
		return;

	if (Global_1955825.f_4)
		return;

	if (!func_3(64))
		return;
	else if (func_88(Global_1935630, 131072))
		return;
	else if (func_14(0, false, true) || func_1143() || func_728())
		return;

	num = func_797();

	if (num == 0 || num == 4 || num == 6 || num == 7)
		return;

	while (SPACTIONPROXY::_SPACTIONPROXY_GET_NEXT_PENDING_BUY_ACTION(&data))
	{
		if (!SPACTIONPROXY::_SPACTIONPROXY_PROCESS_ACTION(data, func_1221(&data, &num2, &num3, &num4)))
			break;
	}

	if (num2 == 1)
		func_806(MISC::VAR_STRING(2, "SHOP_CATALOGUE_DELIVERY"), MISC::VAR_STRING(2, "SHOP_CATALOGUE_PURCHASE_RECEIVED_SINGLE", 1), joaat("hud_toasts"), -576888982, -2, 0, 0, 0, 0, true, true);
	else if (num2 > 1)
		func_806(MISC::VAR_STRING(2, "SHOP_CATALOGUE_DELIVERY"), MISC::VAR_STRING(2, "SHOP_CATALOGUE_PURCHASE_RECEIVED_PLURAL", num2), joaat("hud_toasts"), -576888982, -2, 0, 0, 0, 0, true, true);

	if (num4 > 0)
		func_1088(num4, 0, 0);

	if (num2 > 0)
		func_510(false, -1);

	if (num3 > 0)
		func_441("SHOP_CATALOGUE_PURCHASE_FAILED", 10000, 0, 0, 0, true);

	func_1222(true, false);
	Global_1955825.f_4 = 1;
	return;
}

void func_860(int iParam0, int iParam1, BOOL bParam2, int iParam3, int iParam4, const char* sParam5, int iParam6, int iParam7) // Position - 0x20D4C (134476)
{
	if (func_6(32768))
		return;

	func_688(iParam1, bParam2, iParam3, iParam4, sParam5, iParam6, iParam7, 752097756);

	if (bParam2)
	{
		if (!UNLOCK::UNLOCK_IS_UNLOCKED(joaat("SP_ENDLESS_SUMMER")))
			Global_1879514.f_12 = 1;
		else
			Global_1879514.f_12 = 0;
	
		func_1223(iParam0, iParam1, iParam3, iParam4);
	}

	return;
}

int func_861(int iParam0) // Position - 0x20DA8 (134568)
{
	switch (iParam0)
	{
		case 0:
			return func_961(joaat("REWARD_MONEYSTACK_LARGE"), false, -1);
	
		case 1:
			return func_961(joaat("REWARD_MONEYSTACK_LARGE"), false, -1);
	
		case 2:
			return func_961(joaat("REWARD_MONEYSTACK_LARGE"), false, -1) * 2;
	
		case 4:
			return func_961(joaat("REWARD_MONEYSTACK_LARGE"), false, -1);
	
		case 5:
			return func_961(joaat("REWARD_MONEYSTACK_LARGE"), false, -1);
	
		case 6:
			return func_961(joaat("REWARD_MONEYSTACK_LARGE"), false, -1) * 2;
	
		case 8:
			return func_961(joaat("REWARD_MONEYSTACK_LARGE"), false, -1) * 3;
	
		case 9:
			return func_961(joaat("REWARD_MONEYSTACK_LARGE"), false, -1) * 3;
	
		case 10:
			return func_961(joaat("REWARD_MONEYSTACK_LARGE"), false, -1) * 3;
	
		case 11:
			return func_961(joaat("REWARD_MONEYSTACK_LARGE"), false, -1);
	
		case 12:
			return 75000;
	
		default:
		
	}

	return 0;
}

void func_862(const char* sParam0) // Position - 0x20E98 (134808)
{
	int rating;
	Hash hashKey;

	if (!Global_1879514.f_11)
	{
		rating = func_863();
		hashKey = MISC::GET_HASH_KEY(&sParam0);
	
		if (MISSIONDATA::MISSIONDATA_GET_RATING(hashKey) != 5 && rating == 5)
			if (func_772(Global_1879514.f_1) == 1)
				func_380(5, 1);
			else if (func_772(Global_1879514.f_1) == 8 && func_19(Global_1347702[func_17(Global_1879514.f_1) /*49*/].f_12, 1) || func_19(Global_1347702[func_17(Global_1879514.f_1) /*49*/].f_12, 33554432))
				func_380(5, 1);
	
		MISSIONDATA::_MISSIONDATA_SET_MISSION_RATING(MISC::GET_HASH_KEY(&sParam0), rating);
	}
	else
	{
		MISSIONDATA::_MISSIONDATA_SET_MISSION_RATING(MISC::GET_HASH_KEY(&sParam0), 3);
	}

	return;
}

int func_863() // Position - 0x20F52 (134994)
{
	Hash missionHash;
	int numGoals;
	int numGoalsComplete;
	int num;

	missionHash = func_1224(Global_1879514.f_1);

	if (Global_1425247.f_53)
		return 0;

	if (func_1225(missionHash))
	{
		if (Global_1879514.f_18)
			return Global_1879514.f_19;
	
		numGoals = STATS::CHAL_MISSION_GET_NUM_GOALS(missionHash);
		numGoalsComplete = STATS::CHAL_MISSION_GET_NUM_GOALS_COMPLETE(missionHash);
	
		if (numGoals > 0)
		{
			num = (100 * numGoalsComplete) / numGoals;
		
			if (num >= 100)
				return 5;
			else if (num >= 50)
				return 4;
			else
				return 3;
		}
	}

	return 3;
}

void func_864(eStackSize essParam0, BOOL bParam1) // Position - 0x20FCF (135119)
{
	Global_40.f_490.f_402[essParam0] = Global_40.f_490.f_402[essParam0] - Global_40.f_490.f_402[essParam0] && bParam1;
	return;
}

void func_865(int iParam0) // Position - 0x21002 (135170)
{
	eStackSize i;
	BOOL flag;

	flag = false;

	for (i = 0; i < Global_1347702; i = i + 1)
	{
		if (func_18(i) && Global_1347702[i /*49*/] == iParam0)
		{
			flag = true;
			func_749(i, true);
		}
		else if (flag)
		{
			break;
		}
	}

	return;
}

const char* func_866(int iParam0,  Param1, int iParam2, int iParam3, int iParam4, int iParam5) // Position - 0x21050 (135248)
{
	switch (iParam0)
	{
		case 1:
			return MISC::VAR_STRING(2, Param1, iParam4);
	
		case 2:
			return MISC::VAR_STRING(2, Param1, iParam4, iParam5);
	
		case 3:
			return MISC::VAR_STRING(10, Param1, iParam2);
	
		case 4:
			return MISC::VAR_STRING(42, Param1, iParam2, iParam3);
	}

	return MISC::VAR_STRING(2, func_1226(Param1));
}

void func_867(eStackSize essParam0, const char* sParam1, const char* sParam2, int iParam3) // Position - 0x210C5 (135365)
{
	int num;

	if (Global_1347702[essParam0 /*49*/].f_12 & 67108864 != 0)
		return;

	num = func_753(essParam0);

	if (!UILOG::_UILOG_IS_ENTRY_REGISTERED(num, func_754(essParam0)))
		return;

	UILOG::_UILOG_ADD_OR_UPDATE_OBJECTIVE(num, func_754(essParam0), MISC::GET_HASH_KEY(sParam1), sParam2, iParam3 >= 0.9f, false, false);
	return;
}

void func_868(eStackSize essParam0, BOOL bParam1) // Position - 0x2111D (135453)
{
	if (!func_748(essParam0, 4))
		return;

	if (!UILOG::_UILOG_IS_ENTRY_REGISTERED(func_753(essParam0), func_754(essParam0)))
		return;

	if (bParam1)
	{
		UILOG::_UILOG_MARK_ENTRY_AVAILABILITY(func_753(essParam0), func_754(essParam0), 2, "");
		func_470(essParam0, 16);
	}
	else
	{
		if (func_748(essParam0, 8))
			UILOG::_UILOG_MARK_ENTRY_AVAILABILITY(func_753(essParam0), func_754(essParam0), 1, "");
		else
			UILOG::_UILOG_MARK_ENTRY_AVAILABILITY(func_753(essParam0), func_754(essParam0), 0, "");
	
		func_864(essParam0, 16);
	}

	return;
}

void func_869(eStackSize essParam0, BOOL bParam1) // Position - 0x211AF (135599)
{
	if (Global_1347702[essParam0 /*49*/].f_12 & 67108864 != 0)
		return;

	if (!func_748(essParam0, 4))
		return;

	if (!UILOG::_UILOG_IS_ENTRY_REGISTERED(func_753(essParam0), func_754(essParam0)))
		return;

	if (bParam1)
	{
		if (func_748(essParam0, 16))
		{
		}
		else
		{
			UILOG::_UILOG_MARK_ENTRY_AVAILABILITY(func_753(essParam0), func_754(essParam0), 1, "");
		}
	
		func_470(essParam0, 8);
	}
	else
	{
		if (func_748(essParam0, 16))
		{
		}
		else
		{
			UILOG::_UILOG_MARK_ENTRY_AVAILABILITY(func_753(essParam0), func_754(essParam0), 0, "");
		}
	
		func_864(essParam0, 8);
	}

	return;
}

BOOL func_870(Hash hParam0, BOOL bParam1, BOOL bParam2) // Position - 0x21251 (135761)
{
	if (bParam2)
		if (!func_479(hParam0))
			return false;

	return Global_40.f_4942[hParam0 /*60*/] && bParam1 != false;
}

void func_871(eStackSize essParam0, Ped pedParam1) // Position - 0x2127B (135803)
{
	if (ENTITY::DOES_ENTITY_EXIST(pedParam1))
		func_1227(pedParam1);

	return;
}

BOOL func_872(eStackSize essParam0, eStackSize essParam1) // Position - 0x21295 (135829)
{
	return Global_40.f_4942[essParam0 /*60*/].f_8 == essParam1;
}

BOOL func_873(eStackSize essParam0, eStackSize essParam1, var uParam2) // Position - 0x212AC (135852)
{
	*uParam2 = 0;

	while (*uParam2 < 10)
	{
		if (Global_40.f_4942[essParam0 /*60*/].f_11[*uParam2 /*3*/] == essParam1)
			return true;
	
		*uParam2 = *uParam2 + 1;
	}

	*uParam2 = -1;
	return false;
}

BOOL func_874(Ped pedParam0, int iParam1) // Position - 0x212EA (135914)
{
	int num;

	if (pedParam0 == 0)
		return false;

	if (ENTITY::IS_ENTITY_DEAD(pedParam0))
		return false;

	num = iParam1;

	if (num == 0)
		return true;

	if (func_1228(num, 1))
		if (PED::IS_PED_FATALLY_INJURED(pedParam0))
			return false;

	if (func_1228(num, 2))
		if (PED::IS_PED_HOGTIED(pedParam0))
			return false;

	if (func_1228(num, 8))
		if (PED::GET_PED_CONFIG_FLAG(pedParam0, 11, false))
			return false;

	if (func_1228(num, 16))
		if (!PED::IS_PED_ON_MOUNT(pedParam0) && !PED::IS_PED_IN_ANY_VEHICLE(pedParam0, false))
			return false;

	if (func_1228(num, 32))
		if (ENTITY::IS_ENTITY_IN_WATER(pedParam0))
			return false;

	if (func_1228(num, 64))
		if (PED::IS_PED_INCAPACITATED(pedParam0))
			return false;

	if (func_1228(num, 128))
		if (PED::IS_PED_RAGDOLL(pedParam0))
			return false;

	if (func_1228(num, 256))
		if (!PED::IS_PED_READY_TO_RENDER(pedParam0))
			return false;

	return true;
}

BOOL func_875(eStackSize essParam0, var uParam1) // Position - 0x213E9 (136169)
{
	int num;

	if (!func_479(essParam0))
		return false;

	if (func_872(essParam0, uParam1))
		return func_1229(essParam0);

	num = -1;

	if (func_873(essParam0, uParam1, &num))
		return func_878(essParam0, num);

	return false;
}

void func_876(eStackSize essParam0, Hash hParam1) // Position - 0x2142F (136239)
{
	Ped ped;

	ped = func_446(essParam0);

	if (ENTITY::DOES_ENTITY_EXIST(ped))
		PED::_0x2B4CE170DE09F346(ped, hParam1);

	func_1230(essParam0, hParam1, false);
	return;
}

void func_877(eStackSize essParam0) // Position - 0x2145C (136284)
{
	*essParam0 = 0;
	essParam0->f_1 = -15;
	essParam0->f_2 = 0;
	return;
}

BOOL func_878(eStackSize essParam0, int iParam1) // Position - 0x21474 (136308)
{
	if (!func_479(essParam0) || iParam1 < 0 || iParam1 >= 10)
		return false;

	return MISC::IS_BIT_SET(Global_1360165[essParam0 /*1157*/].f_1155, iParam1);
}

void func_879(eStackSize essParam0, int iParam1, BOOL bParam2) // Position - 0x214B1 (136369)
{
	if (!func_479(essParam0) || iParam1 < 0 || iParam1 >= 10)
		return;

	if (bParam2)
		if (!MISC::IS_BIT_SET(Global_1360165[essParam0 /*1157*/].f_1155, iParam1))
			MISC::SET_BIT(&(Global_1360165[essParam0 /*1157*/].f_1155), iParam1);
	else if (MISC::IS_BIT_SET(Global_1360165[essParam0 /*1157*/].f_1155, iParam1))
		MISC::CLEAR_BIT(&(Global_1360165[essParam0 /*1157*/].f_1155), iParam1);

	return;
}

void func_880(Hash hParam0) // Position - 0x21532 (136498)
{
	if (func_874(Global_35, 0) && func_1231(*hParam0) && PED::_0x7C8AA850617651D9(Global_35, *hParam0))
		func_1232(*hParam0);

	if (!func_874(Global_35, 0) || !func_1231(*hParam0) || !PED::_0x7C8AA850617651D9(Global_35, *hParam0))
		func_877(hParam0);

	return;
}

Hash func_881(eStackSize essParam0) // Position - 0x2159E (136606)
{
	Hash hash;
	int i;

	hash = 0;

	if (!func_479(essParam0))
	{
		for (i = 0; i < 3; i = i + 1)
		{
			if (Global_1357549.f_1675[i /*5*/].f_1 == essParam0)
			{
				Global_1360165[essParam0 /*1157*/].f_126 = Global_1357549.f_1675[i /*5*/].f_4;
				return Global_1357549.f_1675[i /*5*/];
			}
		}
	}

	for (i = 0; i < 3; i = i + 1)
	{
		if (Global_1357549.f_1675[i /*5*/] != 0 && Global_1357549.f_1675[i /*5*/].f_1 == -1)
		{
			hash = Global_1357549.f_1675[i /*5*/];
			break;
		}
	}

	if (!func_479(essParam0))
	{
		if (hash != 0)
		{
			Global_1357549.f_1675[i /*5*/].f_1 = essParam0;
			Global_1360165[essParam0 /*1157*/].f_126 = Global_1357549.f_1675[i /*5*/].f_4;
		}
	}

	return hash;
}

BOOL func_882(int iParam0, int iParam1, int iParam2) // Position - 0x2167F (136831)
{
	BOOL flag;
	int num;
	int num2;

	if (iParam1 == 24)
		iParam1 = 0;

	if (iParam1 < 0 || iParam1 >= 24)
		return false;

	if (iParam2 == 24)
		iParam2 = 0;

	if (iParam2 < 0 || iParam2 >= 24)
		return false;

	if (iParam1 == iParam2)
		return true;

	flag = iParam2 < iParam1;
	num = iParam1;
	num2 = iParam2;

	if (flag)
		num2 = 24;

	if (iParam0 >= num && iParam0 < num2)
		return true;

	if (!flag)
		return false;

	num = 0;
	num2 = iParam2;

	if (iParam0 >= num && iParam0 < num2)
		return true;

	return false;
}

BOOL func_883(int iParam0, BOOL bParam1) // Position - 0x21728 (137000)
{
	int i;

	if (bParam1)
		return func_1233(iParam0);

	for (i = 0; i < 60; i = i + 1)
	{
		if (Global_40.f_4283.f_6[i /*5*/] == iParam0)
			return true;
	}

	return false;
}

void func_884(int iParam0) // Position - 0x21767 (137063)
{
	*iParam0 = 176656832;
	iParam0->f_1 = -15;
	iParam0->f_2 = 1017034651;
	iParam0->f_3 = 0;
	iParam0->f_4 = 0;
	return;
}

void func_885(int iParam0) // Position - 0x21791 (137105)
{
	switch (func_2())
	{
		case -1:
			Global_1357549.f_1494 = Global_1357549.f_1494 || iParam0;
			break;
	}

	return;
}

int func_886(eStackSize essParam0, int iParam1) // Position - 0x217BD (137149)
{
	switch (essParam0)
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

BOOL func_887(eStackSize essParam0) // Position - 0x228D6 (141526)
{
	int num;

	if (func_1234(essParam0))
		if (!func_554(45))
			return false;

	num = func_889(essParam0);

	if (func_70())
		if (!func_226(Global_1835011[3 /*74*/].f_1, true))
			return num == 7 || num == 6;

	return true;
}

void func_888(int iParam0, int iParam1) // Position - 0x22928 (141608)
{
	*iParam0 = *iParam0 || iParam1;
	return;
}

int func_889(eStackSize essParam0) // Position - 0x22939 (141625)
{
	if (essParam0 < 0)
		return -1;
	else if (essParam0 <= 10)
		return 0;
	else if (essParam0 <= 29)
		return 1;
	else if (essParam0 <= 32)
		return 2;
	else if (essParam0 <= 36)
		return 3;
	else if (essParam0 <= 39)
		return 4;
	else if (essParam0 <= 49)
		return 7;
	else if (essParam0 <= 56)
		return 6;
	else if (essParam0 <= 61)
		return 8;
	else if (essParam0 <= 76)
		return 9;
	else if (essParam0 <= 92)
		return 10;
	else if (essParam0 <= 106)
		return 11;
	else if (essParam0 <= 113)
		return 12;
	else if (essParam0 <= 116)
		return 13;
	else if (essParam0 <= 119)
		return 14;
	else if (essParam0 <= 125)
		return 15;
	else if (essParam0 <= 127)
		return 16;

	return -1;
}

eStackSize func_890(int iParam0) // Position - 0x22A35 (141877)
{
	if (Global_1572887.f_12 == -1)
		return Global_40.f_7862[iParam0 /*4*/];

	return Global_42606[iParam0 /*4*/];
}

int func_891(int iParam0) // Position - 0x22A5B (141915)
{
	switch (iParam0)
	{
		case -1:
			return -1;
	
		case 4:
			return 5;
	
		case 9:
			return 3;
	
		case 22:
			return 7;
	
		case 37:
			return 8;
	
		case 43:
			return 0;
	
		case 58:
			return 4;
	
		case 71:
			return 1;
	
		case 79:
			return 6;
	
		case 98:
			return 2;
	
		default:
		
	}

	return -1;
}

void func_892(int iParam0, Hash hParam1) // Position - 0x22AD1 (142033)
{
	if (iParam0 >= 0 && iParam0 < Global_36308)
		if (MAP::DOES_BLIP_EXIST(Global_36308[iParam0]))
			MAP::BLIP_REMOVE_MODIFIER(Global_36308[iParam0], hParam1);

	return;
}

void func_893(int iParam0, BOOL bParam1) // Position - 0x22B07 (142087)
{
	if (*iParam0 != -1)
	{
		func_1235(*iParam0, -1);
		func_1236(*iParam0, 0);
		func_1237(*iParam0, 0);
	
		if (MAP::DOES_BLIP_EXIST(Global_36308[*iParam0]))
		{
			if (bParam1)
				MAP::SET_RADAR_ZOOM(Global_36308[*iParam0]);
		
			MAP::REMOVE_BLIP(&Global_36308[*iParam0]);
		}
	}

	*iParam0 = -1;
	return;
}

int func_894(eStackSize essParam0, int iParam1) // Position - 0x22B5E (142174)
{
	if (iParam1 == 11)
		return 101;
	else if (iParam1 == 32)
		return 126;
	else if (iParam1 == 34)
		return 127;

	switch (essParam0)
	{
		case 3:
			switch (iParam1)
			{
				case 17:
					return 22;
			
				case 31:
					return 118;
			
				default:
					break;
			}
			break;
	
		case 4:
			switch (iParam1)
			{
				case 0:
					return 141;
			
				case 6:
					return 143;
			
				case 26:
					return 142;
			
				case 27:
					return 144;
			
				default:
					break;
			}
			break;
	
		case 5:
			switch (iParam1)
			{
				case 0:
					return 39;
			
				case 1:
					return 46;
			
				case 2:
					return 45;
			
				case 3:
					return 42;
			
				case 4:
					return 41;
			
				case 6:
					return 43;
			
				case 7:
					return 47;
			
				case 8:
					return 37;
			
				case 9:
					return 44;
			
				case 10:
					return 38;
			
				case 12:
					return 48;
			
				case 13:
					return 49;
			
				case 14:
					return 50;
			
				case 15:
					return 36;
			
				case 18:
					return 55;
			
				case 21:
					return 54;
			
				case 22:
					return 51;
			
				case 29:
					return 109;
			
				case 30:
					return 110;
			
				case 31:
					return 111;
			
				case 33:
					return 52;
			
				default:
					break;
			}
			break;
	
		case 9:
			switch (iParam1)
			{
				case 0:
					return 145;
			
				case 6:
					return 147;
			
				case 19:
					return 58;
			
				case 26:
					return 146;
			
				case 27:
					return 148;
			
				default:
					break;
			}
			break;
	
		case 13:
			switch (iParam1)
			{
				case 18:
					return 4;
			
				default:
					break;
			}
			break;
	
		case 14:
			switch (iParam1)
			{
				case 18:
					return 5;
			
				default:
					break;
			}
			break;
	
		case 23:
			switch (iParam1)
			{
				case 1:
					return 24;
			
				case 2:
					return 23;
			
				default:
					break;
			}
			break;
	
		case 26:
			switch (iParam1)
			{
				case 2:
					return 65;
			
				case 3:
					return 61;
			
				case 9:
					return 63;
			
				case 10:
					return 60;
			
				case 20:
					return 62;
			
				case 22:
					return 64;
			
				case 29:
					return 114;
			
				case 31:
					return 115;
			
				case 33:
					return 66;
			
				default:
					break;
			}
			break;
	
		case 28:
			switch (iParam1)
			{
				case 1:
					return 88;
			
				case 2:
					return 89;
			
				case 3:
					return 87;
			
				default:
					break;
			}
			break;
	
		case 38:
			switch (iParam1)
			{
				case 1:
					return 15;
			
				case 2:
					return 14;
			
				case 3:
					return 7;
			
				case 7:
					return 17;
			
				case 8:
					return 9;
			
				case 9:
					return 13;
			
				case 10:
					return 10;
			
				case 15:
					return 6;
			
				case 21:
					return 12;
			
				case 22:
					return 16;
			
				case 29:
					return 106;
			
				case 30:
					return 107;
			
				case 31:
					return 108;
			
				case 33:
					return 11;
			
				default:
					break;
			}
			break;
	
		case 65:
			switch (iParam1)
			{
				case 31:
					return 119;
			
				default:
					break;
			}
			break;
	
		case 69:
			switch (iParam1)
			{
				case 1:
					return 21;
			
				case 2:
					return 20;
			
				case 3:
					return 19;
			
				case 4:
					return 18;
			
				case 31:
					return 105;
			
				default:
					break;
			}
			break;
	
		case 71:
			switch (iParam1)
			{
				case 0:
					return 137;
			
				case 6:
					return 139;
			
				case 19:
					return 56;
			
				case 26:
					return 138;
			
				case 27:
					return 140;
			
				default:
					break;
			}
			break;
	
		case 76:
			switch (iParam1)
			{
				case 0:
					return 73;
			
				case 1:
					return 78;
			
				case 2:
					return 77;
			
				case 3:
					return 74;
			
				case 6:
					return 75;
			
				case 8:
					return 69;
			
				case 9:
					return 76;
			
				case 10:
					return 72;
			
				case 15:
					return 68;
			
				case 20:
					return 79;
			
				case 22:
					return 80;
			
				case 29:
					return 102;
			
				case 30:
					return 103;
			
				case 31:
					return 104;
			
				case 33:
					return 70;
			
				default:
					break;
			}
			break;
	
		case 78:
			switch (iParam1)
			{
				case 1:
					return 3;
			
				case 2:
					return 2;
			
				case 6:
					return 0;
			
				case 22:
					return 1;
			
				case 29:
					return 120;
			
				case 31:
					return 121;
			
				default:
					break;
			}
			break;
	
		case 79:
			switch (iParam1)
			{
				case 0:
					return 128;
			
				case 6:
					return 130;
			
				case 19:
					return 59;
			
				case 26:
					return 129;
			
				case 27:
					return 131;
			
				default:
					break;
			}
			break;
	
		case 82:
			switch (iParam1)
			{
				case 31:
					return 122;
			
				default:
					break;
			}
			break;
	
		case 90:
		case MICRO:
			switch (iParam1)
			{
				case 18:
					return 34;
			
				default:
					break;
			}
			break;
	
		case 92:
			switch (iParam1)
			{
				case 1:
					return 85;
			
				case 2:
					return 86;
			
				case 4:
					return 82;
			
				case 9:
					return 84;
			
				case 30:
					return 116;
			
				case 31:
					return 117;
			
				default:
					break;
			}
			break;
	
		case 98:
			switch (iParam1)
			{
				case 0:
					return 132;
			
				case 6:
					return 134;
			
				case 19:
					return 57;
			
				case 26:
					return 133;
			
				case 27:
					return 135;
			
				default:
					break;
			}
			break;
	
		case 101:
			switch (iParam1)
			{
				case 9:
					return 35;
			
				default:
					break;
			}
			break;
	
		case 105:
			switch (iParam1)
			{
				case 1:
					return 31;
			
				case 2:
					return 30;
			
				case 3:
					return 28;
			
				case 4:
					return 27;
			
				case 6:
					return 29;
			
				case 10:
					return 26;
			
				case 15:
					return 25;
			
				case 22:
					return 32;
			
				case 29:
					return 112;
			
				case 31:
					return 113;
			
				case 33:
					return 33;
			
				default:
					break;
			}
			break;
	
		case 110:
			switch (iParam1)
			{
				case 31:
					return 124;
			
				default:
					break;
			}
			break;
	
		case 113:
			switch (iParam1)
			{
				case 18:
					return 67;
			
				default:
					break;
			}
			break;
	
		case 115:
			switch (iParam1)
			{
				case 3:
					return 90;
			
				case 6:
					return 91;
			
				case 9:
					return 94;
			
				case 10:
					return 92;
			
				case 33:
					return 93;
			
				default:
					break;
			}
			break;
	
		case 117:
			switch (iParam1)
			{
				case 1:
					return 100;
			
				case 2:
					return 99;
			
				case 31:
					return 123;
			
				default:
					break;
			}
			break;
	
		case 120:
			switch (iParam1)
			{
				case 2:
					return 96;
			
				case 3:
					return 95;
			
				default:
					break;
			}
			break;
	
		case 123:
			switch (iParam1)
			{
				case 4:
					return 98;
			
				default:
					break;
			}
			break;
	
		case 127:
			switch (iParam1)
			{
				case 4:
					return 125;
			
				default:
					break;
			}
			break;
	}

	return -1;
}

BOOL func_895(int iParam0) // Position - 0x23372 (144242)
{
	return iParam0 > -1 && iParam0 < 17;
}

void func_896(eStackSize essParam0) // Position - 0x23388 (144264)
{
	Global_40.f_4283 = essParam0;
	Global_40.f_4283.f_1 = func_432(essParam0);
	return;
}

void func_897(eStackSize essParam0) // Position - 0x233A6 (144294)
{
	switch (essParam0)
	{
		case 0:
			func_907(2097152);
			break;
	
		case 1:
			func_907(4194304);
			break;
	
		case 2:
			func_907(16777216);
			break;
	
		case 3:
			func_907(33554432);
			break;
	
		case 4:
			func_907(134217728);
			break;
	
		case 5:
			func_907(67108864);
			break;
	
		case 6:
			func_907(268435456);
			break;
	
		case 7:
			func_907(536870912);
			break;
	
		case 8:
			func_907(1073741824);
			break;
	}

	return;
}

void func_898() // Position - 0x23456 (144470)
{
	int i;

	for (i = 0; i < 15; i = i + 1)
	{
		Global_1357549.f_1497.f_32[i /*5*/] = { 0f, 0f, 0f };
		Global_1357549.f_1497.f_32[i /*5*/].f_3 = 0f;
		Global_1357549.f_1497.f_32[i /*5*/].f_4 = 0;
	}

	Global_1357549.f_1497.f_108 = 0;
	return;
}

int func_899(float fParam0, float fParam1, float fParam2, float fParam3, int iParam4) // Position - 0x234AD (144557)
{
	int i;

	for (i = 0; i < 15; i = i + 1)
	{
		if (func_1050(Global_1357549.f_1497.f_32[i /*5*/]))
		{
			Global_1357549.f_1497.f_32[i /*5*/] = { fParam0 };
			Global_1357549.f_1497.f_32[i /*5*/].f_3 = fParam3;
			Global_1357549.f_1497.f_32[i /*5*/].f_4 = iParam4;
			Global_1357549.f_1497.f_108 = Global_1357549.f_1497.f_108 + 1;
			return 1;
		}
	}

	return 0;
}

BOOL func_900(int iParam0) // Position - 0x2352C (144684)
{
	return func_901(23, iParam0);
}

BOOL func_901(int iParam0, int iParam1) // Position - 0x2353C (144700)
{
	int num;

	num = iParam0;

	if (iParam1 == 255)
		return func_1238(&(Global_1109000.f_4), num, 5);

	if (iParam1 == func_1239())
		return func_1238(&(Global_1109000.f_4), num, 5);

	if (iParam1 < 0 || iParam1 >= 32)
		return false;

	if (Global_1224589.f_16[iParam1])
		return func_1238(&(Global_1108108[iParam1 /*27*/].f_4), num, 5);

	return false;
}

BOOL func_902(eStackSize essParam0) // Position - 0x235B0 (144816)
{
	if (!func_327(essParam0))
		return false;

	return func_710(essParam0, 8);
}

void func_903(eStackSize essParam0, int iParam1) // Position - 0x235CE (144846)
{
	if (!func_327(essParam0))
		return;

	Global_1888801[essParam0 /*35*/].f_19 = iParam1;
	return;
}

void func_904(BOOL bParam0) // Position - 0x235EF (144879)
{
	Global_1894899 = Global_1894899 || bParam0;
	return;
}

void func_905(BOOL bParam0) // Position - 0x23602 (144898)
{
	Global_1894899 = Global_1894899 - Global_1894899 && bParam0;
	return;
}

BOOL func_906() // Position - 0x2361A (144922)
{
	BOOL flag;
	eStackSize i;

	flag = false;

	for (i = 0; i < 150; i = i + 1)
	{
		if (func_710(i, true))
			if (SCRIPTS::DOES_SCRIPT_EXIST(&(Global_1888801[i /*35*/].f_26)))
				SCRIPTS::SET_SCRIPT_AS_NO_LONGER_NEEDED(&(Global_1888801[i /*35*/].f_26));
	
		if (Global_1888801[i /*35*/].f_9 != 0)
		{
			if (SCRIPTS::IS_THREAD_ACTIVE(Global_1888801[i /*35*/].f_9, false))
				if (func_2() == -1)
					PLAYER::FORCE_CLEANUP_FOR_THREAD_WITH_THIS_ID(Global_1888801[i /*35*/].f_9, 523);
				else if (!SCRIPTS::_IS_THREAD_EXIT_REQUESTED_FOR_THREAD_WITH_THIS_ID(Global_1888801[i /*35*/].f_9))
					SCRIPTS::_REQUEST_THREAD_EXIT(Global_1888801[i /*35*/].f_9);
			else if (func_710(i, 2))
				if (func_2() == -1)
					PLAYER::FORCE_CLEANUP_FOR_ALL_THREADS_WITH_THIS_NAME(&(Global_1888801[i /*35*/].f_26), 523);
				else
					SCRIPTS::_REQUEST_THREAD_EXIT_FOR_ALL_THREADS_WITH_THIS_NAME(MISC::GET_HASH_KEY(&(Global_1888801[i /*35*/].f_26)));
		
			if (!SCRIPTS::DOES_THREAD_EXIST(Global_1888801[i /*35*/].f_9))
			{
				Global_1888801[i /*35*/].f_9 = 0;
				func_659(i, 11);
			}
			else
			{
				flag = true;
			}
		}
	}

	return !flag;
}

void func_907(int iParam0) // Position - 0x23726 (145190)
{
	switch (func_2())
	{
		case -1:
			Global_40.f_4283.f_2 = Global_40.f_4283.f_2 || iParam0;
			break;
	}

	return;
}

BOOL func_908(var uParam0, var uParam1, var uParam2, var uParam3, var uParam4, int iParam5, var uParam6, BOOL bParam7) // Position - 0x23754 (145236)
{
	var unk;

	uParam0.f_2 = iParam5;
	unk = *uParam6;

	if (DATAFILE::PARSEDDATA_RQ_FILLOUT_HASH(&unk, &uParam0))
	{
		*uParam6 = unk;
		return true;
	}
	else
	{
		bParam7;
	}

	return false;
}

int func_909(int iParam0) // Position - 0x23784 (145284)
{
	switch (iParam0)
	{
		case joaat("MOOD_JACK"):
			return 26;
	
		case joaat("MOOD_SEAN"):
			return 21;
	
		case joaat("MOOD_PEARSON"):
			return 29;
	
		case joaat("event"):
			return 6;
	
		case joaat("Griefing"):
			return 4;
	
		case joaat("MOOD_KAREN"):
			return 32;
	
		case joaat("MOOD_TRELAWNY"):
			return 35;
	
		case joaat("MOOD_ABIGAIL"):
			return 25;
	
		case joaat("MOOD_SADIE_ADLER"):
			return 24;
	
		case joaat("MOOD_SWANSON"):
			return 33;
	
		case joaat("MOOD_JAVIER"):
			return 15;
	
		case joaat("MOOD_ARTHUR"):
			return 12;
	
		case 1871598:
			return 9;
	
		case joaat("MOOD_LENNY"):
			return 22;
	
		case joaat("MOOD_TILLY"):
			return 34;
	
		case joaat("MOOD_SUSAN_GRIMSHAW"):
			return 31;
	
		case joaat("MOOD_UNCLE"):
			return 17;
	
		case joaat("MOOD_DUTCH"):
			return 13;
	
		case joaat("ARRANGEMENT"):
			return 2;
	
		case joaat("base"):
			return 1;
	
		case joaat("SUPPLY"):
			return 3;
	
		case joaat("MOOD_MOLLY_OSHEA"):
			return 28;
	
		case joaat("MOOD_HOSEA"):
			return 18;
	
		case joaat("MOOD_BILL"):
			return 16;
	
		case joaat("MOOD_MARY_BETH"):
			return 27;
	
		case joaat("MOOD_CHARLES"):
			return 20;
	
		case joaat("MOOD_STRAUSS"):
			return 30;
	
		case joaat("MOOD_ODRISCOLL"):
			return 23;
	
		case joaat("MOOD_MICAH"):
			return 19;
	
		case joaat("Vignette"):
			return 10;
	
		case joaat("FLOW_FIRST_VISIT"):
			return 8;
	
		case joaat("flow"):
			return 7;
	
		case joaat("MOOD_JOHN"):
			return 14;
	
		case joaat("VIG_CAMP_ONLY"):
			return 11;
	
		default:
		
	}

	return 0;
}

BOOL func_910(var uParam0, var uParam1, var uParam2, var uParam3, var uParam4, int iParam5, int* piParam6, BOOL bParam7) // Position - 0x23905 (145669)
{
	uParam0.f_2 = iParam5;

	if (DATAFILE::_PARSEDDATA_RQ_FILLOUT_INT(piParam6, &uParam0))
		return true;
	else
		bParam7;

	return false;
}

int func_911(int iParam0, var uParam1, var uParam2) // Position - 0x2392B (145707)
{
	int num;

	num = func_1240(iParam0, 1);
	*uParam1 = num / 31;
	*uParam2 = num % 31;
	return 1;
}

int func_912(eStackSize essParam0, int iParam1) // Position - 0x2394D (145741)
{
	switch (essParam0)
	{
		case -1993529370:
			return 14;
	
		case -1910231185:
			return 27;
	
		case joaat("TSTAG_VAL_MUD3_ACTIVE_CHASE"):
			return 30;
	
		case -1751068532:
			return 19;
	
		case joaat("TSTAG_NO_TAGS"):
			return 0;
	
		case -1403291038:
			return 13;
	
		case joaat("TSTAG_VAL_MUD3_ACTIVE_RIDE_TO_VAL"):
			return 28;
	
		case -1132827806:
			return 18;
	
		case -1066004925:
			return 36;
	
		case -586199837:
			return 23;
	
		case -529686691:
			return 20;
	
		case joaat("TSTAG_VAL_MUD3_ACTIVE_GO_TO_STORE"):
			return 29;
	
		case joaat("TSTAG_LOCKDOWN"):
			return 9;
	
		case -415041951:
			return 3;
	
		case joaat("TSTAG_FLOW_PRE_BOUNTY_1"):
			return 15;
	
		case joaat("TSTAG_FIRST_VISIT"):
			return 1;
	
		case -115118166:
			return 8;
	
		case joaat("TSTAG_ENDLESS_SUMMER"):
			return 4;
	
		case 0:
			return 38;
	
		case 508286680:
			return 5;
	
		case joaat("TSTAG_LOCKDOWN_SALOON"):
			return 11;
	
		case 623901469:
			return 16;
	
		case joaat("TSTAG_VAL_MUD4_ACTIVE_WALK_WITH_JOHN"):
			return 31;
	
		case joaat("TSTAG_RHD_FEUD1_ACTIVE"):
			return 25;
	
		case 1274330613:
			return 22;
	
		case joaat("TSTAG_VAL_MUD5_ACTIVE_STEALTH_EXIT"):
			return 34;
	
		case 1398684735:
			return 26;
	
		case 1556254948:
			return 2;
	
		case joaat("TSTAG_RAIN"):
			return 6;
	
		case joaat("TSTAG_LOCKDOWN_PARTIAL"):
			return 10;
	
		case 1598344177:
			return 21;
	
		case joaat("TSTAG_VAL_MUD5_ACTIVE"):
			return 33;
	
		case joaat("TSTAG_VAL_MUD4_ACTIVE_GO_TO_SALOON"):
			return 32;
	
		case joaat("TSTAG_VHT_ODD_FELLOWS_1_ACTIVE"):
			return 35;
	
		case 1763394652:
			return 17;
	
		case joaat("TSTAG_LOCKDOWN_SALOON_SLUMS"):
			return 12;
	
		case joaat("TSTAG_RHD_SADIE1_ACTIVE"):
			return 24;
	
		case 1843135693:
			return 7;
	
		case 1869671285:
			return 37;
	
		default:
		
	}

	iParam1 >= 1;
	return -1;
}

int func_913(int iParam0) // Position - 0x23B13 (146195)
{
	switch (iParam0)
	{
		case 0:
			return joaat("TSTAG_NO_TAGS");
	
		case 1:
			return 508286680;
	
		case 2:
			return -115118166;
	
		case 3:
			return 1274330613;
	
		case 4:
			return -1993529370;
	
		default:
		
	}

	return joaat("TSTAG_NO_TAGS");
}

int func_914(int iParam0) // Position - 0x23B6E (146286)
{
	switch (iParam0)
	{
		case 0:
			return joaat("TSTAG_NO_TAGS");
	
		case 1:
			return 1843135693;
	
		case 2:
			return -1403291038;
	
		case 3:
			return -1066004925;
	
		case 4:
			return 1598344177;
	
		default:
		
	}

	return joaat("TSTAG_NO_TAGS");
}

int func_915(eStackSize essParam0, var uParam1, var uParam2) // Position - 0x23BC9 (146377)
{
	int num;

	num = func_912(essParam0, 1);
	*uParam1 = num / 31;
	*uParam2 = num % 31;
	return 1;
}

void func_916(eStackSize essParam0) // Position - 0x23BEB (146411)
{
	var unk;

	unk = joaat("TSTAG_NO_TAGS");
	unk.f_1 = 820723243;
	unk.f_2 = 1;
	*essParam0 = { unk };
	return;
}

void func_917(eStackSize essParam0) // Position - 0x23C16 (146454)
{
	MISC::SET_THIS_SCRIPT_CAN_REMOVE_BLIPS_CREATED_BY_ANY_SCRIPT(true);

	if (MAP::DOES_BLIP_EXIST(Global_1392626[essParam0 /*32*/]))
	{
		func_1241(&(Global_1392626[essParam0 /*32*/].f_10));
		MAP::REMOVE_BLIP(&Global_1392626[essParam0 /*32*/]);
	}

	if (MAP::DOES_BLIP_EXIST(Global_1392626[essParam0 /*32*/].f_1))
	{
		func_1241(&(Global_1392626[essParam0 /*32*/].f_10));
		MAP::REMOVE_BLIP(&(Global_1392626[essParam0 /*32*/].f_1));
	}

	return;
}

void func_918(int iParam0) // Position - 0x23C79 (146553)
{
	Global_40.f_9052.f_21 = Global_40.f_9052.f_21 || iParam0;
	return;
}

BOOL func_919(Hash hParam0) // Position - 0x23C94 (146580)
{
	return func_552(hParam0) == joaat("WEAPON");
}

BOOL func_920(Hash hParam0) // Position - 0x23CA8 (146600)
{
	var unk;

	if (func_2() != -1)
		return false;

	if (func_553(hParam0, 1048576))
		return false;

	if (WEAPON::IS_WEAPON_VALID(hParam0))
		return func_925(hParam0, &unk, 1, false, false);

	return func_581(hParam0, 1, false);
}

void func_921(Hash hParam0, int iParam1, BOOL bParam2, var uParam3, Hash hParam4) // Position - 0x23CEC (146668)
{
	Hash weaponHash;

	if (func_552(hParam0) != joaat("WEAPON"))
		return;

	weaponHash = func_557(hParam0, false);

	if (!WEAPON::IS_WEAPON_VALID(weaponHash))
		return;

	if (bParam2 || !func_942(weaponHash))
	{
		if (func_2() == -1)
			func_287(weaponHash);
	
		if (bParam2 || !WEAPON::HAS_PED_GOT_WEAPON(Global_35, weaponHash, 0, false) && func_537(hParam0, false, false) == 0)
		{
			if (!*uParam3 && !(hParam4 == 1248274121))
			{
				func_610(hParam0, iParam1, false, 0, 0);
				AUDIO::PLAY_SOUND_FRONTEND("REWARD_NEW_GUN", "HUD_REWARD_SOUNDSET", true, 0);
				*uParam3 = 1;
			}
		}
	}

	return;
}

void func_922(Hash hParam0, var uParam1) // Position - 0x23D93 (146835)
{
	var unk;

	if (func_297(hParam0, 58855631))
	{
		func_1242(hParam0, -915411861, &unk, true);
		*uParam1 = *uParam1 * unk;
	}

	return;
}

int func_923(Hash hParam0, Any* panParam1, BOOL bParam2, BOOL bParam3) // Position - 0x23DC1 (146881)
{
	if (!func_286(hParam0, 0))
		return 0;

	if (!func_558(false))
		bParam2 = true;

	if (bParam2 || !func_1243(hParam0))
		return INVENTORY::_GET_ITEM_SLOT_MAX_COUNT(hParam0, panParam1->f_4);

	return INVENTORY::_GET_ITEM_ROLE_MAX_LEVEL_COUNT(func_738(bParam3), hParam0);
}

int func_924(Hash hParam0, BOOL bParam1) // Position - 0x23E0F (146959)
{
	if (func_562(hParam0))
		return WEAPON::GET_PED_AMMO_BY_TYPE(Global_35, hParam0);

	return INVENTORY::_INVENTORY_GET_INVENTORY_ITEM_COUNT_WITH_ITEMID(func_738(bParam1), hParam0, false);
}

BOOL func_925(Hash hParam0, Any* panParam1, int iParam2, BOOL bParam3, BOOL bParam4) // Position - 0x23E39 (147001)
{
	var unk;
	var unk5;
	var unk27;
	int num;
	int inventoryItemCountWithItemid;

	func_1244(&hParam0);

	if (!func_286(hParam0, 0))
		return false;

	if (!func_558(false))
		bParam3 = true;

	if (func_919(hParam0) && WEAPON::IS_WEAPON_A_GUN(hParam0))
	{
		if (WEAPON::_IS_WEAPON_ONE_HANDED(hParam0))
		{
			unk = { func_1021(false) };
			unk5.f_9 = joaat("SLOTID_NONE");
		
			if (!func_944(hParam0, &unk, joaat("SLOTID_WEAPON_0"), false))
				return false;
			else if (func_945(hParam0, &unk5, joaat("SLOTID_WEAPON_0")))
				return false;
		
			if (func_1098(hParam0, true))
				if (!func_944(hParam0, &unk, joaat("SLOTID_WEAPON_1"), false))
					return false;
				else if (func_945(hParam0, &unk5, joaat("SLOTID_WEAPON_1")))
					return false;
		}
		else if (!func_1245(hParam0, &unk27, false))
		{
			return false;
		}
	
		return true;
	}

	num = func_923(hParam0, panParam1, bParam3, bParam4);

	if (num < 0)
		return false;
	else if (num == 0)
		return true;

	if (bParam3 || !func_1243(hParam0))
		inventoryItemCountWithItemid = func_1246(hParam0, *panParam1, panParam1->f_4, bParam4);
	else
		inventoryItemCountWithItemid = INVENTORY::_INVENTORY_GET_INVENTORY_ITEM_COUNT_WITH_ITEMID(func_738(bParam4), hParam0, false);

	if (inventoryItemCountWithItemid + iParam2 > num)
		return true;

	return false;
}

int func_926(Hash hParam0, BOOL bParam1) // Position - 0x23F7E (147326)
{
	var unk;
	int num;
	int num2;

	if (!WEAPON::IS_WEAPON_VALID(hParam0))
		return 0;

	unk = { func_1020(hParam0, joaat("SLOTID_NONE"), joaat("SLOTID_NONE"), joaat("SLOTID_NONE"), 0, 0) };

	if (bParam1)
		func_1022(&unk, func_1021(false));

	if (!func_1023(&unk, &num, &num2, false))
		return 0;

	func_385(num);
	return num2;
}

int func_927() // Position - 0x23FDC (147420)
{
	return COLLECTION::_COLLECTABLE_CATEGORY_GET_NUM_COLLECTABLES(joaat("CIGARETTE_CARDS"), 0);
}

Hash func_928(Hash hParam0) // Position - 0x23FEE (147438)
{
	return COLLECTION::_COLLECTABLE_SET_ITEM_HASH_DISCOVERED(hParam0);
}

void func_929(int iParam0) // Position - 0x23FFC (147452)
{
	int num;
	float value;

	if (func_2() != -1)
		return;

	num = func_1247(iParam0);
	value = func_1248(iParam0);

	if (Global_1347477.f_117 || !func_554(31) || !func_1249(num))
		return;

	if (value <= 0f)
		return;

	if (func_1250(num) >= 7)
		return;

	if (num == 1)
		value = value * (1f + Global_40.f_11095.f_57);
	else if (num == 0)
		value = value * (1f + Global_40.f_11095.f_55);
	else if (num == 2)
		value = value * (1f + Global_40.f_11095.f_56);

	value = value * (float)Global_1347477.f_182;
	value = BUILTIN::TO_FLOAT(BUILTIN::ROUND(value));
	func_1251(num, Global_40.f_11095.f_11[num] + value, false);
	func_1005(MISC::VAR_STRING(6, func_1252(iParam0), value), "itemtype_textures", func_1253(num), 0, joaat("COLOR_PURE_WHITE"), "Transaction_Feed_Sounds", "Transaction_Positive", 0, true);
	return;
}

Hash func_930(int iParam0) // Position - 0x240FF (147711)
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

int func_931(Hash hParam0, int iParam1) // Position - 0x241B8 (147896)
{
	var unk;
	int num;

	if (!func_1254(17, &unk))
		return 0;

	unk.f_2 = iParam1;
	unk.f_3 = hParam0;
	DATAFILE::_PARSEDDATA_RQ_FILLOUT_INT(&num, &unk);
	return num;
}

char* func_932(int iParam0, int iParam1, int iParam2, char* sParam3, int iParam4, int iParam5, int iParam6) // Position - 0x241E7 (147943)
{
	switch (iParam1)
	{
		case joaat("CIGARETTE_CARDS"):
			if (iParam2 == 7)
				sParam3 = "COL_TX_CHECK_BACK";
			else if (iParam2 == 8)
				sParam3 = "COL_CC_COMPLETE";
			else if (func_548() >= 12)
				sParam3 = MISC::VAR_STRING(2, "COL_CC_CARD_POSTED_OBJ", func_1255(), 12);
			else
				sParam3 = MISC::VAR_STRING(2, "COL_CC_CARD_FOUND_OBJ", func_1256(), 12);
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
			else if (func_970() >= 30)
				sParam3 = MISC::VAR_STRING(2, "COL_DB_POSTED_OBJ", func_1257(), 30);
			else
				sParam3 = MISC::VAR_STRING(2, "COL_DB_FOUND_OBJ", func_970(), 30);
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
				sParam3 = MISC::VAR_STRING(2, "COL_TX_CARCASS_COLLECTED_OBJ", iParam4, func_931(iParam6, 20));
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
				sParam3 = MISC::VAR_STRING(2, "COL_LF_CAUGHT_OBJ", func_1258(), 13);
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
			else if (func_971() >= 10)
				sParam3 = MISC::VAR_STRING(2, "COL_RC_POSTED_OBJ", func_1259(), 10);
			else
				sParam3 = MISC::VAR_STRING(2, "COL_RC_FOUND_OBJ", func_971(), 10);
			break;
	}

	return sParam3;
}

BOOL func_933(int iParam0, Hash hParam1, Hash hParam2) // Position - 0x244D4 (148692)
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

BOOL func_934(int iParam0, Hash hParam1, Vector3 vParam2, var uParam3, var uParam4, char* sParam5, char* sParam6) // Position - 0x24581 (148865)
{
	if (!UILOG::_UILOG_IS_ENTRY_REGISTERED(3, hParam1))
		UILOG::_UILOG_ADD_ENTRY_HASH(3, hParam1, vParam2, MISC::GET_HASH_KEY(sParam5), MISC::GET_HASH_KEY(sParam6), 0);

	return true;
}

BOOL func_935(int iParam0, Hash hParam1, char* sParam2, char* sParam3, char* sParam4, char* sParam5, Hash hParam6, Hash hParam7) // Position - 0x245AD (148909)
{
	UILOG::_UILOG_ADD_OR_UPDATE_OBJECTIVE(3, hParam1, MISC::GET_HASH_KEY(sParam2), sParam2, false, false, false);
	UILOG::_UILOG_SET_ENTRY_PINNED(3, hParam1, true);
	UILOG::_UILOG_SET_ENTRY_BRIEF_TEXTURE(3, hParam1, MISC::GET_HASH_KEY(sParam4), MISC::GET_HASH_KEY(sParam5));
	UILOG::_UILOG_SET_ENTRY_ICON_TEXTURE(3, hParam1, hParam6, hParam7);
	UILOG::_UILOG_UPDATE_ENTRY_SUBHEADER(3, hParam1, MISC::VAR_STRING(2, sParam3));
	return true;
}

BOOL func_936(int iParam0, Hash hParam1, Hash hParam2, int iParam3, Hash hParam4, int iParam5, int iParam6, int iParam7, int iParam8, BOOL bParam9) // Position - 0x245FC (148988)
{
	int i;
	BOOL flag;
	Hash hash;

	flag = false;

	for (i = 0; i < iParam6; i = i + 1)
	{
		if (hParam2 == joaat("CIGARETTE_CARDS"))
		{
			hash = func_1260(i);
		
			if (hParam4 == hash)
				flag = true;
			else
				flag = func_581(hash, 1, false) || func_1262(func_1261(hash));
		
			if (iParam5 == 8)
				flag = true;
		
			UILOG::_UILOG_ADD_OR_UPDATE_OBJECTIVE(3, hParam1, MISC::GET_HASH_KEY(func_939(func_1260(i))), func_939(func_1260(i)), flag, true, false);
		}
	
		if (hParam2 == joaat("dino_bones"))
		{
			if (i == 0)
			{
				flag = func_970() >= iParam8;
				UILOG::_UILOG_ADD_OR_UPDATE_OBJECTIVE(3, hParam1, MISC::GET_HASH_KEY(func_1263(i)), func_1263(i), flag, true, false);
			}
			else if (i == 1)
			{
				flag = func_1257() >= iParam8;
				UILOG::_UILOG_ADD_OR_UPDATE_OBJECTIVE(3, hParam1, MISC::GET_HASH_KEY(func_1263(i)), func_1263(i), flag, true, false);
			}
			else
			{
				if (iParam5 == 8)
					flag = true;
				else
					flag = false;
			
				UILOG::_UILOG_ADD_OR_UPDATE_OBJECTIVE(3, hParam1, MISC::GET_HASH_KEY(func_1263(i)), func_1263(i), flag, true, false);
			}
		}
	
		if (hParam2 == -1531394072)
		{
			hash = func_980(iParam3, func_1264(i));
		
			if (iParam5 == 8)
				flag = true;
			else if (bParam9)
				if (hParam4 == hash)
					flag = func_976(hash) - iParam7 >= func_931(iParam3, func_1265(i));
				else
					flag = func_976(hash) >= func_931(iParam3, func_1265(i));
			else if (hParam4 == hash)
				flag = func_976(hash) + iParam7 >= func_931(iParam3, func_1265(i));
			else
				flag = func_976(hash) >= func_931(iParam3, func_1265(i));
		
			UILOG::_UILOG_ADD_OR_UPDATE_OBJECTIVE(3, hParam1, MISC::GET_HASH_KEY(func_1266(hash)), func_1266(hash), flag, true, false);
		}
	
		if (hParam2 == 1995362678)
		{
			if (func_1267(COLLECTION::_COLLECTABLE_GET_COLLECTABLE_ITEM_HASH(i, 1995362678, 0)))
				flag = true;
			else if (iParam5 == 8)
				flag = true;
			else
				flag = false;
		
			UILOG::_UILOG_ADD_OR_UPDATE_OBJECTIVE(3, hParam1, MISC::GET_HASH_KEY(func_1268(COLLECTION::_COLLECTABLE_GET_COLLECTABLE_ITEM_HASH(i, hParam2, 0))), func_1268(COLLECTION::_COLLECTABLE_GET_COLLECTABLE_ITEM_HASH(i, hParam2, 0)), flag, true, false);
		}
	
		if (hParam2 == joaat("rock_carvings"))
		{
			if (i == 0)
			{
				flag = func_971() >= iParam8;
				UILOG::_UILOG_ADD_OR_UPDATE_OBJECTIVE(3, hParam1, MISC::GET_HASH_KEY(func_1269(i)), func_1269(i), flag, true, false);
			}
			else if (i == 1)
			{
				flag = func_1259() >= iParam8;
				UILOG::_UILOG_ADD_OR_UPDATE_OBJECTIVE(3, hParam1, MISC::GET_HASH_KEY(func_1269(i)), func_1269(i), flag, true, false);
			}
			else
			{
				if (iParam5 == 8)
					flag = true;
				else
					flag = false;
			
				UILOG::_UILOG_ADD_OR_UPDATE_OBJECTIVE(3, hParam1, MISC::GET_HASH_KEY(func_1269(i)), func_1269(i), flag, true, false);
			}
		}
	
		if (hParam2 == joaat("taxidermy"))
		{
			hash = func_980(iParam3, func_1264(i));
		
			if (bParam9)
				if (hParam4 == hash)
					flag = func_976(hash) - iParam7 >= 1;
				else
					flag = func_1270(hash);
			else if (hParam4 == hash)
				flag = true;
			else
				flag = func_1270(hash);
		
			if (iParam5 == 7 || iParam5 == 3 || iParam5 == 4 || iParam5 == 5 || iParam5 == 0 || iParam5 == 1 || iParam5 == 2 || iParam5 == 8)
				flag = true;
		
			UILOG::_UILOG_ADD_OR_UPDATE_OBJECTIVE(3, hParam1, MISC::GET_HASH_KEY(func_1271(hash)), func_1271(hash), flag, true, false);
		}
	}

	return true;
}

BOOL func_937(int iParam0, Hash hParam1, Hash hParam2, int iParam3) // Position - 0x24971 (149873)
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
		if (func_1258() >= 13)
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

BOOL func_938(int iParam0, Hash hParam1, Hash hParam2, int iParam3, BOOL bParam4) // Position - 0x24A7A (150138)
{
	if (func_20(func_798(0)) && func_1272(0) == 1 || func_1272(0) == 8 || func_1272(0) == 6)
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

char* func_939(Hash hParam0) // Position - 0x24B1C (150300)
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

BOOL func_940(Hash hParam0) // Position - 0x24BCC (150476)
{
	Hash hash;
	int num;
	int offset;

	hash = hParam0;
	num = hash / 31;
	offset = hash % 31;
	return MISC::IS_BIT_SET(Global_40.f_7857[num], offset);
}

BOOL func_941(Hash hParam0) // Position - 0x24BF6 (150518)
{
	Hash weaponUnlock;

	weaponUnlock = WEAPON::_GET_WEAPON_UNLOCK(hParam0);

	if (weaponUnlock == 0)
		return false;

	if (UNLOCK::UNLOCK_IS_VISIBLE(weaponUnlock))
		return true;

	return false;
}

BOOL func_942(Hash hParam0) // Position - 0x24C1E (150558)
{
	Hash weaponUnlock;

	weaponUnlock = WEAPON::_GET_WEAPON_UNLOCK(hParam0);

	if (weaponUnlock == 0)
		return false;

	if (UNLOCK::UNLOCK_IS_UNLOCKED(weaponUnlock))
		return true;

	return false;
}

Hash func_943(int iParam0, int iParam1) // Position - 0x24C46 (150598)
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

BOOL func_944(Hash hParam0, var uParam1, Hash hParam2, BOOL bParam3) // Position - 0x26D90 (159120)
{
	return func_1246(hParam0, *uParam1, hParam2, bParam3) > 0;
}

BOOL func_945(Hash hParam0, Any* panParam1, Hash hParam2) // Position - 0x26DA8 (159144)
{
	var unk;

	if (func_1273(hParam0, &unk, panParam1, hParam2))
		return panParam1->f_17 > 0f;

	return false;
}

struct<4> func_946(Hash hParam0, var uParam1, var uParam2, var uParam3, var uParam4, Hash hParam5, BOOL bParam6) // Position - 0x26DC9 (159177)
{
	var outGuid;

	if (!func_286(hParam0, 0))
		return outGuid;

	INVENTORY::INVENTORY_GET_GUID_FROM_ITEMID(func_738(bParam6), &uParam1, hParam0, hParam5, &outGuid);
	return outGuid;
}

BOOL func_947(Hash hParam0, Any* panParam1, var uParam2, int iParam3, Hash hParam4, BOOL bParam5, BOOL bParam6) // Position - 0x26DFA (159226)
{
	var unk;
	int num;

	if (!INVENTORY::_INVENTORY_IS_GUID_VALID(panParam1))
		return false;

	if (func_1274(hParam0))
		return false;

	unk.f_9 = joaat("SLOTID_NONE");

	if (!func_1101(*panParam1, &unk, bParam6, false))
		return false;

	if (iParam3 < 0)
		iParam3 = unk.f_11;
	else if (iParam3 > unk.f_11)
		iParam3 = unk.f_11;

	if (!func_558(bParam6))
	{
		num = -1;
		return num != -1;
	}

	if (!INVENTORY::_INVENTORY_REMOVE_INVENTORY_ITEM_WITH_GUID(func_738(bParam6), panParam1, iParam3, hParam4))
		return false;

	return true;
}

void func_948(Hash hParam0, int iParam1) // Position - 0x26E8A (159370)
{
	int ammo;
	int ammo2;

	if (WEAPON::GET_AMMO_IN_CLIP(Global_35, &ammo, hParam0) && ammo < iParam1 && ammo < WEAPON::GET_WEAPON_CLIP_SIZE(hParam0))
	{
		ammo2 = func_1275(WEAPON::GET_WEAPON_CLIP_SIZE(hParam0), iParam1);
		WEAPON::SET_AMMO_IN_CLIP(Global_35, hParam0, ammo2);
	}

	return;
}

void func_949(Hash hParam0) // Position - 0x26ED2 (159442)
{
	char* propertyName;
	char* propertyName2;
	Hash value;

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
	value = func_72();
	func_73(&value, 0, 0, 0, 1, 0, 0, false);
	DECORATOR::DECOR_SET_INT(Global_35, propertyName2, value);
	return;
}

int func_950(Hash hParam0) // Position - 0x26FA1 (159649)
{
	int num;
	int pedAmmoByType;

	if (func_1276(hParam0))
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

BOOL func_951(Hash hParam0) // Position - 0x2701D (159773)
{
	return WEAPON::_IS_AMMO_VALID(WEAPON::_GET_AMMO_TYPE_FOR_WEAPON(hParam0));
}

Hash func_952(Ped pedParam0, int iParam1, BOOL bParam2, BOOL bParam3) // Position - 0x2702F (159791)
{
	int weaponHash;

	weaponHash = 0;

	if (!ENTITY::IS_ENTITY_DEAD(pedParam0))
		WEAPON::GET_CURRENT_PED_WEAPON(pedParam0, &weaponHash, bParam2, iParam1, bParam3);

	return weaponHash;
}

int func_953(Hash hParam0) // Position - 0x27055 (159829)
{
	Hash weaponTypeFromAmmoType;

	weaponTypeFromAmmoType = WEAPON::_GET_WEAPON_TYPE_FROM_AMMO_TYPE(hParam0);

	if (WEAPON::IS_WEAPON_A_GUN(weaponTypeFromAmmoType))
	{
		if (WEAPON::_IS_WEAPON_TWO_HANDED(weaponTypeFromAmmoType))
		{
			if (!func_554(50))
			{
				if (!func_554(48))
					return 133;
			
				return 135;
			}
		}
		else if (WEAPON::_IS_WEAPON_ONE_HANDED(weaponTypeFromAmmoType))
		{
			if (!func_554(51))
			{
				if (!func_554(49))
					return 134;
			
				return 136;
			}
		}
	}

	return 137;
}

BOOL func_954(Ped pedParam0, Hash hParam1, var uParam2) // Position - 0x270C1 (159937)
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

	if (!func_286(hParam1, 0))
		return false;

	if (func_552(hParam1) != joaat("CLOTHING"))
		return false;

	isMP = func_2() != -1;
	metaPedType = PED::_GET_META_PED_TYPE(pedParam0);

	if (func_555(hParam1) == -999503751)
		return true;

	num = func_1207(hParam1);

	if (num == -358215195)
	{
		*uParam2 = 2084739242;
		return false;
	}

	flag = false;
	componentHash = hParam1;

	if (func_297(hParam1, 866047851))
	{
		num2 = func_700(num, 1);
	
		if (func_1104(&(Global_1946054.f_1497)) >= 2 && Global_1946054.f_1497.f_1[num2 /*3*/] != componentHash)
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
		
			if (Global_1946054.f_1497.f_1[num2 /*3*/] != Global_1946054.f_57[num2 /*11*/] && func_297(hParam1, -1638171711))
			{
				*uParam2 = 187275271;
				return false;
			}
			break;
	
		case -1505978566:
			if (func_1056(1868067663, &unk))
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
			num5 = func_1277(componentHash, num, metaPedType, isMP);
			num4 = func_1277(Global_1946054.f_1497.f_1[num2 /*3*/], num, metaPedType, isMP);
		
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
			hash = func_555(Global_1946054.f_1497.f_1[num2 /*3*/]);
		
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
			hash = func_555(hParam1);
			num2 = 36;
			num3 = 35;
		
			if (hParam1 != Global_1946054.f_57[num3 /*11*/] && func_297(Global_1946054.f_1497.f_1[num2 /*3*/], -1638171711))
			{
				*uParam2 = -357399012;
				return false;
			}
		
			if (hash == 1769055947 || hash == 1545016984)
				break;
		
			if (hParam1 != Global_1946054.f_57[num3 /*11*/] && func_1278(Global_1946054.f_1497.f_1[num2 /*3*/]))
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

void func_955() // Position - 0x273D1 (160721)
{
	PLAYER::_SET_BOW_STAMINA_DRAIN_SPEED(PLAYER::PLAYER_ID(), 1f - (Global_40.f_11095.f_64 + Global_1347477.f_175));
	return;
}

int func_956() // Position - 0x273F2 (160754)
{
	int num;
	int i;

	for (i = 0; i < 26; i = i + 1)
	{
		if (func_581(func_1279(i), 1, false))
			num = num + 1;
	}

	return num;
}

Hash func_957(Hash hParam0) // Position - 0x27424 (160804)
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

BOOL func_958(int iParam0, Hash hParam1) // Position - 0x274BA (160954)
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

	if (func_581(hash, 1, false) && func_581(hash2, 1, false))
		return true;

	return false;
}

Hash func_959(Hash hParam0) // Position - 0x2761B (161307)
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

BOOL func_960(Hash hParam0, int iParam1) // Position - 0x276E2 (161506)
{
	Hash hash;

	hash = func_1280(hParam0);

	if (hash != -15)
	{
		func_73(&hash, 0, iParam1, 0, 0, 0, 0, false);
		return !func_80(hash, true);
	}

	return false;
}

int func_961(Hash hParam0, BOOL bParam1, int iParam2) // Position - 0x27714 (161556)
{
	float num;
	int num2;
	int i;
	Hash hash;

	if (iParam2 != -1)
		return iParam2;

	num = 1f;

	if (bParam1 && func_581(joaat("provision_trinket_elk_antler"), 1, false))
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
		
			if (func_286(hash, 0) && func_297(hash, -1921346699))
				return BUILTIN::CEIL((float)num2.f_12[i] * num);
		}
	}

	return 0;
}

void func_962(int iParam0, const char* sParam1, int iParam2) // Position - 0x277D9 (161753)
{
	if (iParam0 == 0)
		return;

	if (MISC::IS_STRING_NULL_OR_EMPTY(sParam1))
		sParam1 = "FEED_MONEY_EARN";

	func_1005(MISC::VAR_STRING(2, sParam1, iParam0), "ITEMTYPE_TEXTURES", joaat("itemtype_cash"), 0, joaat("COLOR_PURE_WHITE"), 0, 0, 0, true);
	return;
}

void func_963(int iParam0, BOOL bParam1, int iParam2, int iParam3, Hash hParam4) // Position - 0x2781A (161818)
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
	
		if (func_1281())
			num2 = BUILTIN::FLOOR(BUILTIN::TO_FLOAT(value) * 0.1f);
	
		iParam0 = iParam0 + num2;
		value = value + num2;
		func_1005(MISC::VAR_STRING(2, "FEED_GANG_TOTAL_EARN", iParam0), "ITEMTYPE_TEXTURES", joaat("itemtype_total_take"), 0, joaat("COLOR_PURE_WHITE"), 0, 0, 0, true);
		iParam0 = iParam0 - num;
	
		if (num > 0)
		{
			func_404(num);
			func_1282(num, 0, 0);
		}
	
		func_1005(MISC::VAR_STRING(2, "FEED_GANG_PLAYER_EARN", value), "ITEMTYPE_TEXTURES", joaat("itemtype_cash"), 0, joaat("COLOR_PURE_WHITE"), 0, 0, 0, true);
	}
	else
	{
		value = iParam0;
	}

	if (value > 0)
	{
		MONEY::_MONEY_INCREMENT_CASH_BALANCE(value, hParam4);
		func_567(func_759(joaat("CAREER_CASH")), value);
	}

	return;
}

void func_964(int iParam0) // Position - 0x278F6 (162038)
{
	Global_40.f_12004.f_6 = Global_40.f_12004.f_6 || iParam0;
	return;
}

void func_965(int iParam0) // Position - 0x27911 (162065)
{
	Global_40.f_12004.f_1 = Global_40.f_12004.f_1 || iParam0;
	return;
}

void func_966(int iParam0) // Position - 0x2792C (162092)
{
	Global_40.f_12004.f_3 = Global_40.f_12004.f_3 || iParam0;
	return;
}

void func_967(int iParam0) // Position - 0x27947 (162119)
{
	Global_40.f_12004.f_5 = Global_40.f_12004.f_5 || iParam0;
	return;
}

int func_968(int iParam0) // Position - 0x27962 (162146)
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

	num2 = func_976(hash);
	num3 = func_976(hash2);
	num4 = func_976(hash3);
	num6 = func_977(hash);
	num7 = func_977(hash2);
	num8 = func_977(hash3);

	if (iParam0 != 2)
	{
		num5 = func_976(hash4);
		num9 = func_977(hash4);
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

void func_969(int iParam0) // Position - 0x27AD5 (162517)
{
	Global_40.f_12004.f_2 = Global_40.f_12004.f_2 || iParam0;
	return;
}

int func_970() // Position - 0x27AF0 (162544)
{
	int num;
	int i;

	num = 0;

	for (i = 0; i < 30; i = i + 1)
	{
		if (func_1283(COLLECTION::_COLLECTABLE_GET_COLLECTABLE_ITEM_HASH(i, joaat("dino_bones"), 0)))
			num = num + 1;
	}

	return num;
}

int func_971() // Position - 0x27B29 (162601)
{
	return COLLECTION::_COLLECTABLE_CATEGORY_GET_NUM_FOUND(joaat("rock_carvings"), 0);
}

BOOL func_972(Hash hParam0, Hash hParam1, var uParam2, BOOL bParam3, int iParam4, BOOL bParam5) // Position - 0x27B3B (162619)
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
			if (func_1270(hParam1))
				*uParam2 = *uParam2 + 1;
	
		if (bParam5)
			if (func_1270(hParam1))
				*uParam2 = *uParam2 - iParam4;
	
		if (func_1270(hash))
			*uParam2 = *uParam2 + 1;
	
		if (func_1270(hash))
			return true;
	}
	else if (hParam0 == joaat("taxidermy_order_02"))
	{
		if (bParam3)
			if (func_1270(hParam1))
				*uParam2 = *uParam2 + 1;
	
		if (bParam5)
			if (func_1270(hParam1))
				*uParam2 = *uParam2 - iParam4;
	
		if (func_1270(hash))
			*uParam2 = *uParam2 + 1;
	
		if (func_1270(hash2))
			*uParam2 = *uParam2 + 1;
	
		if (func_1270(hash) && func_1270(hash2))
			return true;
	}
	else if (hParam0 == joaat("taxidermy_order_03"))
	{
		if (bParam3)
			if (func_1270(hParam1))
				*uParam2 = *uParam2 + 1;
	
		if (bParam5)
			if (func_1270(hParam1))
				*uParam2 = *uParam2 - iParam4;
	
		if (func_1270(hash))
			*uParam2 = *uParam2 + 1;
	
		if (func_1270(hash2))
			*uParam2 = *uParam2 + 1;
	
		if (func_1270(hash3))
			*uParam2 = *uParam2 + 1;
	
		if (func_1270(hash) && func_1270(hash2) && func_1270(hash3))
			return true;
	}
	else
	{
		if (bParam3)
			if (func_1270(hParam1))
				*uParam2 = *uParam2 + 1;
	
		if (bParam5)
			if (func_1270(hParam1))
				*uParam2 = *uParam2 - iParam4;
	
		if (func_1270(hash))
			*uParam2 = *uParam2 + 1;
	
		if (func_1270(hash2))
			*uParam2 = *uParam2 + 1;
	
		if (func_1270(hash3))
			*uParam2 = *uParam2 + 1;
	
		if (func_1270(hash4))
			*uParam2 = *uParam2 + 1;
	
		if (func_1270(hash) && func_1270(hash2) && func_1270(hash3) && func_1270(hash4))
			return true;
	}

	return false;
}

void func_973(Hash hParam0) // Position - 0x28000 (163840)
{
	if (!func_1284(hParam0))
		func_1286(func_1285(hParam0));

	return;
}

int func_974() // Position - 0x2801C (163868)
{
	int num;
	int i;

	num = 0;

	for (i = 0; i < 5; i = i + 1)
	{
		if (func_1284(COLLECTION::_COLLECTABLE_GET_COLLECTABLE_ITEM_HASH(i, -1531394072, 0)))
			num = num + 1;
	}

	return num;
}

int func_975(Hash hParam0, int iParam1, int iParam2) // Position - 0x28054 (163924)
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

	num2 = func_976(hash);
	num3 = func_976(hash2);
	num4 = func_976(hash3);
	num6 = func_977(hash);
	num7 = func_977(hash2);
	num8 = func_977(hash3);

	if (iParam2 != 2)
	{
		num5 = func_976(hash4);
		num9 = func_977(hash4);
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

int func_976(Hash hParam0) // Position - 0x28267 (164455)
{
	int num;

	if (func_581(hParam0, 1, false))
		num = func_537(hParam0, false, false);

	return num;
}

int func_977(Hash hParam0) // Position - 0x28286 (164486)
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

int func_978(Hash hParam0) // Position - 0x2835F (164703)
{
	return COLLECTION::_COLLECTABLE_GET_NUM_FOUND(hParam0);
}

void func_979(Hash hParam0, int iParam1) // Position - 0x2836D (164717)
{
	COLLECTION::_COLLECTABLE_INCREMENT_NUM_FOUND(hParam0, iParam1);
	return;
}

Hash func_980(Hash hParam0, int iParam1) // Position - 0x2837D (164733)
{
	var unk;
	int num;

	if (!func_1254(17, &unk))
		return 0;

	unk.f_2 = iParam1;
	unk.f_3 = hParam0;
	DATAFILE::PARSEDDATA_RQ_FILLOUT_HASH(&num, &unk);
	return num;
}

void func_981(Hash hParam0, Hash hParam1, int iParam2, int iParam3, BOOL bParam4) // Position - 0x283AC (164780)
{
	if (hParam0 == func_980(hParam1, 5) || hParam0 == func_980(hParam1, 6) || hParam0 == func_980(hParam1, 7) || hParam0 == func_980(hParam1, 8) || hParam0 == func_980(hParam1, 9))
	{
		func_972(hParam1, hParam0, &iParam2, false, iParam3, bParam4);
		func_549(51, 0, 0, hParam1, iParam2, false, -1, false);
		func_551(51, 0, 0, 0, 0, -1, 0);
	}

	return;
}

void func_982(Hash hParam0, Hash hParam1, BOOL bParam2) // Position - 0x2842E (164910)
{
	int num;

	num = 1;

	if (hParam0 == func_980(hParam1, 5) || hParam0 == func_980(hParam1, 6) || hParam0 == func_980(hParam1, 7) || hParam0 == func_980(hParam1, 8) || hParam0 == func_980(hParam1, 9))
	{
		if (func_972(hParam1, hParam0, &num, false, 0, false))
		{
			func_549(51, hParam0, 0, hParam1, num, false, -1, false);
		
			if (!bParam2)
				func_551(51, 0, 0, num, func_931(hParam1, 20), 1, 0);
		}
		else
		{
			func_549(51, hParam0, 0, hParam1, num, false, -1, false);
		
			if (!bParam2)
				func_551(51, 0, 0, num, func_931(hParam1, 20), 1, 0);
		}
	}

	return;
}

BOOL func_983() // Position - 0x284EF (165103)
{
	if (func_467(Global_1347702[37 /*49*/].f_15) && Global_1392388.f_7)
		return true;

	return false;
}

BOOL func_984(Hash hParam0, int iParam1) // Position - 0x28518 (165144)
{
	Hash hash;
	int num;
	int num2;
	int i;
	var unk;

	if (!func_286(hParam0, 0))
		return false;

	if (Global_1935630.f_12)
		return false;

	hash = func_631(hParam0, iParam1);
	unk.f_9 = joaat("SLOTID_NONE");

	if (func_383("ALL WEAPONS", &num, &num2, joaat("SLOTID_NONE"), false))
	{
		for (i = 0; i < num2; i = i + 1)
		{
			if (!func_384(&unk, i, num, num2))
			{
			}
			else if (!func_533(unk.f_4))
			{
			}
			else if (WEAPON::_GET_AMMO_TYPE_FOR_WEAPON(unk.f_4) == hash)
			{
				func_385(num);
				return true;
			}
		}
	
		func_385(num);
	}

	return false;
}

void func_985(Hash hParam0) // Position - 0x285C0 (165312)
{
	COLLECTION::_COLLECTABLE_INCREMENT_NUM_FOUND(hParam0, 1);
	return;
}

void func_986(Hash hParam0) // Position - 0x285CF (165327)
{
	if (!func_1287(hParam0))
		COLLECTION::_COLLECTABLE_INCREMENT_NUM_FOUND(hParam0, 1);

	return;
}

void func_987(Hash hParam0) // Position - 0x285E8 (165352)
{
	COLLECTION::_COLLECTABLE_INCREMENT_NUM_TURNED_IN(hParam0, 1);
	return;
}

void func_988(Hash hParam0, var uParam1, var uParam2) // Position - 0x285F7 (165367)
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

float func_989() // Position - 0x28803 (165891)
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

	if (func_1288())
		return 0f;

	if (ATTRIBUTE::_IS_ATTRIBUTE_CORE_OVERPOWERED(Global_35, 2) || Global_40.f_11095.f_46 == 0)
		return func_1289(2);

	if (Global_1347477.f_119)
		return func_1289(2);

	num = (float)Global_40.f_11095.f_46 * 60f;
	num = num / BUILTIN::TO_FLOAT(7);
	num2 = func_1290();
	num3 = func_1291();
	num4 = func_1292();
	num5 = func_1293();
	num6 = 1f / (1f - (num2 + num3 + num4 + num5 + Global_40.f_11095.f_50));
	num = num * num6;
	num7 = 200f / num;
	num7 = num7 * (30f / func_1294());
	num8 = func_1289(2) - num7;
	value = BUILTIN::ROUND((num / 60f) * BUILTIN::TO_FLOAT(7));
	num9 = 100f * (BUILTIN::TO_FLOAT(90) / BUILTIN::TO_FLOAT(value));
	num10 = (num8 + 100f) / 200f;
	func_1295(3, BUILTIN::ROUND(BUILTIN::TO_FLOAT(value) * num10), false);
	func_1296(3, num9, num9 > 100f);
	return func_313(num8, -100f, 100f);
}

float func_990() // Position - 0x2892C (166188)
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

	if (func_1288())
		return 0f;

	if (ATTRIBUTE::_IS_ATTRIBUTE_CORE_OVERPOWERED(Global_35, 1) || Global_40.f_11095.f_47 == 0)
		return func_1289(1);

	if (Global_1347477.f_119)
		return func_1289(1);

	num = (float)Global_40.f_11095.f_47 * 60f;
	num = num / BUILTIN::TO_FLOAT(7);
	num2 = func_1290();
	num3 = func_1291();
	num4 = func_1292();
	num5 = func_1293();
	num6 = 1f / (1f - (num2 + num3 + num4 + num5 + Global_40.f_11095.f_51));
	num = num * num6;
	num7 = 200f / num;
	num7 = num7 * (30f / func_1294());
	num8 = func_1289(1) - num7;
	value = BUILTIN::ROUND((num / 60f) * BUILTIN::TO_FLOAT(7));
	num9 = 100f * (BUILTIN::TO_FLOAT(90) / BUILTIN::TO_FLOAT(value));
	num10 = (num8 + 100f) / 200f;
	func_1295(2, BUILTIN::ROUND(BUILTIN::TO_FLOAT(value) * num10), false);
	func_1296(2, num9, num9 > 100f);
	return func_313(num8, -100f, 100f);
}

float func_991() // Position - 0x28A55 (166485)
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

	if (func_1288())
		return 0f;

	if (ATTRIBUTE::_IS_ATTRIBUTE_CORE_OVERPOWERED(Global_35, 0) || Global_40.f_11095.f_48 == 0)
		return func_1289(0);

	num = (float)Global_40.f_11095.f_48 * 60f;

	if (func_1297())
		num = 10f * 60f * (Global_40.f_11095.f_54 + 1f);
	else if (func_1298())
		num = 10f * 60f * (Global_40.f_11095.f_53 + 1f);
	else if (Global_1347477.f_119)
		return func_1289(0);

	if (Global_40.f_11095.f_43)
		num = 10f * 60f;

	num = num / BUILTIN::TO_FLOAT(7);
	num2 = func_1290();
	num3 = func_1291();
	num4 = func_1292();
	num5 = func_1293();
	num6 = 1f / (1f - (num2 + num3 + num4 + num5 + Global_40.f_11095.f_49));
	num = num * num6;
	num7 = 200f / num;
	num7 = num7 * (30f / func_1294());
	num8 = func_1289(0) - num7;
	value = BUILTIN::ROUND((num / 60f) * BUILTIN::TO_FLOAT(7));
	num9 = 100f * (BUILTIN::TO_FLOAT(90) / BUILTIN::TO_FLOAT(value));
	num10 = (num8 + 100f) / 200f;
	func_1295(1, BUILTIN::ROUND(BUILTIN::TO_FLOAT(value) * num10), false);
	func_1296(1, num9, num9 > 100f);

	if (num8 <= -100f && PLAYER::_GET_PLAYER_HEALTH(PLAYER::PLAYER_ID()) < 1f)
		return func_1289(0);

	return func_313(num8, -100f, 100f);
}

BOOL func_992(Hash hParam0) // Position - 0x28BFC (166908)
{
	return COLLECTION::_COLLECTABLE_GET_NUM_FOUND(hParam0) > 0;
}

BOOL func_993(eStackSize essParam0, Any* panParam1, Any* panParam2, int iParam3, Hash hParam4, BOOL bParam5) // Position - 0x28C0C (166924)
{
	!func_286(essParam0, 0);

	if (!INVENTORY::_INVENTORY_IS_GUID_VALID(panParam2))
		return 0;

	if (func_925(essParam0, panParam2, iParam3, bParam5, false))
		return 0;

	if (!func_558(false))
		return 0;

	if (!INVENTORY::_INVENTORY_ADD_ITEM_WITH_GUID(func_738(false), panParam1, panParam2, essParam0, panParam2->f_4, iParam3, hParam4))
		return 0;

	return 1;
}

int func_994(int iParam0, BOOL bParam1) // Position - 0x28C6E (167022)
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
				return func_1299();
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

eStackSize func_995(Hash hParam0) // Position - 0x28CFD (167165)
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

BOOL func_996(int iParam0, BOOL bParam1) // Position - 0x29110 (168208)
{
	return func_994(iParam0, false) < func_1300(iParam0, bParam1);
}

BOOL func_997(Hash hParam0, var uParam1) // Position - 0x29128 (168232)
{
	int i;
	Hash hash;

	for (i = 0; i < Global_1946054.f_2657.f_19; i = i + 1)
	{
		hash = Global_1946054.f_2657[i];
	
		if (func_555(hash) == hParam0)
		{
			*uParam1 = hash;
			return true;
		}
	}

	return false;
}

BOOL func_998(int iParam0) // Position - 0x2916C (168300)
{
	if (iParam0 == -358215195)
		return false;

	return Global_1946054.f_1497.f_1[func_700(iParam0, 1) /*3*/] != Global_1946054.f_57[func_700(iParam0, 1) /*11*/];
}

void func_999(int iParam0, Hash hParam1) // Position - 0x291A4 (168356)
{
	if (func_297(hParam1, 130796156))
	{
		func_1301(hParam1, false);
	}
	else if (func_297(hParam1, 930141731))
	{
		func_1301(hParam1, true);
		func_1302(iParam0);
	}

	return;
}

void func_1000(var uParam0, int iParam1) // Position - 0x291DF (168415)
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

int func_1001(Hash hParam0, var uParam1, Any anParam2, int iParam3) // Position - 0x292C0 (168640)
{
	var unk;
	int num;

	if (hParam0 == 0)
		return 0;

	if (!NETSHOPPING::_CASHINVENTORY_IS_SESSION_READY())
		return 0;

	func_1303(uParam1);
	SECURE_STORE(&unk, hParam0);

	if (!NETWORK::_0x77B299E8799B1332(&unk, &(uParam1->f_1), anParam2))
		return 0;

	num.f_2.f_1 = 10;
	num = iParam3;
	num.f_2 = { *uParam1 };
	func_1304(anParam2, hParam0, num);
	return 1;
}

int func_1002(int iParam0) // Position - 0x29329 (168745)
{
	return Global_1900073.f_159[iParam0];
}

char* func_1003(int iParam0) // Position - 0x2933B (168763)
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

Hash func_1004(Hash hParam0) // Position - 0x29412 (168978)
{
	Hash num;

	if (!func_1305(hParam0, &num, joaat("Inventory"), 0, 0, joaat("ui_itemviewer")))
		return joaat("_placeholder");

	return num;
}

int func_1005(const char* sParam0, char* sParam1, Hash hParam2, int iParam3, int iParam4, char* sParam5, char* sParam6, int iParam7, BOOL bParam8) // Position - 0x2943C (169020)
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
	func_1306(sParam0, sParam1, hParam2);
	return num2;
}

BOOL func_1006() // Position - 0x2949F (169119)
{
	return !Global_1911774;
}

void func_1007(Hash hParam0, int iParam1, int iParam2, int iParam3) // Position - 0x294AC (169132)
{
	Global_1911774.f_4[Global_1911774.f_3 /*4*/] = hParam0;
	Global_1911774.f_4[Global_1911774.f_3 /*4*/].f_1 = iParam1;
	Global_1911774.f_4[Global_1911774.f_3 /*4*/].f_2 = iParam2;
	Global_1911774.f_4[Global_1911774.f_3 /*4*/].f_3 = iParam3;

	if (Global_1911774.f_3 < 20)
		Global_1911774.f_3 = Global_1911774.f_3 + 1;

	return;
}

var func_1008(BOOL bParam0, var uParam1, var uParam2) // Position - 0x29516 (169238)
{
	if (bParam0)
		return uParam1;

	return uParam2;
}

// Unhandled jump detected. Output should be considered invalid
// Unhandled jump detected. Output should be considered invalid
// Unhandled jump detected. Output should be considered invalid
// Unhandled jump detected. Output should be considered invalid
BOOL func_1009(Hash hParam0, var uParam1, int iParam2, Hash hParam3, Hash hParam4, Hash hParam5) // Position - 0x2952D (169261)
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

const char* func_1010(const char* sParam0, int iParam1) // Position - 0x29620 (169504)
{
	return MISC::VAR_STRING(42, "COLOR_STRING", MISC::_CREATE_COLOR_STRING(iParam1), sParam0);
}

BOOL func_1011(int iParam0, int iParam1) // Position - 0x2963A (169530)
{
	if (func_2() != -1)
		return MISC::IS_BIT_SET(Global_36638.f_1444[iParam0], iParam1);

	return MISC::IS_BIT_SET(Global_40.f_7832[iParam0], iParam1);
}

BOOL func_1012(int iParam0) // Position - 0x2966D (169581)
{
	if (func_2() != -1)
		if (func_614(iParam0, 4))
			return false;
	else if (func_614(iParam0, 2))
		return false;

	return true;
}

BOOL func_1013(int iParam0) // Position - 0x2969D (169629)
{
	int i;
	int cloudTimeAsInt;
	int num;
	int num2;

	cloudTimeAsInt = NETWORK::GET_CLOUD_TIME_AS_INT();

	if (!func_614(iParam0, 65536) && !func_614(iParam0, 32768))
		return false;

	for (i = 0; i < Global_40.f_7756; i = i + 1)
	{
		if (Global_40.f_7756[i /*3*/].f_2 == iParam0)
		{
			num2 = 3;
		
			if (func_614(iParam0, 131072))
				num2 = 2;
		
			num = cloudTimeAsInt - Global_40.f_7756[i /*3*/];
		
			if (Global_40.f_7756[i /*3*/].f_1 >= num2)
				return true;
		
			if (num < 1800 && func_614(iParam0, 32768))
				return true;
		}
	}

	return false;
}

BOOL func_1014() // Position - 0x29749 (169801)
{
	return Global_1905944.f_5694;
}

char* func_1015(eStackSize essParam0) // Position - 0x29758 (169816)
{
	Hash hash;

	hash = func_619(essParam0);

	if (hash == 0)
		return "OUT_UNKNOWN";

	return func_1271(hash);
}

int func_1016(int iParam0) // Position - 0x2977B (169851)
{
	int num;

	if (iParam0 == 0)
		iParam0 = func_693();

	if (func_2() == -1)
		if (iParam0 == 1160113249)
			num = 1583685020;
		else
			num = -572793833;
	else
		num = -2109211296;

	return num;
}

void func_1017(Any* panParam0, int iParam1, Hash hParam2, int iParam3, int iParam4, int iParam5) // Position - 0x297BE (169918)
{
	*panParam0 = iParam1;
	panParam0->f_1 = hParam2;
	panParam0->f_2 = iParam3;
	panParam0->f_3 = iParam4;
	panParam0->f_4 = iParam5;
	panParam0->f_6 = 0;
	panParam0->f_5 = 0;
	return;
}

BOOL func_1018(Hash hParam0, Hash hParam1, BOOL bParam2) // Position - 0x297ED (169965)
{
	var unk;
	int num;
	int i;
	Hash unlockHash;

	unk = 10;

	if (bParam2 && func_2() == false && !UNLOCK::UNLOCK_IS_VISIBLE(hParam0))
		return false;

	if (!func_1307(hParam0, hParam1, &unk, &num) || num < 1)
		return false;

	for (i = 0; i < num; i = i + 1)
	{
		unlockHash = unk[i];
	
		if (unlockHash == 0)
		{
		}
		else if (!UNLOCK::UNLOCK_IS_UNLOCKED(unlockHash))
		{
			return true;
		}
	}

	return false;
}

BOOL func_1019(Hash hParam0, Hash hParam1) // Position - 0x2986C (170092)
{
	BOOL flag;
	int num;
	var unk;
	Hash unlockHash;
	int i;

	if (func_2() != -1)
		return false;

	unk = 10;

	if (func_1307(hParam0, hParam1, &unk, &num))
	{
		for (i = 0; i < num; i = i + 1)
		{
			unlockHash = unk[i];
		
			if (unlockHash == 0)
			{
			}
			else
			{
				if (!flag)
					if (!UNLOCK::UNLOCK_IS_UNLOCKED(unlockHash))
						flag = true;
			
				UNLOCK::UNLOCK_SET_UNLOCKED(unlockHash, true);
			}
		}
	}

	return flag;
}

struct<18> func_1020(Hash hParam0, Hash hParam1, int iParam2, int iParam3, int iParam4, int iParam5) // Position - 0x298D5 (170197)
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

	if (hParam1 != 0 && hParam1 != joaat("SLOTID_NONE"))
		hash.f_1 = hParam1;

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

struct<4> func_1021(BOOL bParam0) // Position - 0x299A7 (170407)
{
	int num;

	num = func_738(bParam0);

	if (num == 2)
	{
		if (!INVENTORY::_INVENTORY_IS_GUID_VALID(&Global_1223200))
			Global_1223200 = { func_946(923904168, func_691(bParam0), -740156546, bParam0) };
	
		return Global_1223200;
	}
	else if (num == 3)
	{
		if (!INVENTORY::_INVENTORY_IS_GUID_VALID(&Global_1223208))
			Global_1223208 = { func_946(923904168, func_691(bParam0), -740156546, false) };
	
		return Global_1223208;
	}

	return func_946(923904168, func_691(bParam0), -740156546, false);
}

void func_1022(var uParam0, var uParam1, var uParam2, var uParam3, var uParam4) // Position - 0x29A3C (170556)
{
	if (INVENTORY::_INVENTORY_IS_GUID_VALID(&uParam1))
		uParam0->f_9 = { uParam1 };

	return;
}

BOOL func_1023(Any* panParam0, var uParam1, int* piParam2, BOOL bParam3) // Position - 0x29A57 (170583)
{
	*uParam1 = INVENTORY::_INVENTORY_CREATE_ITEM_COLLECTION_WITH_FILTER(func_738(bParam3), panParam0, piParam2);

	if (*uParam1 >= 0)
		return true;

	return false;
}

BOOL func_1024(Hash hParam0, int iParam1, Hash hParam2, BOOL bParam3, BOOL bParam4) // Position - 0x29A7C (170620)
{
	int num;

	if (func_1274(hParam0))
		return false;

	if (iParam1 <= 0)
		return false;

	if (!func_558(bParam4))
	{
		num = -1;
		return num != -1;
	}

	if (!INVENTORY::_INVENTORY_REMOVE_INVENTORY_ITEM_WITH_ITEMID(func_738(bParam4), hParam0, iParam1, hParam2))
		return false;

	return true;
}

void func_1025(Hash hParam0, int iParam1) // Position - 0x29AC8 (170696)
{
	int num;

	num = 0;

	if (func_2() == -1)
	{
		if (func_543(43))
		{
			if (func_297(hParam0, 412399755))
			{
				func_973(joaat("exotic_stage_01"));
			
				if (func_974() == 0)
				{
					func_510(false, 10);
					num = func_1308(hParam0, iParam1, 1);
				
					if (hParam0 == joaat("PROVISION_EGRET_PLUME_LITTLE") || hParam0 == joaat("PROVISION_EGRET_PLUME_REDDISH") || hParam0 == joaat("PROVISION_EGRET_PLUME_SNOWY") || hParam0 == joaat("provision_ro_flower_lady_of_night"))
						if (func_976(hParam0) < func_977(hParam0))
							func_549(43, hParam0, iParam1, joaat("exotic_stage_01"), num, true, -1, false);
				}
			}
		}
	
		if (func_543(44))
		{
			if (func_297(hParam0, 709057512))
			{
				func_973(joaat("exotic_stage_02"));
			
				if (func_974() == 1)
				{
					func_510(false, 10);
					num = func_1308(hParam0, iParam1, 2);
				
					if (hParam0 == joaat("PROVISION_HERON_FEATHER") || hParam0 == joaat("provision_ro_flower_lady_slipper") || hParam0 == joaat("provision_ro_flower_moccasin"))
						if (func_976(hParam0) < func_977(hParam0))
							func_549(43, hParam0, iParam1, joaat("exotic_stage_02"), num, true, -1, false);
				}
			}
		}
	
		if (!func_543(45))
		{
			if (func_297(hParam0, -1478961327))
			{
				func_973(joaat("exotic_stage_03"));
			
				if (func_974() == 2)
				{
					func_510(false, 10);
					num = func_1308(hParam0, iParam1, 4);
				
					if (hParam0 == joaat("PROVISION_GATOR_EGG") || hParam0 == joaat("provision_ro_flower_acunas_star") || hParam0 == joaat("provision_ro_flower_cigar") || hParam0 == joaat("provision_ro_flower_ghost"))
						if (func_976(hParam0) < func_977(hParam0))
							func_549(43, hParam0, iParam1, joaat("exotic_stage_03"), num, true, -1, false);
				}
			}
		}
	
		if (!func_543(46))
		{
			if (func_297(hParam0, -1238404098))
			{
				func_973(joaat("exotic_stage_04"));
			
				if (func_974() == 3)
				{
					func_510(false, 10);
					num = func_1308(hParam0, iParam1, 8);
				
					if (hParam0 == joaat("PROVISION_SPOONBILL_FEATHER") || hParam0 == joaat("provision_ro_flower_night_scented") || hParam0 == joaat("provision_ro_flower_rat_tail") || hParam0 == joaat("provision_ro_flower_spider"))
						if (func_976(hParam0) < func_977(hParam0))
							func_549(43, hParam0, iParam1, joaat("exotic_stage_04"), num, true, -1, false);
				}
			}
		}
	
		if (!func_543(47))
		{
			if (func_297(hParam0, 1160548794))
			{
				func_973(joaat("exotic_stage_05"));
			
				if (func_974() == 4)
				{
					func_510(false, 10);
					num = func_1308(hParam0, iParam1, 16);
				
					if (hParam0 == joaat("provision_ro_flower_clamshell") || hParam0 == joaat("provision_ro_flower_dragons") || hParam0 == joaat("provision_ro_flower_sparrows") || hParam0 == joaat("provision_ro_flower_queens"))
						if (func_976(hParam0) < func_977(hParam0))
							func_549(43, hParam0, iParam1, joaat("exotic_stage_05"), num, true, -1, false);
				}
			}
		}
	}

	return;
}

void func_1026(BOOL bParam0) // Position - 0x29DAC (171436)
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

void func_1027(int iParam0) // Position - 0x29DEA (171498)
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

void func_1028(BOOL bParam0) // Position - 0x29E58 (171608)
{
	if (!ENTITY::DOES_ENTITY_EXIST(Global_35))
		return;

	ENTITY::IS_ENTITY_DEAD(Global_35) || PED::IS_PED_INJURED(Global_35);
	PED::SET_PED_CONFIG_FLAG(Global_35, 440, !bParam0);
	return;
}

void func_1029(BOOL bParam0) // Position - 0x29E92 (171666)
{
	if (!ENTITY::DOES_ENTITY_EXIST(Global_35))
		return;

	ENTITY::IS_ENTITY_DEAD(Global_35) || PED::IS_PED_INJURED(Global_35);
	PED::SET_PED_CONFIG_FLAG(Global_35, 439, !bParam0);
	return;
}

void func_1030(BOOL bParam0) // Position - 0x29ECC (171724)
{
	if (!ENTITY::DOES_ENTITY_EXIST(Global_35))
		return;

	ENTITY::IS_ENTITY_DEAD(Global_35) || PED::IS_PED_INJURED(Global_35);
	PED::SET_PED_CONFIG_FLAG(Global_35, 438, !bParam0);
	return;
}

void func_1031(BOOL bParam0) // Position - 0x29F06 (171782)
{
	Hash hash;

	hash = 398076311;

	if (bParam0)
		HUD::_ENABLE_HUD_CONTEXT(hash);
	else
		HUD::_DISABLE_HUD_CONTEXT(hash);

	return;
}

void func_1032(BOOL bParam0) // Position - 0x29F29 (171817)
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

void func_1033(BOOL bParam0) // Position - 0x29F6B (171883)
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

Hash func_1034(int iParam0) // Position - 0x29FAD (171949)
{
	if (iParam0 == -358215195)
		return 0;

	return Global_1946054.f_1497.f_1[func_700(iParam0, 1) /*3*/];
}

void func_1035() // Position - 0x29FD5 (171989)
{
	if (!UNLOCK::UNLOCK_IS_UNLOCKED(joaat("SP_ENDLESS_SUMMER_WEAPONS")))
	{
		func_357();
		UNLOCK::UNLOCK_SET_UNLOCKED(joaat("SP_ENDLESS_SUMMER_WEAPONS"), true);
		func_287(joaat("weapon_revolver_cattleman_john"));
		func_603(joaat("weapon_revolver_cattleman_john"), 1, 752097756);
		WEAPON::SET_CURRENT_PED_WEAPON(Global_35, joaat("weapon_revolver_cattleman_john"), true, 2, false, false);
		func_287(joaat("weapon_melee_knife_john"));
		func_603(joaat("weapon_melee_knife_john"), 1, 752097756);
		WEAPON::SET_CURRENT_PED_WEAPON(Global_35, joaat("weapon_melee_knife_john"), true, 4, false, false);
	}

	return;
}

void func_1036(int iParam0) // Position - 0x2A04D (172109)
{
	Hash entryId;

	if (!DATABINDING::DATABINDING_IS_ENTRY_VALID(Global_1954819.f_5.f_1))
		return;

	entryId = Global_1954819.f_5.f_2[iParam0 /*36*/];

	if (!DATABINDING::DATABINDING_IS_ENTRY_VALID(entryId))
		return;

	DATABINDING::_DATABINDING_REMOVE_BINDING_ARRAY_ITEM_BY_DATA_CONTEXT_ID(Global_1954819.f_5.f_1, entryId);
	return;
}

BOOL func_1037(eStackSize essParam0, int iParam1) // Position - 0x2A091 (172177)
{
	int num;
	int offset;

	if (!func_479(essParam0))
		return false;

	func_1309(iParam1, &num, &offset);
	return MISC::IS_BIT_SET(Global_1360165[essParam0 /*1157*/].f_65[num], offset);
}

void func_1038(int iParam0) // Position - 0x2A0C7 (172231)
{
	Global_1946054.f_1 = iParam0;
	return;
}

int func_1039(int iParam0) // Position - 0x2A0D7 (172247)
{
	switch (Global_40.f_7731[iParam0 /*5*/].f_2)
	{
		case 1:
			return 2;
	
		case 2:
			return 4;
	
		case 3:
			return 8;
	
		default:
		
	}

	return 1;
}

void func_1040(var uParam0, var uParam1, var uParam2, var uParam3, BOOL bParam4, int iParam5) // Position - 0x2A111 (172305)
{
	int num;
	int num2;
	int num3;
	float num4;

	num4 = BUILTIN::TO_FLOAT(iParam5);
	num = func_1310(BUILTIN::TO_FLOAT(*uParam0), num4);
	num2 = func_1311(BUILTIN::TO_FLOAT(*uParam1), num4);
	num3 = func_1312(BUILTIN::TO_FLOAT(*uParam2), num4);
	*uParam0 = *uParam0 / iParam5;
	*uParam1 = *uParam1 / iParam5;
	*uParam2 = *uParam2 / iParam5;
	*uParam3 = *uParam3 / iParam5;
	*uParam1 = *uParam1 + num;
	*uParam2 = *uParam2 + num2;
	*uParam3 = *uParam3 + num3;

	if (bParam4)
	{
		*uParam3 = *uParam3 * -1;
		*uParam2 = *uParam2 * -1;
		*uParam1 = *uParam1 * -1;
		*uParam0 = *uParam0 * -1;
	}

	return;
}

BOOL func_1041(int iParam0) // Position - 0x2A1B2 (172466)
{
	return Global_1946054.f_529[iParam0] > 0;
}

void func_1042(int iParam0) // Position - 0x2A1C7 (172487)
{
	Global_1946054.f_529[iParam0] = Global_1946054.f_529[iParam0] + 1;
	return;
}

BOOL func_1043() // Position - 0x2A1E7 (172519)
{
	return Global_40.f_7748.f_6 > 0;
}

void func_1044() // Position - 0x2A1F9 (172537)
{
	var unk;
	var unk2;
	int num;
	int num2;
	var unk3;
	var unk4;
	int num3;
	var unk5;

	func_1313(Global_40.f_7748.f_5, &unk, &unk2, &num, &num2, &unk3, &unk4);
	num2 = num2 + (365 * unk4);
	num2 = num2 + (30 * unk3);
	num = num + (24 * num2);

	if (num > 168)
		num = 168;

	while (num > num3)
	{
		func_1314(Global_40.f_7748.f_1, &unk5, &num3, false);
		num3 = num3 + (24 * unk5);
		num = num - num3;
		func_1045();
	}

	return;
}

void func_1045() // Position - 0x2A273 (172659)
{
	int num;

	if (Global_40.f_7748.f_1 >= 9)
	{
		func_1315();
		return;
	}

	num = Global_40.f_7748.f_1 + 1;
	func_1316(num, false);

	if (func_1043())
		if (Global_40.f_7748.f_1 >= 9)
			func_1315();
		else
			func_1317();

	func_1318();
	return;
}

void func_1046(int iParam0) // Position - 0x2A2C5 (172741)
{
	var unk;
	var unk2;
	int num;
	int num2;
	var unk3;
	var unk4;
	int num3;
	var unk5;

	func_1313(Global_40.f_7731[iParam0 /*5*/].f_3, &unk, &unk2, &num, &num2, &unk3, &unk4);
	num2 = num2 + (365 * unk4);
	num2 = num2 + (30 * unk3);
	num = num + (24 * num2);

	if (num > 168)
		num = 168;

	while (num > num3)
	{
		func_649(iParam0, &unk5, &num3, false);
		num3 = num3 + (24 * unk5);
		num = num - num3;
		func_1047(iParam0, false);
	}

	return;
}

void func_1047(int iParam0, BOOL bParam1) // Position - 0x2A340 (172864)
{
	int num;

	if (Global_40.f_7731[iParam0 /*5*/] >= 10)
	{
		func_1319(iParam0);
		return;
	}

	if (!bParam1)
		if (Global_40.f_7731[iParam0 /*5*/] >= 7 && !func_648(iParam0))
			return;

	num = Global_40.f_7731[iParam0 /*5*/] + 1;
	func_1320(num);
	func_324(iParam0, num, false);

	if (func_648(iParam0))
		if (Global_40.f_7731[iParam0 /*5*/] >= 7)
			func_1319(iParam0);
		else
			func_1321(iParam0);

	func_1322();
	return;
}

BOOL func_1048() // Position - 0x2A3CB (173003)
{
	return 1 == Global_40.f_7748.f_3;
}

int func_1049(eStackSize essParam0) // Position - 0x2A3DD (173021)
{
	switch (essParam0)
	{
		case 0:
			return 1;
	
		case 1:
			return 2;
	
		case 2:
			return 2;
	
		case 9:
			return 2;
	
		case 10:
			return 2;
	
		case 11:
			return 1;
	
		case 16:
			return 3;
	
		case 18:
			return 1;
	
		case 19:
			return 1;
	
		case 20:
			return 1;
	
		case 24:
			return 1;
	
		case 34:
			return 3;
	
		case 36:
			return 2;
	
		case 37:
			return 2;
	
		case 43:
			return 6;
	
		default:
		
	}

	return 2;
}

BOOL func_1050(float fParam0, var uParam1, var uParam2) // Position - 0x2A484 (173188)
{
	if (fParam0 == 0f && fParam0.f_1 == 0f && fParam0.f_2 == 0f)
		return true;

	return false;
}

BOOL func_1051(float fParam0, var uParam1, var uParam2, float fParam3, float fParam4, float fParam5, int iParam6, BOOL bParam7) // Position - 0x2A4AE (173230)
{
	if (iParam6 < 0f)
		iParam6 = 0f;

	if (MISC::ABSF(fParam0 - fParam3) <= iParam6)
		if (MISC::ABSF(fParam0.f_1 - fParam3.f_1) <= iParam6)
			if (!bParam7 || MISC::ABSF(fParam0.f_2 - fParam3.f_2) <= iParam6)
				return true;

	return false;
}

BOOL func_1052(Vector3 vParam0, var uParam1, var uParam2) // Position - 0x2A503 (173315)
{
	return VOLUME::_IS_POINT_NEAR_VOLUME_LOCK_CENTER(vParam0, 0.5f, 0, 0, 16384);
}

int func_1053(Volume volParam0, BOOL bParam1) // Position - 0x2A51D (173341)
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

Hash func_1054(Hash hParam0) // Position - 0x2A585 (173445)
{
	int num;

	num = func_700(func_1323(hParam0), 1);

	if (num != 39)
		return Global_1946054.f_1497.f_1[num /*3*/].f_1;

	return 0;
}

BOOL func_1055(var uParam0) // Position - 0x2A5B4 (173492)
{
	if (func_1056(81053684, uParam0))
		return true;

	if (func_1056(-525676072, uParam0))
		return true;

	return false;
}

BOOL func_1056(Hash hParam0, var uParam1) // Position - 0x2A5E1 (173537)
{
	Hash hash;
	int num;

	num = func_700(func_1323(hParam0), 1);

	if (num >= 39)
		return false;

	if (Global_1946054.f_1497.f_1[num /*3*/] != 0 && Global_1946054.f_1497.f_1[num /*3*/] != Global_1946054.f_57[num /*11*/])
	{
		hash = Global_1946054.f_1497.f_1[num /*3*/];
	
		if (func_555(hash) == hParam0)
		{
			*uParam1 = hash;
			return true;
		}
	}

	*uParam1 = 0;
	return false;
}

int func_1057() // Position - 0x2A658 (173656)
{
	if (func_2() != -1)
		return 0;

	return func_1324(joaat("FAME"));
}

BOOL func_1058() // Position - 0x2A675 (173685)
{
	return Global_1347398.f_1 == 0;
}

void func_1059(int iParam0) // Position - 0x2A685 (173701)
{
	Global_1347398.f_1 = iParam0;
	return;
}

BOOL func_1060() // Position - 0x2A695 (173717)
{
	return Global_1347398.f_1 == 1000;
}

BOOL func_1061() // Position - 0x2A6A7 (173735)
{
	return Global_1347398.f_1 == 2000;
}

BOOL func_1062() // Position - 0x2A6B9 (173753)
{
	return Global_1347398.f_1 == 3000;
}

void func_1063(int iParam0) // Position - 0x2A6CB (173771)
{
	func_1065(iParam0, 1);
	func_1065(iParam0, MICRO);
	func_1065(iParam0, 256);
	func_1065(iParam0, MINI);
	func_1065(iParam0, 1024);
	func_1065(iParam0, 2048);
	func_1065(iParam0, 4096);
	func_1065(iParam0, 65536);
	func_1065(iParam0, 16384);
	func_1065(iParam0, 262144);
	func_1065(iParam0, 524288);
	func_1065(iParam0, 1048576);
	func_1065(iParam0, 2097152);
	func_1065(iParam0, 32768);
	func_1065(iParam0, 131072);
	func_1065(iParam0, 134217728);
	func_1065(iParam0, 1073741824);
	return;
}

void func_1064(int iParam0, BOOL bParam1) // Position - 0x2A774 (173940)
{
	if (!ENTITY::DOES_ENTITY_EXIST(Global_1360165[iParam0 /*1157*/]))
		return;

	if (!bParam1)
		if (DECORATOR::DECOR_EXIST_ON(Global_1360165[iParam0 /*1157*/], "wearing_bandana"))
			DECORATOR::DECOR_REMOVE(Global_1360165[iParam0 /*1157*/], "wearing_bandana");
	else if (!DECORATOR::DECOR_EXIST_ON(Global_1360165[iParam0 /*1157*/], "wearing_bandana"))
		DECORATOR::DECOR_SET_BOOL(Global_1360165[iParam0 /*1157*/], "wearing_bandana", true);

	return;
}

void func_1065(int iParam0, eStackSize essParam1) // Position - 0x2A7E7 (174055)
{
	Global_40.f_4942[iParam0 /*60*/].f_5 = Global_40.f_4942[iParam0 /*60*/].f_5 - Global_40.f_4942[iParam0 /*60*/].f_5 && essParam1;
	return;
}

BOOL func_1066(eStackSize essParam0, var uParam1) // Position - 0x2A817 (174103)
{
	switch (essParam0)
	{
		case 1:
			*uParam1 = 860729266;
			return true;
	
		case MICRO:
			*uParam1 = 1606325429;
			return true;
	
		case 256:
			*uParam1 = 1743550585;
			return true;
	
		case MINI:
			*uParam1 = 1064646155;
			return true;
	
		case 1024:
			*uParam1 = -536694793;
			return true;
	
		case 2048:
			*uParam1 = -1304053509;
			return true;
	
		case 4096:
			*uParam1 = 879715242;
			return true;
	
		case 16384:
			*uParam1 = -1100875244;
			return true;
	
		case 32768:
			*uParam1 = -1658942149;
			return true;
	
		case 65536:
			*uParam1 = -972364774;
			return true;
	
		case 131072:
			*uParam1 = -1980913856;
			return true;
	
		case 262144:
			*uParam1 = 1153596794;
			return true;
	
		case 524288:
			*uParam1 = 1016389820;
			return true;
	
		case 1048576:
			*uParam1 = -726966617;
			return true;
	
		case 2097152:
			*uParam1 = 1365901568;
			return true;
	
		case 134217728:
			*uParam1 = -1683207356;
			return true;
	
		case 1073741824:
			*uParam1 = -1712783565;
			return true;
	}

	return false;
}

BOOL func_1067(Ped pedParam0, Hash hParam1) // Position - 0x2A98D (174477)
{
	BOOL flag;

	if (!ENTITY::DOES_ENTITY_EXIST(pedParam0))
		return false;

	flag = PED::_DOES_META_PED_OUTFIT_EXIST_FOR_PED_MODEL(hParam1, ENTITY::GET_ENTITY_MODEL(pedParam0));

	if (flag)
	{
	}

	return flag;
}

void func_1068(int iParam0, eStackSize essParam1) // Position - 0x2A9BB (174523)
{
	Global_40.f_4942[iParam0 /*60*/].f_5 = Global_40.f_4942[iParam0 /*60*/].f_5 || essParam1;
	return;
}

void func_1069(int iParam0, Ped pedParam1, BOOL bParam2) // Position - 0x2A9DE (174558)
{
	if (!ENTITY::DOES_ENTITY_EXIST(pedParam1) || ENTITY::IS_ENTITY_DEAD(pedParam1))
		return;

	if (PED::_IS_META_PED_USING_COMPONENT(pedParam1, joaat("wearable_masks")))
		PED::REMOVE_TAG_FROM_META_PED(pedParam1, joaat("wearable_masks"), 1);

	if (PED::_IS_META_PED_USING_COMPONENT(pedParam1, 494009478))
		PED::REMOVE_TAG_FROM_META_PED(pedParam1, 494009478, 1);

	if (Global_40.f_4942[iParam0 /*60*/].f_5 & 1 > 0 && func_1067(pedParam1, 860729266))
		PED::_EQUIP_META_PED_OUTFIT(pedParam1, 860729266);

	if (Global_40.f_4942[iParam0 /*60*/].f_5 & 4096 > 0 && func_1067(pedParam1, 879715242))
		PED::_EQUIP_META_PED_OUTFIT(pedParam1, 879715242);

	if (Global_40.f_4942[iParam0 /*60*/].f_5 & MICRO > 0 && func_1067(pedParam1, 1606325429))
		PED::_EQUIP_META_PED_OUTFIT(pedParam1, 1606325429);

	if (Global_40.f_4942[iParam0 /*60*/].f_5 & 256 > 0 && func_1067(pedParam1, 1743550585))
		PED::_EQUIP_META_PED_OUTFIT(pedParam1, 1743550585);

	if (Global_40.f_4942[iParam0 /*60*/].f_5 & MINI > 0 && func_1067(pedParam1, 1064646155))
		PED::_EQUIP_META_PED_OUTFIT(pedParam1, 1064646155);

	if (Global_40.f_4942[iParam0 /*60*/].f_5 & 1024 > 0 && func_1067(pedParam1, -536694793))
		PED::_EQUIP_META_PED_OUTFIT(pedParam1, -536694793);

	if (Global_40.f_4942[iParam0 /*60*/].f_5 & 2048 > 0 && func_1067(pedParam1, -1304053509))
		PED::_EQUIP_META_PED_OUTFIT(pedParam1, -1304053509);

	if (Global_40.f_4942[iParam0 /*60*/].f_5 & -2147483648 > 0 && func_1067(pedParam1, 718939204))
		PED::_EQUIP_META_PED_OUTFIT(pedParam1, 718939204);

	if (Global_40.f_4942[iParam0 /*60*/].f_5 & 65536 > 0 && func_1067(pedParam1, -972364774))
		PED::_EQUIP_META_PED_OUTFIT(pedParam1, -972364774);

	if (Global_40.f_4942[iParam0 /*60*/].f_5 & 16384 > 0 && func_1067(pedParam1, -1100875244))
	{
		if (PED::_IS_META_PED_USING_COMPONENT(pedParam1, -134124598))
			PED::REMOVE_TAG_FROM_META_PED(pedParam1, -134124598, 1);
	
		if (PED::_IS_META_PED_USING_COMPONENT(pedParam1, 2071466316))
			PED::REMOVE_TAG_FROM_META_PED(pedParam1, 2071466316, 1);
	
		PED::_EQUIP_META_PED_OUTFIT(pedParam1, -1100875244);
	}

	if (Global_40.f_4942[iParam0 /*60*/].f_5 & 262144 > 0 && func_1067(pedParam1, 1153596794))
		PED::_EQUIP_META_PED_OUTFIT(pedParam1, 1153596794);

	if (Global_40.f_4942[iParam0 /*60*/].f_5 & 524288 > 0 && func_1067(pedParam1, 1016389820))
		PED::_EQUIP_META_PED_OUTFIT(pedParam1, 1016389820);

	if (Global_40.f_4942[iParam0 /*60*/].f_5 & 1048576 > 0 && func_1067(pedParam1, -726966617))
		PED::_EQUIP_META_PED_OUTFIT(pedParam1, -726966617);

	if (Global_40.f_4942[iParam0 /*60*/].f_5 & 2097152 > 0 && func_1067(pedParam1, 1365901568))
		PED::_EQUIP_META_PED_OUTFIT(pedParam1, 1365901568);

	if (Global_40.f_4942[iParam0 /*60*/].f_5 & 32768 > 0 && func_1067(pedParam1, -1658942149))
		PED::_EQUIP_META_PED_OUTFIT(pedParam1, -1658942149);

	if (Global_40.f_4942[iParam0 /*60*/].f_5 & 131072 > 0 && func_1067(pedParam1, -1980913856))
		PED::_EQUIP_META_PED_OUTFIT(pedParam1, -1980913856);

	if (Global_40.f_4942[iParam0 /*60*/].f_5 & 4194304 > 0 && func_1067(pedParam1, 491764525))
		PED::_EQUIP_META_PED_OUTFIT(pedParam1, 491764525);

	if (Global_40.f_4942[iParam0 /*60*/].f_5 & 8388608 > 0 && func_1067(pedParam1, -76015264))
		PED::_EQUIP_META_PED_OUTFIT(pedParam1, -76015264);

	if (Global_40.f_4942[iParam0 /*60*/].f_5 & 16777216 > 0 && func_1067(pedParam1, 622113465))
		PED::_EQUIP_META_PED_OUTFIT(pedParam1, 622113465);

	if (Global_40.f_4942[iParam0 /*60*/].f_5 & 33554432 > 0 && func_1067(pedParam1, 781533162))
		PED::_EQUIP_META_PED_OUTFIT(pedParam1, 781533162);

	if (Global_40.f_4942[iParam0 /*60*/].f_5 & 67108864 > 0 && func_1067(pedParam1, -271415321))
		PED::_EQUIP_META_PED_OUTFIT(pedParam1, -271415321);

	if (Global_40.f_4942[iParam0 /*60*/].f_5 & 134217728 > 0 && func_1067(pedParam1, -1683207356))
		PED::_EQUIP_META_PED_OUTFIT(pedParam1, -1683207356);

	if (Global_40.f_4942[iParam0 /*60*/].f_5 & 268435456 > 0 && func_1067(pedParam1, -254794762))
		PED::_EQUIP_META_PED_OUTFIT(pedParam1, -254794762);

	if (Global_40.f_4942[iParam0 /*60*/].f_5 & 536870912 > 0 && func_1067(pedParam1, 609066278))
		PED::_EQUIP_META_PED_OUTFIT(pedParam1, 609066278);

	if (Global_40.f_4942[iParam0 /*60*/].f_5 & 1073741824 > 0 && func_1067(pedParam1, -1712783565))
		PED::_EQUIP_META_PED_OUTFIT(pedParam1, -1712783565);

	if (Global_40.f_4942[iParam0 /*60*/].f_5 & 8192 > 0 && func_1067(pedParam1, 1544915253))
		PED::_EQUIP_META_PED_OUTFIT(pedParam1, 1544915253);

	if (bParam2)
		Global_1360165[iParam0 /*1157*/].f_57 = 1;

	return;
}

void func_1070(int iParam0, Hash hParam1) // Position - 0x2AFBC (176060)
{
	int maxWantedLevel;

	if (!func_365(iParam0))
		return;

	maxWantedLevel = func_1325();

	if (hParam1 > maxWantedLevel)
		hParam1 = maxWantedLevel;

	PLAYER::_SET_MAX_WANTED_LEVEL_2(maxWantedLevel);

	if (iParam0 == func_1326())
		LAW::SET_BOUNTY(PLAYER::PLAYER_ID(), hParam1);

	if (Global_1572887.f_12 == -1)
	{
		if (Global_40.f_358[iParam0 /*12*/] != hParam1)
		{
			func_1327(iParam0, hParam1);
			func_1328(iParam0);
		}
	
		Global_40.f_358[iParam0 /*12*/] = hParam1;
	
		if (!func_1125(iParam0, 4))
			if (Global_40.f_358[iParam0 /*12*/] >= PLAYER::GET_WANTED_LEVEL_THRESHOLD(1))
				func_1329(iParam0, true);
		else if (Global_40.f_358[iParam0 /*12*/] == 0)
			func_1329(iParam0, false);
	
		return;
	}

	Global_1058888.f_42196[iParam0 /*12*/] = hParam1;
	return;
}

BOOL func_1071(eStackSize essParam0, BOOL bParam1, var uParam2) // Position - 0x2B07C (176252)
{
	var unk;

	if (func_1330(essParam0, bParam1, &unk))
		func_1331(&unk, essParam0, uParam2);
	else
		return false;

	return true;
}

void func_1072(Hash hParam0, BOOL bParam1, BOOL bParam2) // Position - 0x2B0A3 (176291)
{
	BOOL flag;

	switch (func_555(hParam0))
	{
		case -2061583405:
			flag = func_1332(hParam0, &(Global_1946054.f_2657.f_21));
			break;
	
		case -1719060085:
			flag = func_1332(hParam0, &(Global_1946054.f_2657.f_24));
			break;
	
		case -999503751:
			flag = func_1332(hParam0, &(Global_1946054.f_2657.f_20));
			break;
	
		case -525676072:
			flag = func_1332(hParam0, &(Global_1946054.f_2657.f_22));
			break;
	
		case -413129408:
			flag = func_1332(hParam0, &(Global_1946054.f_2657.f_25));
			break;
	
		case 81053684:
			flag = func_1332(hParam0, &(Global_1946054.f_2657.f_23));
			break;
	}

	if (!flag)
		return;

	if (bParam2)
		func_1077();

	if (bParam1)
		func_1080(false, false);

	return;
}

BOOL func_1073(Hash hParam0) // Position - 0x2B170 (176496)
{
	if (func_2() == -1)
		if (Global_40.f_4283 != 0)
			if (hParam0 == 1164374808)
				return false;

	return true;
}

BOOL func_1074(Hash hParam0, int iParam1, int iParam2, BOOL bParam3) // Position - 0x2B199 (176537)
{
	var unk;
	Hash hash;

	hash = hParam0;

	if (Global_1946054.f_2657.f_19 >= 18)
		return 0;

	if (*iParam1 >= iParam2)
		return 0;

	if (func_1333(hash, &unk))
		return 0;

	if (bParam3 && !func_1094(hParam0, false))
		return 0;

	Global_1946054.f_2657[Global_1946054.f_2657.f_19] = hash;

	if (func_555(hParam0) != -999503751)
		func_1093(&(Global_1946054.f_2657.f_26.f_26), hParam0, Global_1946054.f_2657.f_19);

	Global_1946054.f_2657.f_19 = Global_1946054.f_2657.f_19 + 1;
	*iParam1 = *iParam1 + 1;
	return 1;
}

Hash func_1075(int iParam0) // Position - 0x2B241 (176705)
{
	if (iParam0 == 0)
		iParam0 = func_693();

	if (iParam0 == 1160113249)
		return joaat("clothing_p3_player_three_ms1_hat_000_000");

	return joaat("clothing_item_hat_pzero_000");
}

int func_1076(Hash hParam0, BOOL bParam1) // Position - 0x2B26C (176748)
{
	var unk;
	var guid;

	unk = { func_698(hParam0, false, false) };
	guid = { func_946(hParam0, unk, unk.f_4, false) };

	if (func_1246(hParam0, unk, unk.f_4, false) <= 0)
		return 0;

	INVENTORY::_0x0349404A22736740(bParam1, func_738(false), &guid);
	return 1;
}

void func_1077() // Position - 0x2B2B8 (176824)
{
	int i;

	if (func_2() == -1)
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

BOOL func_1078(Hash hParam0) // Position - 0x2B3EE (177134)
{
	return func_1335(func_1334(hParam0));
}

void func_1079(Hash hParam0, BOOL bParam1) // Position - 0x2B400 (177152)
{
	var unk;
	var guid;

	unk = { func_698(hParam0, false, false) };
	guid = { func_946(hParam0, unk, unk.f_4, false) };

	if (func_1246(hParam0, unk, unk.f_4, false) <= 0)
		return;

	INVENTORY::_INVENTORY_SET_INVENTORY_ITEM_IN_USE(func_738(false), &guid, bParam1);
	return;
}

void func_1080(BOOL bParam0, BOOL bParam1) // Position - 0x2B44A (177226)
{
	if (bParam1)
		func_1336(0);

	if (bParam0)
	{
		func_650(8);
		func_650(512);
	}
	else
	{
		func_650(8);
		func_650(16);
	}

	return;
}

BOOL func_1081(eStackSize essParam0, Hash hParam1, var uParam2, var uParam3, var uParam4, BOOL bParam5, int iParam6) // Position - 0x2B47D (177277)
{
	int i;
	Hash category;
	Hash outSlotId;
	int hasSlotCount;
	var outInventoryItem;
	var unk16;
	int inventoryId;
	int childrenCount;
	int j;
	var unk30;
	var parentGuid;

	if (essParam0 != 0 && hParam1 != 0)
	{
		category = func_555(hParam1);
		hasSlotCount = func_1337(hParam1);
	
		for (i = 0; i < hasSlotCount; i = i + 1)
		{
			if (ITEMDATABASE::_ITEMDATABASE_GET_HAS_SLOT_INFO(category, i, &outSlotId))
			{
				if (ITEMDATABASE::_ITEMDATABASE_CAN_EQUIP_ITEM_ON_CATEGORY(essParam0, category, outSlotId))
				{
					*uParam4 = { func_698(hParam1, false, false) };
				
					if (iParam6 != 0)
						uParam4->f_4 = iParam6;
				
					*uParam3 = { func_946(hParam1, *uParam4, uParam4->f_4, false) };
					*uParam2 = outSlotId;
					return true;
				}
			}
		}
	
		if (bParam5)
		{
			outInventoryItem.f_9 = joaat("SLOTID_NONE");
			unk16.f_9 = joaat("SLOTID_NONE");
			inventoryId = func_738(false);
			unk30 = { func_698(hParam1, false, false) };
		
			if (iParam6 != 0)
				unk30.f_4 = iParam6;
		
			parentGuid = { func_946(hParam1, unk30, unk30.f_4, false) };
			childrenCount = INVENTORY::_INVENTORY_GET_CHILDREN_COUNT(inventoryId, &parentGuid);
		
			for (j = 0; j < childrenCount; j = j + 1)
			{
				if (INVENTORY::_INVENTORY_GET_INVENTORY_ITEM_CHILD(inventoryId, &parentGuid, j, &outInventoryItem))
				{
					category = func_555(outInventoryItem.f_4);
					hasSlotCount = ITEMDATABASE::_ITEMDATABASE_GET_HAS_SLOT_COUNT(category);
				
					for (i = 0; i < hasSlotCount; i = i + 1)
					{
						if (ITEMDATABASE::_ITEMDATABASE_GET_HAS_SLOT_INFO(category, i, &outSlotId))
						{
							if (ITEMDATABASE::_ITEMDATABASE_CAN_EQUIP_ITEM_ON_CATEGORY(essParam0, category, outSlotId))
							{
								if (func_1338(parentGuid, outInventoryItem.f_9, &unk16, false))
								{
									uParam4->f_4 = outInventoryItem.f_9;
									*uParam4 = { outInventoryItem.f_5 };
									*uParam3 = { unk16 };
									*uParam2 = outSlotId;
									return true;
								}
							}
						}
					}
				}
			}
		}
	}

	*uParam2 = 0;
	return false;
}

struct<4> func_1082() // Position - 0x2B5FC (177660)
{
	var unk;

	unk = { func_691(false) };
	return func_946(856287005, unk, -218846335, false);
}

BOOL func_1083(eStackSize essParam0, BOOL bParam1) // Position - 0x2B620 (177696)
{
	var unk;
	var unk6;
	Hash hash;
	var unk10;
	var unk14;
	Hash hash2;
	Hash hash3;
	Hash hash4;
	eStackSize hash5;

	if (!func_286(essParam0, 0))
		return false;

	if (!func_1081(essParam0, 856287005, &hash, &unk6, &unk, true, 0))
		return false;

	unk10 = { func_1082() };
	unk14 = { func_946(essParam0, unk10, hash, false) };

	if (func_1339(unk14, bParam1))
	{
		if (func_1340(essParam0))
		{
			if (func_1341(joaat("SLOTID_HORSE_HORN"), &hash2))
				func_1083(hash2, false);
		}
		else if (func_1084(essParam0))
		{
			if (func_1341(joaat("SLOTID_HORSE_HORN"), &hash3))
				func_1083(hash3, false);
		
			if (func_1341(joaat("SLOTID_HORSE_STIRRUP"), &hash4))
				func_1083(hash4, false);
		
			hash5 = func_1085(essParam0);
		
			if (func_286(hash5, 0))
				func_1083(hash5, true);
		}
	
		func_1086();
		return true;
	}

	return false;
}

BOOL func_1084(eStackSize essParam0) // Position - 0x2B6FB (177915)
{
	if (!func_286(essParam0, 0))
		return false;

	if (func_297(essParam0, -251515357))
		return true;

	return false;
}

eStackSize func_1085(eStackSize essParam0) // Position - 0x2B725 (177957)
{
	switch (essParam0)
	{
		case joaat("horse_equipment_western_01_special_new_saddle_000"):
			return 263080063;
	
		case joaat("horse_equipment_western_04_special_new_saddle_000"):
			return 1104489688;
	
		case joaat("horse_equipment_motherhubbard_01_special_new_saddle_000"):
			return -34331381;
	
		case joaat("horse_equipment_western_03_special_new_saddle_000"):
			return 579268144;
	
		case joaat("horse_equipment_mcclellan_01_special_new_saddle_000"):
			return -993578318;
	}

	return 0;
}

// Unhandled jump detected. Output should be considered invalid
// Unhandled jump detected. Output should be considered invalid
int func_1086() // Position - 0x2B78B (178059)
{
	var unk;
	var unk6;
	int i;
	Hash category;
	Hash outSlotId;
	Hash hash;
	BOOL flag;
	var unk12;
	int num;
	Hash hash2;

	unk = { func_698(856287005, false, false) };
	unk6 = { func_946(856287005, unk, unk.f_4, false) };
	category = func_555(856287005);

	if (ITEMDATABASE::_ITEMDATABASE_GET_HAS_SLOT_INFO(category, 0, &outSlotId))
		hash = func_1342(unk6, joaat("SLOTID_HORSE_SADDLE"), false);

	if (!func_286(hash, 0))
		return 0;

	flag = false;
	num = func_1337(856287005);

	for (i = 0; i < num; i = i + 1)
	{
		if (ITEMDATABASE::_ITEMDATABASE_GET_HAS_SLOT_INFO(category, i, &outSlotId))
		{
			flag = false;
			hash2 = func_1342(unk6, outSlotId, false);
		
			if (!func_286(hash2, 0))
			{
				if (outSlotId == joaat("SLOTID_HORSE_HORN"))
				{
					if (func_1084(hash) || func_1340(hash))
					{
					}
					else
					{
						goto 0xDB;
					}
				}
			
				if (outSlotId == joaat("SLOTID_HORSE_STIRRUP"))
				{
					if (func_1084(hash))
					{
					}
					else
					{
						flag = true;
						goto 0x103;
					}
				}
			
				flag = true;
			}
			else if (outSlotId == joaat("SLOTID_HORSE_BLANKET"))
			{
				if (!func_1084(hash) && func_1343(hash2))
					flag = true;
			}
		
			if (flag)
			{
				if (func_1344(outSlotId, &unk12, true))
				{
					if (!func_1339(unk12, true))
					{
					}
				}
			}
		}
	}

	return 1;
}

void func_1087(int iParam0) // Position - 0x2B8BF (178367)
{
	var statId;

	if (iParam0 <= 0)
		return;

	if (func_686(1) < iParam0)
		iParam0 = func_686(1);

	MONEY::_MONEY_DECREMENT_CASH_BALANCE(iParam0);
	statId = { func_759(joaat("CAREER_CASH")) };
	STATS::_STAT_ID_DECREMENT_INT(&statId, iParam0);
	return;
}

void func_1088(int iParam0, const char* sParam1, int iParam2) // Position - 0x2B8FD (178429)
{
	if (iParam0 == 0)
		return;

	if (MISC::IS_STRING_NULL_OR_EMPTY(sParam1))
		sParam1 = "FEED_MONEY_SPEND";

	func_1005(MISC::VAR_STRING(2, sParam1, iParam0), "ITEMTYPE_TEXTURES", joaat("itemtype_cash"), 1, joaat("COLOR_RED"), 0, 0, 0, true);
	return;
}

BOOL func_1089(int iParam0) // Position - 0x2B93E (178494)
{
	return Global_26796.f_774 && iParam0 != false;
}

void func_1090(int iParam0) // Position - 0x2B951 (178513)
{
	Global_26796.f_774 = Global_26796.f_774 || iParam0;
	return;
}

struct<4> func_1091() // Position - 0x2B968 (178536)
{
	var unk;

	return unk;
}

void func_1092(int iParam0) // Position - 0x2B974 (178548)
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
	unk = { func_1020(0, joaat("SLOTID_NONE"), joaat("SLOTID_NONE"), joaat("SLOTID_NONE"), 0, iParam0) };

	if (func_1023(&unk, &num, &num2, false))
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
	
		func_385(num);
	}

	return;
}

void func_1093(var uParam0, Hash hParam1, int iParam2) // Position - 0x2BA3E (178750)
{
	if (*uParam0 >= 13)
		return;

	func_1345(iParam2, *uParam0);
	func_1346(&uParam0->f_1[*uParam0 /*5*/], hParam1, -1, true, 0);
	*uParam0 = *uParam0 + 1;
	return;
}

BOOL func_1094(Hash hParam0, BOOL bParam1) // Position - 0x2BA74 (178804)
{
	var unk;
	var guid;

	unk = { func_698(hParam0, false, false) };
	guid = { func_946(hParam0, unk, unk.f_4, false) };

	if (func_1246(hParam0, unk, unk.f_4, false) <= 0)
		return false;

	INVENTORY::_INVENTORY_SET_INVENTORY_ITEM_HIDDEN(func_738(false), &guid, bParam1);
	return true;
}

void func_1095(BOOL bParam0) // Position - 0x2BAC0 (178880)
{
	int i;
	int num;
	Hash eInventoryItem;
	Hash hash;
	eStackSize stackSize;

	if (func_2() != -1)
		return;

	if (!func_1089(8))
		return;

	if (Global_26796.f_627 == 0)
		return;

	Global_1946054.f_1497 = Global_26796.f_627;

	for (i = 0; i < 39; i = i + 1)
	{
		Global_1946054.f_1497.f_1[i /*3*/] = { Global_26796.f_627.f_1.f_1.f_1[i /*3*/] };
	}

	func_682(true);
	Global_1946054.f_2657 = { Global_26796.f_627.f_121 };
	func_1077();

	for (i = 0; i < Global_1946054.f_2657.f_19; i = i + 1)
	{
		eInventoryItem = Global_1946054.f_2657[i];
		func_1094(eInventoryItem, false);
		num = func_700(func_1207(eInventoryItem), 1);
	
		if (num >= 39)
		{
		}
		else if (Global_1946054.f_1497.f_1[num /*3*/] == Global_1946054.f_2657[i])
		{
			INVENTORY::_INVENTORY_USE_SATCHEL_ITEM(func_738(false), eInventoryItem, true);
		}
		else
		{
			INVENTORY::_INVENTORY_USE_SATCHEL_ITEM(func_738(false), eInventoryItem, false);
		}
	}

	if (!bParam0)
		return;

	hash = Global_1946054.f_1497;
	stackSize = func_995(hash);

	if (stackSize == -1)
	{
		stackSize = 0;
		func_1347(Global_35, stackSize, &(Global_1946054.f_1949), true, hash, true);
	}
	else
	{
		func_1347(Global_35, stackSize, &(Global_1946054.f_1949), true, 0, true);
	}

	return;
}

void func_1096(BOOL bParam0) // Position - 0x2BC17 (179223)
{
	Hash hash;

	if (func_1348(Global_35))
	{
		func_1349(Global_35, bParam0, true);
		return;
	}

	hash = Global_1946054.f_1497;
	Global_1905941 = func_995(hash);

	if (Global_1905941 == -1)
		Global_1905941 = 0;

	func_623(Global_40.f_7729, 4096);
	func_621(Global_1905941, 4096);
	Global_40.f_7729 = Global_1905941;
	func_1350(Global_35, true, true);
	return;
}

void func_1097(int iParam0) // Position - 0x2BC82 (179330)
{
	Global_26796.f_774 = Global_26796.f_774 - Global_26796.f_774 && iParam0;
	return;
}

BOOL func_1098(Hash hParam0, BOOL bParam1) // Position - 0x2BCA0 (179360)
{
	if (func_555(hParam0) == 1779021115)
		return false;

	if (WEAPON::_IS_WEAPON_ONE_HANDED(hParam0))
		if (bParam1)
			return func_554(24);
		else
			return true;

	return false;
}

struct<4> func_1099(BOOL bParam0) // Position - 0x2BCD9 (179417)
{
	int num;

	num = func_738(bParam0);

	if (num == 2 || num == 3)
	{
		if (!INVENTORY::_INVENTORY_IS_GUID_VALID(&Global_1223204))
			Global_1223204 = { func_946(271701509, func_691(bParam0), 12999093, false) };
	
		return Global_1223204;
	}

	return func_946(271701509, func_691(bParam0), 12999093, false);
}

BOOL func_1100(Hash hParam0, Hash hParam1) // Position - 0x2BD3D (179517)
{
	Hash outSlotId;
	Hash category;
	int i;
	int fitsSlotCount;

	if (hParam0 == 0 || hParam1 == 0)
		return false;

	category = func_555(hParam0);
	fitsSlotCount = ITEMDATABASE::_ITEMDATABASE_GET_FITS_SLOT_COUNT(category);

	for (i = 0; i < fitsSlotCount; i = i + 1)
	{
		if (ITEMDATABASE::_ITEMDATABASE_GET_FITS_SLOT_INFO(category, i, &outSlotId))
			if (ITEMDATABASE::_ITEMDATABASE_CAN_EQUIP_ITEM_ON_CATEGORY(hParam0, hParam1, outSlotId))
				return true;
	}

	return false;
}

BOOL func_1101(var uParam0, var uParam1, var uParam2, var uParam3, Any* panParam4, BOOL bParam5, BOOL bParam6) // Position - 0x2BD9C (179612)
{
	if (!INVENTORY::_INVENTORY_IS_GUID_VALID(&uParam0))
		return false;

	if (!INVENTORY::INVENTORY_GET_INVENTORY_ITEM(func_738(bParam5), &uParam0, panParam4, !bParam6))
		return false;

	return true;
}

int func_1102(int iParam0, int iParam1) // Position - 0x2BDCC (179660)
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

void func_1103() // Position - 0x2C01D (180253)
{
	int i;

	Global_1946054.f_1378 = Global_1946054.f_1497;

	for (i = 0; i < 39; i = i + 1)
	{
		Global_1946054.f_1378.f_1[i /*3*/] = { Global_1946054.f_1497.f_1[i /*3*/] };
	}

	return;
}

int func_1104(Hash hParam0) // Position - 0x2C064 (180324)
{
	int num;
	int num2;

	num = 0;
	num2 = 22;

	if (hParam0->f_1[num2 /*3*/] != Global_1946054.f_57[num2 /*11*/] && func_297(hParam0->f_1[num2 /*3*/], 866047851))
		num = num + 1;

	num2 = 37;

	if (hParam0->f_1[num2 /*3*/] != Global_1946054.f_57[num2 /*11*/] && func_297(hParam0->f_1[num2 /*3*/], 866047851))
		num = num + 1;

	num2 = 12;

	if (hParam0->f_1[num2 /*3*/] != Global_1946054.f_57[num2 /*11*/] && func_297(hParam0->f_1[num2 /*3*/], 866047851))
		num = num + 1;

	num2 = 29;

	if (hParam0->f_1[num2 /*3*/] != Global_1946054.f_57[num2 /*11*/] && func_297(hParam0->f_1[num2 /*3*/], 866047851))
		num = num + 1;

	num2 = 30;

	if (hParam0->f_1[num2 /*3*/] != Global_1946054.f_57[num2 /*11*/] && func_297(hParam0->f_1[num2 /*3*/], 866047851))
		num = num + 1;

	num2 = 31;

	if (hParam0->f_1[num2 /*3*/] != Global_1946054.f_57[num2 /*11*/] && func_297(hParam0->f_1[num2 /*3*/], 866047851))
		num = num + 1;

	return num;
}

void func_1105(int iParam0) // Position - 0x2C1B5 (180661)
{
	func_1112(iParam0, 8, 6);
	return;
}

void func_1106(int iParam0) // Position - 0x2C1C6 (180678)
{
	func_1351(&(Global_1946054.f_2589), iParam0);
	return;
}

void func_1107(int iParam0, int iParam1) // Position - 0x2C1DB (180699)
{
	func_1352(&(Global_1946054.f_2589), iParam0, iParam1);
	return;
}

void func_1108(Hash hParam0, int iParam1, int iParam2) // Position - 0x2C1F2 (180722)
{
	hParam0->f_2 = hParam0->f_2 || iParam1;
	return;
}

void func_1109(var uParam0, Hash hParam1, int iParam2, BOOL bParam3, BOOL bParam4) // Position - 0x2C205 (180741)
{
	int num;
	int num2;
	Hash hash;
	int num3;

	num2 = 12;
	hash = func_555(uParam0->f_1[iParam2 /*3*/]);
	num3 = 0;

	if (bParam3)
		num3 = 3;

	if (func_1353(iParam2, 65536) && uParam0->f_1[num2 /*3*/] == -452402570)
	{
		uParam0->f_1[num2 /*3*/] = Global_1946054.f_57[num2 /*11*/];
		uParam0->f_1[num2 /*3*/].f_1 = 0;
	
		if (bParam4)
			func_1107(num2, num3);
	}

	if (func_998(-1586649372) && func_1353(iParam2, 524288))
	{
		num2 = 33;
		uParam0->f_1[num2 /*3*/] = Global_1946054.f_57[num2 /*11*/];
		uParam0->f_1[num2 /*3*/].f_1 = 0;
	
		if (bParam4)
			func_1107(num2, num3);
	}

	switch (hash)
	{
		case -1719060085:
		case -852381396:
		case 153430294:
		case 1033860813:
		case 1096747416:
		case 1282123855:
			func_1354(uParam0, true & bParam4, true & bParam4, true & bParam4, bParam3);
			break;
	
		case -1423861687:
			func_1354(uParam0, true & bParam4, true & bParam4, true & bParam4, bParam3);
			num2 = 16;
		
			if (uParam0->f_1[num2 /*3*/].f_1 == joaat("base"))
			{
				uParam0->f_1[num2 /*3*/].f_1 = -1539589426;
			
				if (bParam4)
					func_1107(num2, num3);
			}
		
			if (uParam0->f_1[num2 /*3*/].f_1 == 1530758430)
			{
				uParam0->f_1[num2 /*3*/].f_1 = 1334603721;
			
				if (bParam4)
					func_1107(num2, num3);
			}
			break;
	
		case -923693316:
			num2 = 36;
		
			if (uParam0->f_1[num2 /*3*/] == Global_1946054.f_57[num2 /*11*/])
			{
				uParam0->f_1[iParam2 /*3*/] = Global_1946054.f_57[iParam2 /*11*/];
				uParam0->f_1[iParam2 /*3*/].f_1 = 0;
			
				if (bParam4)
					func_1107(num2, num3);
			}
		
			if (uParam0->f_1[iParam2 /*3*/] != Global_1946054.f_57[iParam2 /*11*/] && func_1278(Global_1946054.f_1497.f_1[num2 /*3*/]) || func_297(Global_1946054.f_1497.f_1[num2 /*3*/], -1638171711))
			{
				uParam0->f_1[iParam2 /*3*/] = Global_1946054.f_57[iParam2 /*11*/];
				uParam0->f_1[iParam2 /*3*/].f_1 = 0;
			
				if (bParam4)
					func_1107(num2, num3);
			}
			break;
	
		case -839140560:
			if (hParam1 == Global_1946054.f_57[iParam2 /*11*/])
			{
				num2 = 37;
			
				if (uParam0->f_1[num2 /*3*/] != Global_1946054.f_57[num2 /*11*/])
				{
					uParam0->f_1[num2 /*3*/] = Global_1946054.f_57[num2 /*11*/];
					uParam0->f_1[num2 /*3*/].f_1 = 0;
				
					if (bParam4)
						func_1107(num2, num3);
				}
			
				num2 = 38;
			
				if (uParam0->f_1[num2 /*3*/] != Global_1946054.f_57[num2 /*11*/])
				{
					uParam0->f_1[num2 /*3*/] = Global_1946054.f_57[num2 /*11*/];
					uParam0->f_1[num2 /*3*/].f_1 = 0;
				
					if (bParam4)
						func_1107(num2, num3);
				}
			
				num2 = 35;
			
				if (-923693316 == func_555(uParam0->f_1[num2 /*3*/]))
				{
					uParam0->f_1[num2 /*3*/] = Global_1946054.f_57[num2 /*11*/];
					uParam0->f_1[num2 /*3*/].f_1 = 0;
				
					if (bParam4)
						func_1107(num2, num3);
				}
			}
			else
			{
				num2 = 35;
			
				if (func_1278(hParam1) && uParam0->f_1[num2 /*3*/] != Global_1946054.f_57[num2 /*11*/] && -923693316 == func_555(uParam0->f_1[num2 /*3*/]))
				{
					uParam0->f_1[num2 /*3*/] = Global_1946054.f_57[num2 /*11*/];
					uParam0->f_1[num2 /*3*/].f_1 = 0;
				
					if (bParam4)
						func_1107(num2, num3);
				}
			}
			break;
	
		case -497931013:
			func_1354(uParam0, true & bParam4, false, true, bParam3);
			break;
	
		case 688587926:
			func_1354(uParam0, false, true & bParam4, true & bParam4, bParam3);
			num2 = 22;
		
			if (uParam0->f_1[num2 /*3*/] == Global_1946054.f_57[num2 /*11*/])
				break;
		
			num = 16;
		
			if (uParam0->f_1[num /*3*/].f_1 == joaat("base") || uParam0->f_1[num /*3*/].f_1 == 1530758430)
			{
				uParam0->f_1[num2 /*3*/] = Global_1946054.f_57[num2 /*11*/];
				uParam0->f_1[num2 /*3*/].f_1 = 0;
			
				if (bParam4)
					func_1107(num2, num3);
			}
			break;
	
		case 698653232:
			if (hParam1 == Global_1946054.f_57[iParam2 /*11*/])
			{
				num2 = 12;
			
				if (uParam0->f_1[num2 /*3*/] == joaat("clothing_hl_player_necktie_004_3"))
				{
					uParam0->f_1[num2 /*3*/] = Global_1946054.f_57[num2 /*11*/];
					uParam0->f_1[num2 /*3*/].f_1 = 0;
				
					if (bParam4)
						func_1107(num2, num3);
				}
			}
		
			func_1354(uParam0, true & bParam4, true & bParam4, true & bParam4, bParam3);
			break;
	
		case 1769055947:
			num2 = 36;
		
			if (uParam0->f_1[iParam2 /*3*/] != Global_1946054.f_57[iParam2 /*11*/] && func_297(Global_1946054.f_1497.f_1[num2 /*3*/], -1638171711))
			{
				uParam0->f_1[iParam2 /*3*/] = Global_1946054.f_57[iParam2 /*11*/];
				uParam0->f_1[iParam2 /*3*/].f_1 = 0;
			
				if (bParam4)
					func_1107(num2, num3);
			}
			break;
	
		case 1868067663:
			func_1354(uParam0, true & bParam4, true & bParam4, false, bParam3);
			num2 = 22;
		
			if (uParam0->f_1[num2 /*3*/] != Global_1946054.f_57[num2 /*11*/])
			{
				uParam0->f_1[num2 /*3*/] = Global_1946054.f_57[num2 /*11*/];
				uParam0->f_1[num2 /*3*/].f_1 = 0;
			
				if (bParam4)
					func_1107(num2, num3);
			}
			break;
	}

	switch (func_555(hParam1))
	{
		case -525676072:
			num2 = 12;
		
			if (81053684 == func_555(uParam0->f_1[num2 /*3*/]) || func_297(uParam0->f_1[num2 /*3*/], 866047851))
			{
				uParam0->f_1[num2 /*3*/] = Global_1946054.f_57[num2 /*11*/];
				uParam0->f_1[num2 /*3*/].f_1 = 0;
			
				if (bParam4)
					func_1107(num2, num3);
			}
			break;
	
		case 81053684:
			num2 = 10;
		
			if (-525676072 == func_555(uParam0->f_1[num2 /*3*/]))
			{
				uParam0->f_1[num2 /*3*/] = Global_1946054.f_57[num2 /*11*/];
				uParam0->f_1[num2 /*3*/].f_1 = 0;
			
				if (bParam4)
					func_1107(num2, num3);
			}
			break;
	}

	return;
}

Hash func_1110(Hash hParam0, int iParam1, Hash hParam2, BOOL bParam3) // Position - 0x2C849 (182345)
{
	BOOL flag;

	flag = func_1355(0);

	if (hParam2 != 0 && func_1356(hParam0, flag, hParam2, bParam3) != -1)
		return hParam2;

	if (func_1357(hParam0, func_1102(iParam1, 1), &hParam2))
		return hParam2;

	return 0;
}

void func_1111(var uParam0, BOOL bParam1, int iParam2) // Position - 0x2C88F (182415)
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

	flag = func_2() != -1;
	flag2 = func_1355(0);

	if (func_703(32768))
		num2 = num2 + 1;

	for (i = 0; i < 39; i = i + 1)
	{
		num = Global_1946054.f_57.f_430[i];
	
		if (num <= -1 || num >= 39)
		{
		}
		else
		{
			num5 = func_1102(num, 1);
		
			if (func_1358(num5, 8))
			{
			}
			else if (Global_1946054.f_57[num /*11*/].f_2[0] == joaat("MISSING") || uParam0->f_1[num /*3*/] == 0)
			{
			}
			else if (func_1358(num5, 6) || uParam0->f_1[num /*3*/] == Global_1946054.f_57[num /*11*/])
			{
			}
			else
			{
				num4 = func_1277(uParam0->f_1[num /*3*/], num5, flag2, flag);
			
				if (num2 + num4 > 31)
				{
					num3 = i;
					break;
				}
			
				num2 = num2 + num4;
			}
		}
	}

	num6 = func_1359(uParam0);

	if (num3 > 0)
	{
		if (!func_703(524288))
		{
			func_650(524288);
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
				num5 = func_1102(num, 1);
			
				if (func_1358(num5, 8))
				{
				}
				else if (Global_1946054.f_57[num /*11*/].f_2[0] == joaat("MISSING") || uParam0->f_1[num /*3*/] == 0)
				{
				}
				else if (func_1358(num5, 6) || uParam0->f_1[num /*3*/] == Global_1946054.f_57[num /*11*/])
				{
				}
				else
				{
					num4 = func_1277(uParam0->f_1[num /*3*/], num5, flag2, flag);
				
					if (num2 + num4 > 31)
					{
						uParam0->f_1[num /*3*/] = Global_1946054.f_57[num /*11*/];
						uParam0->f_1[num /*3*/].f_1 = 0;
					
						if (bParam1)
							func_1107(num, iParam2);
					}
				
					num2 = num2 + num4;
				}
			}
		}
	}

	if (num2 + num6 < 31)
		func_1115(524288);

	return;
}

void func_1112(int iParam0, int iParam1, int iParam2) // Position - 0x2CAAC (182956)
{
	Global_1946054.f_57[func_700(iParam0, 1) /*11*/].f_10 = Global_1946054.f_57[func_700(iParam0, 1) /*11*/].f_10 - Global_1946054.f_57[func_700(iParam0, 1) /*11*/].f_10 && iParam1;
	return;
}

void func_1113(int iParam0, BOOL bParam1, BOOL bParam2, BOOL bParam3) // Position - 0x2CAEB (183019)
{
	int i;

	if (*iParam0 <= 0)
		return;

	for (i = 0; i < *iParam0; i = i + 1)
	{
		func_1360(iParam0->f_2[i /*2*/], bParam1, bParam2);
	}

	if (func_2() == -1)
	{
		if (Global_40.f_7729 != 0 || !func_1361(2, Global_26796.f_776) || Global_1946054.f_1497 != func_619(0))
		{
			if (Global_40.f_7157[Global_40.f_7729 /*3*/] & 512 != 0)
			{
				Global_40.f_7157[Global_40.f_7729 /*3*/] = Global_40.f_7157[Global_40.f_7729 /*3*/] - Global_40.f_7157[Global_40.f_7729 /*3*/] & 4096;
				Global_40.f_7729 = 0;
				Global_1905941 = Global_40.f_7729;
				Global_40.f_7157[Global_40.f_7729 /*3*/] = Global_40.f_7157[Global_40.f_7729 /*3*/] | 4096;
				Global_1946054.f_1497 = func_619(Global_40.f_7729);
				Global_1946054.f_1378 = func_619(Global_40.f_7729);
				Global_26796.f_776 = 0;
				func_1362(-1, false, 6);
			}
		}
	}

	if (bParam3)
		func_1080(false, true);

	return;
}

void func_1114(var uParam0) // Position - 0x2CC0A (183306)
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

void func_1115(BOOL bParam0) // Position - 0x2CC68 (183400)
{
	Global_1946054 = Global_1946054 - Global_1946054 && bParam0;
	return;
}

BOOL func_1116(int iParam0, int iParam1) // Position - 0x2CC80 (183424)
{
	return iParam0 && iParam1 != false;
}

void func_1117(int iParam0, var uParam1, var uParam2, var uParam3) // Position - 0x2CC8F (183439)
{
	int i;
	int num;

	if (Global_1946054.f_852 >= 20)
		return;

	if (func_1041(iParam0))
	{
		for (i = 0; i < Global_1946054.f_852; i = i + 1)
		{
			num = (Global_1946054.f_853 + i) % 20;
		
			if (Global_1946054.f_769[num /*4*/] == iParam0 && Global_1946054.f_769[num /*4*/].f_2 == iParam0.f_2 && Global_1946054.f_769[num /*4*/].f_3 == iParam0.f_3 && Global_1946054.f_769[num /*4*/].f_1 == iParam0.f_1)
				return;
		
			if (Global_1946054.f_769[num /*4*/] == 34 && func_1041(20))
				return;
		}
	}

	func_1042(iParam0);
	Global_1946054.f_769[Global_1946054.f_854 /*4*/] = { iParam0 };
	Global_1946054.f_852 = Global_1946054.f_852 + 1;
	Global_1946054.f_854 = (Global_1946054.f_854 + 1) % 20;
	func_650(8);
	return;
}

int func_1118(eStackSize essParam0) // Position - 0x2CD93 (183699)
{
	if (!func_327(essParam0))
		return 0;

	if (func_708(essParam0))
		return -1;

	return Global_23118[essParam0 /*11*/].f_3;
}

int func_1119(Hash hParam0) // Position - 0x2CDC2 (183746)
{
	int value;
	int value2;
	int value3;
	int value4;
	int value5;
	int value6;
	float value7;
	int num;

	if (!func_71(hParam0))
		return 0;

	func_1313(hParam0, &value, &value2, &value3, &value4, &value5, &value6);
	value7 = (BUILTIN::TO_FLOAT(value) / 60f) + BUILTIN::TO_FLOAT(value2) + (BUILTIN::TO_FLOAT(value3) * 60f) + (BUILTIN::TO_FLOAT(value4) * 24f * 60f) + (BUILTIN::TO_FLOAT(value5) * 30.4375f * 24f * 60f) + (BUILTIN::TO_FLOAT(value6) * 365.25f * 24f * 60f);
	num = BUILTIN::ROUND(value7);
	return num;
}

BOOL func_1120(eStackSize essParam0) // Position - 0x2CE5B (183899)
{
	if (!func_327(essParam0))
		return false;

	return func_710(essParam0, 33554432);
}

BOOL func_1121(eStackSize essParam0) // Position - 0x2CE7C (183932)
{
	if (!func_327(essParam0))
		return 0;

	switch (essParam0)
	{
		case 26:
		case 32:
		case 35:
		case 38:
		case 57:
		case 61:
		case 76:
		case 78:
		case 93:
		case 95:
		case 105:
		case 115:
			return 1;
	}

	return 0;
}

Hash func_1122(eStackSize essParam0) // Position - 0x2CEEA (184042)
{
	switch (essParam0)
	{
		case 0:
			return joaat("region_bay_crawdadwillies");
	
		case 1:
			return joaat("region_bay_macombs_end");
	
		case 2:
			return joaat("region_bay_merkinswaller");
	
		case 3:
			return joaat("region_bay_lagras");
	
		case 4:
			return joaat("region_bay_lakay");
	
		case 5:
			return joaat("region_bay_saint_denis");
	
		case 6:
			return joaat("region_bay_orange_plantation");
	
		case 7:
			return joaat("region_bay_serial_killer");
	
		case 8:
			return joaat("region_bay_serendipity");
	
		case 9:
			return joaat("region_bay_shadybelle");
	
		case 10:
			return joaat("region_bay_siltwaterstrand");
	
		case 11:
			return joaat("region_bgv_appleseedtimber");
	
		case 12:
			return joaat("region_bgv_beryls_dream");
	
		case 13:
			return joaat("region_bgv_blackboneforest_trapper");
	
		case 14:
			return joaat("region_bgv_dakotariver_trapper");
	
		case 15:
			return joaat("region_bgv_fortriggs");
	
		case 16:
			return joaat("region_bgv_hangingdog");
	
		case 17:
			return joaat("region_bgv_lonemulestead");
	
		case 18:
			return joaat("region_bgv_missing_husband");
	
		case 19:
			return joaat("region_bgv_monto_rest");
	
		case 20:
			return joaat("region_bgv_owanjila_dam");
	
		case 21:
			return joaat("region_bgv_paintedsky");
	
		case 22:
			return joaat("region_bgv_pronghorn");
	
		case 23:
			return joaat("region_bgv_riggs_station");
	
		case 24:
			return joaat("region_bgv_shack");
	
		case 25:
			return joaat("region_bgv_shepherds_rise");
	
		case 26:
			return joaat("region_bgv_strawberry");
	
		case 27:
			return joaat("region_bgv_valley_view");
	
		case 28:
			return joaat("region_bgv_wallace_station");
	
		case 29:
			return joaat("region_bgv_watsonscabin");
	
		case 30:
			return joaat("region_blu_canebreak_manor");
	
		case 31:
			return joaat("region_blu_copperhead");
	
		case 32:
			return joaat("region_blu_sisika");
	
		case 33:
			return joaat("region_cml_bacchusbridge");
	
		case 34:
			return joaat("region_cml_dino_lady");
	
		case 35:
			return joaat("region_cml_oldfortwallace");
	
		case 36:
			return joaat("region_cml_sixpointcabin");
	
		case 37:
			return joaat("region_grt_beechers");
	
		case 38:
			return joaat("region_grt_blackwater");
	
		case 39:
			return joaat("region_grt_quakers_cove");
	
		case 40:
			return joaat("region_grz_adlerranch");
	
		case 41:
			return joaat("region_grz_dead_rival");
	
		case 42:
			return joaat("region_grz_chezporter");
	
		case 43:
			return joaat("region_grz_colter");
	
		case 44:
			return joaat("region_grz_frozen_explorer");
	
		case 45:
			return joaat("region_grz_millesani_claim");
	
		case 46:
			return joaat("region_grz_mountain_man");
	
		case 47:
			return joaat("region_grz_starving_children");
	
		case 48:
			return joaat("region_grz_tempest_rim");
	
		case 49:
			return joaat("region_grz_wintermining_town");
	
		case 50:
			return joaat("region_grz_calumetravine");
	
		case 51:
			return joaat("region_gre_civil_war_bride");
	
		case 52:
			return joaat("region_grz_cohutta");
	
		case 53:
			return joaat("region_grz_gunfight");
	
		case 54:
			return joaat("region_grz_theloft");
	
		case 55:
			return joaat("region_gre_veteran");
	
		case 56:
			return joaat("region_grz_wapiti");
	
		case 57:
			return joaat("region_gua_aguasdulces");
	
		case 58:
			return joaat("region_gua_camp");
	
		case 59:
			return joaat("region_gua_cincotorres");
	
		case 60:
			return joaat("region_gua_lacapilla");
	
		case 61:
			return joaat("region_gua_manicato");
	
		case 62:
			return joaat("region_hrt_abandoned_mill");
	
		case 63:
			return joaat("region_roa_beechers_c");
	
		case 64:
			return joaat("region_hrt_carmodydell");
	
		case 65:
			return joaat("region_hrt_cornwallkerosene");
	
		case 66:
			return joaat("region_hrt_crop_farm");
	
		case 67:
			return joaat("region_hrt_cumberlandfalls");
	
		case 68:
			return joaat("region_hrt_downsranch");
	
		case 69:
			return joaat("region_hrt_emeraldranch");
	
		case 70:
			return joaat("region_hrt_grangers_hoggery");
	
		case 71:
			return joaat("region_hrt_horseshoeoverlook");
	
		case 72:
			return joaat("region_hrt_larnedsod");
	
		case 73:
			return joaat("region_hrt_loony_cult");
	
		case 74:
			return joaat("region_hrt_luckyscabin");
	
		case 75:
			return joaat("region_hrt_swansons_station");
	
		case 76:
			return joaat("region_hrt_valentine");
	
		case 77:
			return joaat("region_roa_aberdeenpigfarm");
	
		case 78:
			return joaat("region_roa_annesburg");
	
		case 79:
			return joaat("region_roa_beaverhollow");
	
		case 80:
			return joaat("region_roa_black_balsam_rise");
	
		case 81:
			return joaat("region_roa_brandywine_drop");
	
		case 82:
			return joaat("region_roa_butchercreek");
	
		case 83:
			return joaat("region_roa_doverhill");
	
		case 84:
			return joaat("region_roa_happy_family");
	
		case 85:
			return joaat("region_roa_isolationist");
	
		case 86:
			return joaat("region_roa_macleanshouse");
	
		case 87:
			return joaat("region_roa_mossy_flats");
	
		case 88:
			return joaat("region_roa_roanoke_valley");
	
		case 89:
			return joaat("region_roa_rockyseven");
	
		case 90:
			return joaat("region_roa_trapper");
	
		case 91:
			return joaat("region_roa_vanhornmansion");
	
		case 92:
			return joaat("region_roa_vanhornpost");
	
		case 93:
			return joaat("region_scm_braithwaitemanor");
	
		case 94:
			return joaat("region_scm_bulgerglade");
	
		case 95:
			return joaat("region_scm_caligahall");
	
		case 96:
			return joaat("region_scm_catfishjacksons");
	
		case 97:
			return joaat("region_scm_clemenscove");
	
		case 98:
			return joaat("region_scm_clemenspoint");
	
		case 99:
			return joaat("region_scm_compsons_stead");
	
		case 100:
			return joaat("region_scm_dairy_farm");
	
		case 101:
			return joaat("region_scm_horse_shop");
	
		case 102:
			return joaat("region_scm_lonniesshack");
	
		case 103:
			return joaat("region_scm_love_triangle");
	
		case 104:
			return joaat("region_scm_radleys_pasture");
	
		case 105:
			return joaat("region_scm_rhodes");
	
		case 106:
			return joaat("region_scm_slave_pen");
	
		case 107:
			return joaat("region_tal_aurora_basin");
	
		case 108:
			return joaat("region_tal_dead_settler");
	
		case 109:
			return joaat("region_tal_cochinay");
	
		case 110:
			return joaat("region_tal_manzanitapost");
	
		case 111:
			return joaat("region_tal_pacificunionrr");
	
		case 112:
			return joaat("region_tal_tannersreach");
	
		case 113:
			return joaat("region_tal_trapper");
	
		case 114:
			return joaat("region_gap_gaptooth_breach");
	
		case 115:
			return joaat("region_gap_tumbleweed");
	
		case 116:
			return joaat("region_gap_rathskeller_fork");
	
		case 117:
			return joaat("region_rio_benedict_point");
	
		case 118:
			return joaat("region_rio_fort_mercer");
	
		case 119:
			return joaat("region_rio_plain_view");
	
		case 120:
			return joaat("region_cho_armadillo");
	
		case 121:
			return joaat("region_cho_coots_chapel");
	
		case 122:
			return joaat("region_cho_don_julio_house");
	
		case 123:
			return joaat("region_cho_rileys_charge");
	
		case 124:
			return joaat("region_cho_ridgewood_farm");
	
		case 125:
			return joaat("region_cho_twin_rocks");
	
		case 126:
			return joaat("region_hen_macfarlanes_ranch");
	
		case 127:
			return joaat("region_hen_thieves_landing");
	
		case MICRO:
			return joaat("region_centralunionrr");
	
		case 129:
			return joaat("region_gap_solomons_folly");
	
		default:
		
	}

	return 0;
}

void func_1123(Hash hParam0) // Position - 0x2D616 (185878)
{
	Hash styleHash;

	if (func_1363(hParam0) == 57)
	{
		MAP::_MAP_ENABLE_REGION_BLIP(-1145496915, joaat("BLIP_STYLE_WANTED_REGION"));
		MAP::_MAP_ENABLE_REGION_BLIP(-1043953850, joaat("BLIP_STYLE_WANTED_REGION"));
		MAP::_MAP_ENABLE_REGION_BLIP(-1783502982, joaat("BLIP_STYLE_WANTED_REGION"));
	}
	else
	{
		styleHash = joaat("BLIP_STYLE_WANTED_REGION");
	
		if (func_1364(hParam0) == 4 || func_1364(hParam0) == 12 || func_1127(func_1364(hParam0)) == 4 || func_1128(func_1364(hParam0), 8) && func_1364(hParam0) == 2 || func_1364(hParam0) == 0 || func_1364(hParam0) == 10)
			styleHash = joaat("BLIP_STYLE_REGION_LOCKDOWN");
	
		MAP::_MAP_ENABLE_REGION_BLIP(hParam0, styleHash);
	}

	return;
}

void func_1124(Hash hParam0) // Position - 0x2D6D4 (186068)
{
	if (func_1363(hParam0) == 57)
	{
		MAP::_MAP_DISABLE_REGION_BLIP(-1145496915);
		MAP::_MAP_DISABLE_REGION_BLIP(-1043953850);
		MAP::_MAP_DISABLE_REGION_BLIP(-1783502982);
	}
	else if (MAP::_MAP_IS_REGION_HIGHLIGHTED_WITH_STYLE(hParam0, joaat("BLIP_STYLE_REGION_LOCKDOWN")) || MAP::_MAP_IS_REGION_HIGHLIGHTED_WITH_STYLE(hParam0, joaat("BLIP_STYLE_WANTED_REGION")))
	{
		MAP::_MAP_DISABLE_REGION_BLIP(hParam0);
	}

	return;
}

BOOL func_1125(eStackSize essParam0, int iParam1) // Position - 0x2D72A (186154)
{
	if (!func_365(essParam0))
		return false;

	if (Global_1572887.f_12 == -1)
		return Global_40.f_358[essParam0 /*12*/].f_5 && iParam1 != false;

	return Global_1058888.f_42196[essParam0 /*12*/].f_5 && iParam1 != false;
}

void func_1126(eStackSize essParam0, BOOL bParam1) // Position - 0x2D772 (186226)
{
	if (!func_365(essParam0))
		return;

	if (bParam1)
		func_1123(func_1365(essParam0));
	else
		func_1124(func_1365(essParam0));

	return;
}

eStackSize func_1127(Hash hParam0) // Position - 0x2D7A3 (186275)
{
	switch (hParam0)
	{
		case 0:
			return 2;
	
		case 1:
			return 3;
	
		case 2:
			return 2;
	
		case 3:
			return 1;
	
		case 4:
			return 3;
	
		case 5:
			return 0;
	
		case 6:
			return 0;
	
		case 7:
			return 0;
	
		case 8:
			return 5;
	
		case 9:
			return 1;
	
		case 10:
			return 1;
	
		case 11:
			return 2;
	
		case 12:
			return 3;
	
		case 13:
			return 4;
	
		case 14:
			return 4;
	
		case 15:
			return 4;
	
		case 16:
			return 4;
	
		default:
		
	}

	return -1;
}

BOOL func_1128(Hash hParam0, BOOL bParam1) // Position - 0x2D85E (186462)
{
	if (!func_367(hParam0))
		return false;

	if (Global_1572887.f_12 == -1)
		return Global_40.f_431[hParam0] && bParam1 != false;

	return Global_1058888.f_42269[hParam0] && bParam1 != false;
}

BOOL func_1129(Hash hParam0) // Position - 0x2D8A2 (186530)
{
	if (!func_367(hParam0))
		return false;

	return func_1128(hParam0, 2);
}

void func_1130(Hash hParam0, BOOL bParam1) // Position - 0x2D8BF (186559)
{
	Hash hash;

	if (!func_367(hParam0))
		return;

	if (hParam0 == 8)
		return;

	hash = func_1366(hParam0);

	if (bParam1)
		func_1123(hash);
	else
		func_1124(hash);

	return;
}

int func_1131(eStackSize essParam0) // Position - 0x2D8FA (186618)
{
	switch (essParam0)
	{
		case 1:
		case 2:
		case 3:
		case 4:
			return -765810527;
	
		case 5:
		case 6:
		case 7:
		case 8:
			return 34802860;
	
		case 9:
		case 10:
		case 11:
		case 12:
			return -736232052;
	
		default:
		
	}

	return func_1367(essParam0);
}

int func_1132() // Position - 0x2D970 (186736)
{
	return Global_0.f_7;
}

BOOL func_1133() // Position - 0x2D97D (186749)
{
	var unk;
	float num;

	if (!func_70())
		return false;

	if (func_6(32768))
		return false;

	if (func_88(Global_1935630, 4096) || SCRIPTS::GET_NUMBER_OF_THREADS_RUNNING_THE_SCRIPT_WITH_THIS_HASH(joaat("respawn_dump_body")) > 0)
		return false;

	if (!CAM::IS_SCREEN_FADED_IN())
		return false;

	if (UNLOCK::UNLOCK_IS_UNLOCKED(joaat("SP_ARTHURS_GRAVE_SCENE")))
		return false;

	if (!func_226(Global_1835011[77 /*74*/].f_1, true) || SCRIPTS::GET_NUMBER_OF_THREADS_RUNNING_THE_SCRIPT_WITH_THIS_HASH(joaat("finale3_outro")) > 0)
		return false;

	if (Global_1914319.f_18941.f_17 || Global_1914319.f_18941.f_15)
		return false;

	if (Global_1392040 & 8388608 != 0)
		return false;

	if (PED::IS_PED_USING_SCENARIO_HASH(Global_35, joaat("world_player_camp_fire_kneel1")) || PED::IS_PED_USING_SCENARIO_HASH(Global_35, joaat("world_player_camp_fire_kneel2")) || PED::IS_PED_USING_SCENARIO_HASH(Global_35, joaat("world_player_camp_fire_kneel3")) || PED::IS_PED_USING_SCENARIO_HASH(Global_35, joaat("world_player_camp_fire_kneel4")))
		return false;

	if (Global_1392040.f_6)
		return false;

	if (Global_1914319.f_17369)
		return false;

	if (STREAMING::_0x99F92061EFE908BA())
		return false;

	if (UIAPPS::IS_ANY_UIAPP_RUNNING())
		return false;

	if (Global_1898437 == Global_1347702[42 /*49*/].f_15 && MISC::GET_GAME_TIMER() - Global_1898438 <= 60000)
		return false;

	unk = { func_759(joaat("TOTAL_PROGRESS_MADE")) };
	num = func_1368(unk);
	return num >= 100f;
}

BOOL func_1134(var uParam0) // Position - 0x2DAF9 (187129)
{
	return func_1369(*uParam0, 1);
}

void func_1135(var uParam0, BOOL bParam1) // Position - 0x2DB09 (187145)
{
	if (bParam1 || !func_1134(uParam0))
		func_1370(uParam0);

	return;
}

void func_1136(var uParam0) // Position - 0x2DB29 (187177)
{
	uParam0->f_1 = 0f;
	uParam0->f_2 = 0f;
	*uParam0 = 0;
	return;
}

float func_1137(var uParam0) // Position - 0x2DB3F (187199)
{
	if (!func_1134(uParam0))
		return uParam0->f_1;

	if (func_1371(uParam0))
		return uParam0->f_2;

	return func_1372() - uParam0->f_1;
}

void func_1138(int iParam0) // Position - 0x2DB74 (187252)
{
	Global_0.f_7 = iParam0;
	func_1370(&(Global_0.f_9));
	return;
}

void func_1139(int iParam0, int iParam1) // Position - 0x2DB8C (187276)
{
	int i;

	if (iParam1 == 1)
	{
		func_1373(iParam0, 0);
	}
	else
	{
		for (i = 0; i < 20; i = i + 1)
		{
			if (Global_40.f_11922[i] == 0)
			{
				Global_40.f_11922[i] = iParam0;
				return;
			}
		}
	
		func_1140(1);
		Global_40.f_11922[0] = iParam0;
	}

	return;
}

void func_1140(int iParam0) // Position - 0x2DBE4 (187364)
{
	int i;
	int num;

	num = 0;

	if (iParam0 == 0 && Global_43891 == true)
		return;

	for (i = 0; i < 20; i = i + 1)
	{
		if (Global_40.f_11922[i] == 0)
			break;
	
		func_1373(Global_40.f_11922[i], 0);
		Global_40.f_11922[i] = 0;
		num = 1;
	}

	if (num == 1)
		func_1374(true);

	return;
}

BOOL func_1141() // Position - 0x2DC52 (187474)
{
	return Global_1425247.f_53;
}

int func_1142() // Position - 0x2DC60 (187488)
{
	return Global_1572864;
}

BOOL func_1143() // Position - 0x2DC6C (187500)
{
	return func_88(Global_1935630, 4096) || SCRIPTS::GET_NUMBER_OF_THREADS_RUNNING_THE_SCRIPT_WITH_THIS_HASH(joaat("respawn_dump_body")) > 0;
}

void func_1144(BOOL bParam0, BOOL bParam1) // Position - 0x2DC90 (187536)
{
	var returnCoords;
	var returnHeading;
	var unk3;

	if (func_2() == -1)
		func_1375();
	else
		return;

	func_1376();
	Global_40.f_9.f_14 = func_72();
	Global_40.f_9.f_20 = LAW::GET_BOUNTY(PLAYER::GET_PLAYER_INDEX());
	Global_40.f_11999 = SAVE::_0xB00CE33465B5406D(1, "startup");

	if (bParam0 && !bParam1)
	{
		if (func_1377())
		{
			func_1378(Global_1310720.f_1);
		}
		else if (func_86() == func_1379(Global_36, true) && func_1380() != 2)
		{
			func_1378(Global_40.f_6);
			Global_40.f_9 = 1;
		}
		else
		{
			func_1378(Global_36);
		}
	
		func_1381(Global_36, &returnCoords, &unk3);
	
		if (!func_1377())
		{
			if (func_448(returnCoords, Global_36) < func_448(Global_40.f_9.f_7, Global_36))
			{
				func_1378(returnCoords);
				Global_40.f_9 = unk3;
			}
			else
			{
				Global_40.f_9 = 0;
			}
		}
	
		Global_40.f_9.f_15 = func_1379(Global_40.f_9.f_7, true);
	}
	else if (!bParam0)
	{
		func_1381(Global_36, &(Global_40.f_9.f_7), &(Global_40.f_9));
		MISC::OVERRIDE_SAVE_HOUSE(true, Global_40.f_9.f_7, 0f, true, &returnCoords, &returnHeading);
	}

	if (!bParam1)
		func_888(&Global_1935630, 8192);

	func_1382();
	return;
}

void func_1145(BOOL bParam0) // Position - 0x2DDE1 (187873)
{
	if (!func_5(&Global_0, 2))
	{
		func_1144(false, false);
		SAVE::SAVEGAME_SAVE_SP(-189896212);
		func_370(&Global_0, 2);
	
		if (bParam0)
			func_370(&Global_0, 32);
	
		func_730(&Global_0, 1);
	}

	return;
}

void func_1146(Any anParam0, eStackSize essParam1, var uParam2, var uParam3, var uParam4, var uParam5, var uParam6, var uParam7, var uParam8, var uParam9, var uParam10, var uParam11, var uParam12, var uParam13, var uParam14, var uParam15, var uParam16) // Position - 0x2DE26 (187942)
{
	int i;
	var unk;

	if (!func_1383(anParam0))
		return;

	if (Global_1223409 < 20)
	{
		Global_1223409 = Global_1223409 + 1;
	}
	else
	{
		for (i = 0; i < 19; i = i + 1)
		{
			Global_1223409.f_1[i /*22*/] = { Global_1223409.f_1[i + 1 /*22*/] };
		}
	}

	unk.f_7.f_1 = 10;
	unk.f_7.f_14 = 255;
	unk = { *anParam0 };
	unk.f_4 = essParam1;
	unk.f_7 = { uParam2 };
	unk.f_6 = 1;
	Global_1223409.f_1[Global_1223409 - 1 /*22*/] = { unk };
	return;
}

void func_1147(int iParam0, Hash hParam1) // Position - 0x2DECC (188108)
{
	if (!func_20(iParam0))
		return;

	func_810(iParam0, hParam1);
	return;
}

void func_1148(int iParam0, int iParam1) // Position - 0x2DEE9 (188137)
{
	if (!func_20(iParam0))
		return;

	func_1384(iParam0, iParam1);
	return;
}

void func_1149(eStackSize essParam0, float fParam1) // Position - 0x2DF06 (188166)
{
	if (!func_18(essParam0))
		return;

	Global_40.f_490[essParam0] = fParam1;
	return;
}

void func_1150(eStackSize essParam0, float fParam1) // Position - 0x2DF27 (188199)
{
	if (!func_18(essParam0))
		return;

	Global_40.f_490.f_201[essParam0] = fParam1;
	return;
}

void func_1151(int iParam0, int iParam1) // Position - 0x2DF4A (188234)
{
	if (Global_1572887.f_12 != -1)
		return;

	Global_12106[iParam0 /*7*/].f_3 = iParam1;
	return;
}

int func_1152(int iParam0) // Position - 0x2DF6A (188266)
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

int func_1153() // Position - 0x2DFEB (188395)
{
	return Global_1899516;
}

int func_1154(BOOL bParam0) // Position - 0x2DFF7 (188407)
{
	return bParam0 & 31;
}

BOOL func_1155(eStackSize essParam0, BOOL bParam1, eStackSize essParam2) // Position - 0x2E004 (188420)
{
	if (bParam1 && MAP::DOES_BLIP_EXIST(Global_1347702[essParam0 /*49*/].f_37) && Global_1347702[essParam0 /*49*/].f_12 & 1 != 0)
		return Global_1347702[essParam0 /*49*/].f_27 == essParam2;

	return false;
}

int func_1156(BOOL bParam0) // Position - 0x2E048 (188488)
{
	return BUILTIN::SHIFT_RIGHT(bParam0, 15) & 16383;
}

void func_1157(int iParam0, int iParam1) // Position - 0x2E05C (188508)
{
	if (Global_1572887.f_12 == -1)
	{
		Global_12106[iParam0 /*7*/].f_1 = iParam1;
		return;
	}

	if (iParam1 == 0 || iParam1 == -1)
		func_1385(iParam0);
	else
		func_1386(iParam0, iParam1);

	func_1387();
	return;
}

BOOL func_1158(int iParam0) // Position - 0x2E0A4 (188580)
{
	int currentMessage;

	currentMessage = UIFEED::UI_FEED_GET_CURRENT_MESSAGE(1);

	if (currentMessage != 0)
		return currentMessage == Global_1905944.f_22[iParam0 /*9*/].f_1;

	return false;
}

BOOL func_1159(int iParam0) // Position - 0x2E0CC (188620)
{
	int num;
	int offset;
	int address;

	func_612(iParam0, &num, &offset);
	address = Global_1905944[num];
	return MISC::IS_BIT_SET(address, offset);
}

void func_1160(int iParam0) // Position - 0x2E0F0 (188656)
{
	int num;
	int num2;

	func_612(iParam0, &num, &num2);
	func_1388(num, num2);
	return;
}

void func_1161(var uParam0, int iParam1) // Position - 0x2E10A (188682)
{
	*uParam0 = *uParam0 || iParam1;
	return;
}

void func_1162(int iParam0, int iParam1) // Position - 0x2E11B (188699)
{
	*iParam0 = *iParam0 || iParam1;
	return;
}

BOOL func_1163(eStackSize essParam0, var uParam1) // Position - 0x2E12C (188716)
{
	if (essParam0 == 90)
	{
		if (func_397(Global_1347702[essParam0 /*49*/].f_15) != 0)
		{
			Global_1347702[essParam0 /*49*/].f_18 = 80f;
			*uParam1 = { 1015.1127f, 159.72952f, 103.01753f };
			return true;
		}
	}
	else if (essParam0 == 96)
	{
		if (Global_1347702[essParam0 /*49*/].f_13 & 65536 != 0)
		{
			*uParam1 = { -1646.77f, -1362.89f, 83.4f };
			return true;
		}
		else
		{
			*uParam1 = { -1629.7104f, -1338.3771f, 82.0174f };
			return true;
		}
	}

	return false;
}

Vector3 func_1164(eStackSize essParam0) // Position - 0x2E1C2 (188866)
{
	switch (essParam0)
	{
		case 4:
			return 1794.0404f, -1314.7915f, 43.0923f;
	
		case 26:
			return -235.2066f, 763.6583f, 117.085f;
	
		case 30:
			return 1288.87f, -1397.85f, 77.93f;
	
		case 32:
			return 1234.24f, -1425.58f, 71.18f;
	
		case 33:
			return 905.92f, -421.19f, 88.23f;
	
		case 36:
			return -2476.07f, 832.13f, 141.25f;
	
		case 38:
			return -329.32f, -366.6f, 87f;
	
		case 39:
			return 97.4f, -212.47f, 111.6f;
	
		case 41:
			return 337.3075f, -684.5404f, 41.8362f;
	
		case 43:
			return 2586.4937f, -1009.1538f, 43.24f;
	
		case 49:
			return -2178.646f, -245.6886f, 191.1569f;
	
		case 51:
			return -1709.38f, -335.07f, 176.95f;
	
		case 53:
			return 2480.1f, -1377.69f, 45.32f;
	
		case 56:
			return 2011.776f, -504.0132f, 40.983f;
	
		case 57:
			return 1383.38f, -1336.83f, 77.59f;
	
		case 65:
			return -2095.11f, 656.32f, 119.87f;
	
		case 69:
			return 2943.93f, 1377.15f, 43.22f;
	
		case 70:
			return 2945.42f, 1342.78f, 43.92f;
	
		case 77:
			return 2793.35f, -1174.5f, 46.89f;
	
		case 78:
			return 2734.3586f, -1207.6818f, 48.6752f;
	
		case 80:
			return 2740.808f, -1312.8052f, 46.648f;
	
		case 81:
			return 2503.7546f, -1164.5312f, 48.1928f;
	
		case 84:
			return -73.18f, -392.3f, 70.84f;
	
		case 88:
			return 2480.53f, -399.62f, 41.42f;
	
		case 89:
			return 1576.261f, -251.85f, 79.21f;
	
		case 91:
			return 1496.3479f, -1083.2855f, 54.1105f;
	
		case 92:
			return 1407.31f, 316.83f, 88.9555f;
	
		case 94:
			return 1414.4f, 248.2f, 88.85f;
	
		case 101:
			return -1378.6558f, -735.3399f, 90.8243f;
	
		case 102:
			return -1666.59f, 610.82f, 124.03f;
	
		case 103:
			return 1356.44f, 533.95f, 86.12f;
	
		case 104:
			return 2407f, -585.32f, 40.66f;
	
		case 105:
			return -219.25f, 212.93f, 94.15f;
	
		case 116:
			return 211.99f, 512.98f, 126.54f;
	
		case 117:
			return -329.2f, 797.9f, 116.89f;
	
		case 118:
			return -300.3652f, 814.9069f, 117.4111f;
	
		case 119:
			return -1043.9886f, 434.5095f, 53.6802f;
	
		case 121:
			return 2520.88f, 421.94f, 65.91f;
	
		case 127:
			return 2834.68f, -1048.04f, 42.86f;
	
		case 133:
			return 2688.4268f, -1121.7657f, 49.6782f;
	
		case 135:
			return -576.08f, 524.9f, 97.86f;
	
		case 136:
			return 1248.01f, -1280.07f, 75.17f;
	
		case 143:
			return 2954.45f, 523.05f, 44.47f;
	
		case 144:
			return 2304.697f, -0.13289f, 45.70486f;
	
		case 146:
			return -585.6761f, -347.21603f, 81.28532f;
	
		case 151:
			return 556.271f, 172.08f, 133.34348f;
	
		case 152:
			return 556.271f, 172.08f, 133.34348f;
	
		default:
		
	}

	return Global_1347702[essParam0 /*49*/].f_24;
}

BOOL func_1165(eStackSize essParam0) // Position - 0x2E646 (190022)
{
	if (essParam0 != 0)
		return true;

	return false;
}

BOOL func_1166(eStackSize essParam0, eStackSize essParam1) // Position - 0x2E659 (190041)
{
	int num;
	int offset;

	if (!func_523(essParam0))
		return false;

	func_915(essParam1, &num, &offset);
	return MISC::IS_BIT_SET(Global_1935183.f_73[essParam0 /*7*/][num], offset);
}

int func_1167(Hash hParam0) // Position - 0x2E68E (190094)
{
	switch (hParam0)
	{
		case 0:
		case 1:
		case 2:
		case 3:
		case 4:
			return 0;
	
		case 5:
		case 6:
		case 9:
		case 10:
		case 11:
		case 13:
		case 14:
		case 15:
		case 25:
			return 1;
	
		case 12:
		case 16:
		case 17:
		case 18:
		case 19:
		case 20:
		case 21:
		case 22:
		case 23:
		case 24:
		case 26:
		case 53:
			return 2;
	
		case 27:
		case 28:
		case 29:
		case 30:
		case 31:
		case 32:
		case 33:
		case 34:
		case 35:
		case 37:
			return 3;
	
		case 38:
		case 39:
		case 40:
		case 41:
		case 42:
		case 43:
			return 4;
	
		case 44:
		case 45:
		case 46:
		case 47:
		case 49:
		case 50:
		case 51:
		case 52:
		case 54:
		case 55:
		case 56:
		case 57:
		case 58:
			return 5;
	
		case 59:
			return 6;
	
		case 60:
		case 61:
		case 62:
		case 63:
		case 64:
		case 65:
		case 66:
		case 67:
			return 7;
	
		case 68:
		case 69:
		case 70:
		case 71:
		case 72:
		case 73:
		case 74:
		case 75:
		case 76:
			return 8;
	}

	return -1;
}

int func_1168(Hash hParam0) // Position - 0x2E895 (190613)
{
	switch (hParam0)
	{
		case 0:
		case 59:
		case 60:
		case 61:
		case 62:
		case 63:
		case 66:
		case 94:
		case 97:
		case 98:
		case 112:
		case 113:
		case 114:
			return 1;
	
		case 1:
		case 2:
		case 8:
		case 9:
		case 10:
		case 96:
			return 8;
	
		case 3:
		case 4:
		case 5:
		case 37:
		case 67:
		case 76:
		case 134:
			return 2;
	
		case 58:
		case 64:
		case 68:
		case 82:
		case 83:
			return 5;
	
		case 115:
		case 116:
			return 3;
	
		case 120:
			return 0;
	}

	return -1;
}

void func_1169(int iParam0, var uParam1) // Position - 0x2E99D (190877)
{
	int num;

	num = iParam0;
	num.f_1 = uParam1;
	NETWORK::NETWORK_SET_RICH_PRESENCE(4, &num, 2, 2);
	return;
}

int func_1170() // Position - 0x2E9B8 (190904)
{
	float randomFloatInRange;

	randomFloatInRange = MISC::GET_RANDOM_FLOAT_IN_RANGE(0, 1065353216);

	if (randomFloatInRange < 0.01f)
		return 19;

	if (randomFloatInRange < 0.16f)
		return 15;

	if (randomFloatInRange < 0.31f)
		return 17;

	if (randomFloatInRange < 0.46f)
		return 16;

	if (randomFloatInRange < 0.61f)
		return 18;

	return 0;
}

int func_1171(int iParam0) // Position - 0x2EA1D (191005)
{
	switch (iParam0)
	{
		case 0:
			return 1;
	
		case 1:
			return 112;
	
		case 2:
			return 113;
	
		case 3:
			return 2;
	
		case 4:
			return 3;
	
		case 5:
			return 4;
	
		case 6:
			return 5;
	
		case 8:
			return 7;
	
		case 9:
			return 8;
	
		case 10:
			return 9;
	
		case 11:
			return 10;
	
		case 12:
			return 11;
	
		case 15:
			return 12;
	
		case 16:
			return 13;
	
		case 17:
			return 15;
	
		case 19:
			return 17;
	
		case 20:
			return 18;
	
		case 21:
			return 19;
	
		case 22:
			return 20;
	
		case 23:
			return 21;
	
		case 25:
			return 23;
	
		case 26:
			return 25;
	
		case 27:
			return 26;
	
		case 28:
			return 62;
	
		case 29:
			return 27;
	
		case 30:
			return 29;
	
		case 31:
			return 30;
	
		case 32:
			return 31;
	
		case 33:
			return 35;
	
		case 35:
			return 42;
	
		case 36:
			return 43;
	
		case 37:
			return 47;
	
		case 38:
			return 48;
	
		case 39:
			return 49;
	
		case 40:
			return 50;
	
		case 42:
			return 52;
	
		case 43:
			return 54;
	
		case 45:
			return 57;
	
		case 48:
			return 61;
	
		case 49:
			return 28;
	
		case 50:
			return 51;
	
		case 52:
			return 53;
	
		case 56:
			return 63;
	
		case 57:
			return 64;
	
		case 58:
			return 65;
	
		case 59:
			return 66;
	
		case 60:
			return 67;
	
		case 61:
			return 68;
	
		case 62:
			return 71;
	
		case 64:
			return 73;
	
		case 65:
			return 74;
	
		case 67:
			return 76;
	
		case 68:
			return 78;
	
		case 69:
			return 79;
	
		case 70:
			return 80;
	
		case 71:
			return 81;
	
		case 72:
			return 82;
	
		case 75:
			return 84;
	
		case 76:
			return 85;
	
		case 77:
			return 72;
	
		case 78:
			return 87;
	
		case 79:
			return 88;
	
		case 80:
			return 90;
	
		case 81:
			return 91;
	
		case 82:
			return 92;
	
		case 83:
			return 40;
	
		case 87:
			return 96;
	
		case 88:
			return 97;
	
		case 89:
			return 44;
	
		case 91:
			return 98;
	
		case 92:
			return 99;
	
		case 93:
			return 100;
	
		case 94:
			return 101;
	
		case 95:
			return 102;
	
		case 96:
			return 103;
	
		case 97:
			return 104;
	
		case 98:
			return 105;
	
		case 99:
			return 106;
	
		case 100:
			return 107;
	
		case 104:
			return 114;
	
		case 105:
			return 115;
	
		case 107:
			return 118;
	
		case 109:
			return 119;
	
		case 110:
			return 120;
	
		case 111:
			return 121;
	
		case 112:
			return 122;
	
		case 115:
			return 46;
	
		case 117:
			return 86;
	
		case 120:
			return 32;
	
		case 124:
			return 33;
	
		case 125:
			return 34;
	
		case 126:
			return 69;
	
		case 127:
			return 70;
	
		case 128:
			return 123;
	
		default:
		
	}

	return 0;
}

void func_1172(int iParam0, var uParam1, var uParam2) // Position - 0x2EE32 (192050)
{
	int num;

	num = iParam0;
	num.f_1 = uParam1;
	num.f_2 = uParam2;
	NETWORK::NETWORK_SET_RICH_PRESENCE(3, &num, 3, 3);
	return;
}

void func_1173(int iParam0, int iParam1) // Position - 0x2EE53 (192083)
{
	*iParam0 = *iParam0 - *iParam0 && iParam1;
	return;
}

BOOL func_1174(int iParam0) // Position - 0x2EE68 (192104)
{
	if (!func_20(iParam0))
		return false;

	switch (func_772(iParam0))
	{
		case 1:
			switch (func_17(iParam0))
			{
				case 9:
				case 18:
				case 23:
				case 24:
				case 26:
				case 33:
				case 34:
				case 37:
				case 38:
				case 39:
				case 40:
				case 41:
				case 42:
				case 43:
				case 47:
				case 59:
				case 66:
					return true;
			}
			break;
	
		case 8:
			switch (func_17(iParam0))
			{
				case 2:
				case 58:
				case 62:
				case 96:
					return true;
			}
			break;
	}

	return false;
}

void func_1175(Hash hParam0) // Position - 0x2EF41 (192321)
{
	int i;
	Hash item;
	int inventoryId;

	inventoryId = func_738(false);

	for (i = 0; i < Global_1946054.f_2657.f_19; i = i + 1)
	{
		item = Global_1946054.f_2657[i];
	
		if (func_555(item) == hParam0)
			INVENTORY::_INVENTORY_ENABLE_ITEM(inventoryId, item);
	}

	func_1389(func_1334(hParam0), 6);
	return;
}

void func_1176(Hash hParam0) // Position - 0x2EF95 (192405)
{
	int i;
	Hash item;
	int inventoryId;

	inventoryId = func_738(false);

	for (i = 0; i < Global_1946054.f_2657.f_19; i = i + 1)
	{
		item = Global_1946054.f_2657[i];
	
		if (func_555(item) == hParam0)
			INVENTORY::_INVENTORY_DISABLE_ITEM(inventoryId, item, 0);
	}

	func_1390(func_1334(hParam0), 6);
	return;
}

int func_1177(int iParam0) // Position - 0x2EFEA (192490)
{
	int i;

	if (iParam0 == 0 || iParam0 == -1)
		return -1;

	i = 0;

	for (i = 0; i <= 31; i = i + 1)
	{
		if (Global_1898164.f_1[i /*5*/] == iParam0)
			return i;
	}

	return -1;
}

int func_1178(int iParam0) // Position - 0x2F032 (192562)
{
	var unk;

	if (iParam0 < 0)
		return 0;

	if (Global_1898164.f_162 == 0)
		return 0;

	if (Global_1898164.f_162 == 1)
	{
		Global_1898164.f_162 = 0;
		Global_1898164.f_1[0 /*5*/] = { unk };
		return 1;
	}

	Global_1898164.f_1[iParam0 /*5*/] = { unk };
	Global_1898164.f_162 = Global_1898164.f_162 - 1;
	func_1391(iParam0, Global_1898164.f_162);
	return 1;
}

Hash func_1179(eStackSize essParam0) // Position - 0x2F0A1 (192673)
{
	Hash hash;

	hash = func_398(Global_1347702[essParam0 /*49*/].f_48);
	func_73(&hash, 0, 0, Global_1347702[essParam0 /*49*/].f_47, 0, 0, 0, false);
	return hash;
}

BOOL func_1180(eStackSize essParam0) // Position - 0x2F0D1 (192721)
{
	if (func_2() != -1)
		return false;

	if (!func_18(essParam0))
		return false;

	if (Global_1347702[essParam0 /*49*/].f_12 & 1048576 != 0 && Global_1347702[essParam0 /*49*/].f_13 & 2048 != 0)
		return false;

	if (Global_1347702[essParam0 /*49*/].f_18 > -1f)
		return true;

	return false;
}

void func_1181(eStackSize essParam0) // Position - 0x2F134 (192820)
{
	if (!func_1180(essParam0))
	{
		if (Global_1347702[essParam0 /*49*/].f_13 & 16 != 0)
		{
			if (Global_1347702[essParam0 /*49*/].f_12 & 1 != 0)
			{
				if (MAP::DOES_BLIP_EXIST(Global_1347702[essParam0 /*49*/].f_37))
					MAP::BLIP_ADD_MODIFIER(Global_1347702[essParam0 /*49*/].f_37, joaat("BLIP_MODIFIER_OUTSIDE_TOD"));
			
				func_733(&(Global_1347702[essParam0 /*49*/].f_13), 32);
			}
		}
		else
		{
			if (MAP::DOES_BLIP_EXIST(Global_1347702[essParam0 /*49*/].f_37))
				MAP::BLIP_REMOVE_MODIFIER(Global_1347702[essParam0 /*49*/].f_37, joaat("BLIP_MODIFIER_OUTSIDE_TOD"));
		
			func_461(&(Global_1347702[essParam0 /*49*/].f_13), 32);
		}
	}

	return;
}

BOOL func_1182(eStackSize essParam0) // Position - 0x2F1D7 (192983)
{
	if (essParam0 == 97 || essParam0 == 99 || essParam0 == 6)
		return true;

	return false;
}

int func_1183() // Position - 0x2F201 (193025)
{
	if (Global_1572887.f_12 == -1)
		return 771;

	return 20001;
}

BOOL func_1184(int iParam0, int iParam1, int iParam2) // Position - 0x2F21C (193052)
{
	return iParam2 & 31 || BUILTIN::SHIFT_LEFT(iParam0 & 1023, 5) || BUILTIN::SHIFT_LEFT(iParam1 & 16383, 15);
}

int func_1185(int iParam0, int iParam1, int iParam2, int iParam3, Hash hParam4) // Position - 0x2F242 (193090)
{
	BOOL flag;
	int num;

	if (!func_1392(iParam2))
		return -1;

	if (iParam0 < 0 || iParam0 > 511)
		return -1;

	if (iParam1 < 0 || iParam1 > 255)
		return -1;

	if (iParam3 < 0 || iParam3 > func_1183())
		return -1;

	flag = func_1184(iParam0, iParam1, iParam2);
	num = iParam3;
	func_1157(num, 0);
	func_1188(num, 0);
	func_1151(num, 0);
	func_1384(num, 0);
	func_1393(num, flag);

	if (hParam4 != 0)
		func_1394(num, hParam4);

	return num;
}

int func_1186(int iParam0, BOOL bParam1, BOOL bParam2) // Position - 0x2F2E1 (193249)
{
	int i;

	for (i = 0; i < 60; i = i + 1)
	{
		if (Global_40.f_4283.f_6[i /*5*/] == iParam0)
		{
			func_499(&Global_40.f_4283.f_6[i /*5*/], bParam1, bParam2);
			return 1;
		}
	}

	return 0;
}

int func_1187(int iParam0) // Position - 0x2F326 (193318)
{
	if (Global_1572887.f_12 == -1)
		return Global_12106[iParam0 /*7*/].f_2;

	return -1;
}

void func_1188(int iParam0, int iParam1) // Position - 0x2F345 (193349)
{
	if (Global_1572887.f_12 != -1)
		return;

	Global_12106[iParam0 /*7*/].f_2 = iParam1;
	return;
}

int func_1189() // Position - 0x2F365 (193381)
{
	return Global_40.f_11095.f_35;
}

BOOL func_1190(int iParam0) // Position - 0x2F375 (193397)
{
	return Global_40.f_490.f_402[iParam0] & true != 0;
}

int func_1191() // Position - 0x2F38E (193422)
{
	Hash hash;
	Hash hash2;

	hash = func_398(Global_1347702[9 /*49*/].f_15);
	hash2 = func_398(Global_1835011[69 /*74*/].f_1);

	if (func_76(hash, hash2, true))
		return 0;

	return 1;
}

BOOL func_1192(Hash hParam0) // Position - 0x2F3C7 (193479)
{
	if (!func_84(hParam0))
		return false;

	return func_226(Global_1835011[hParam0 /*74*/].f_1, true);
}

void func_1193(int iParam0, int iParam1, BOOL bParam2) // Position - 0x2F3EC (193516)
{
	Global_1327479.f_4 = MISC::GET_GAME_TIMER();
	func_1395(iParam0, iParam1, bParam2);
	return;
}

BOOL func_1194(int iParam0) // Position - 0x2F408 (193544)
{
	switch (iParam0)
	{
		case joaat("honor_event_abandon_animals"):
			return 16384;
	
		case joaat("honor_event_antagonize"):
			return 65536;
	
		case joaat("honor_event_steal_wagon"):
			return 8192;
	
		case joaat("honor_event_trampled_innocent"):
			return 4096;
	
		case joaat("honor_event_kill_vermin"):
			return 64;
	
		case joaat("honor_event_kill_farm_animal"):
			return 128;
	
		case joaat("honor_event_long_absence"):
			return 4194304;
	
		case 0:
			return -1;
	
		case joaat("honor_event_wanted_in_camp"):
			return 524288;
	
		case joaat("honor_event_animal_bleedout"):
			return 32768;
	
		case joaat("honor_event_steal_mule"):
			return 2048;
	
		case joaat("honor_event_theft"):
			return 131072;
	
		case joaat("honor_event_kill_horse"):
			return 256;
	
		case joaat("honor_event_steal_donkey"):
			return 1024;
	
		case joaat("honor_event_steal_horse"):
			return 512;
	
		case joaat("honor_event_ambient_kill"):
			return 2;
	
		case joaat("honor_event_item_request"):
			return 2097152;
	
		case joaat("honor_event_ambient_ko"):
			return 4;
	
		case joaat("honor_event_intervened"):
			return 262144;
	
		case joaat("honor_event_scare"):
			return 32;
	
		case joaat("honor_event_donated_game"):
			return 1048576;
	
		case joaat("honor_event_loot_innocent"):
			return 1;
	
		default:
		
	}

	return 0;
}

int func_1195(int iParam0) // Position - 0x2F51E (193822)
{
	switch (iParam0)
	{
		case 0:
			return -1;
	
		case 1:
			return -2;
	
		case 2:
			return -5;
	
		case 3:
			return -10;
	
		case 4:
			return -20;
	
		case 5:
			return -40;
	
		case 6:
			return -160;
	
		case 7:
			return -320;
	
		case 8:
			return -480;
	
		case 9:
			return 0;
	
		case 10:
			return 1;
	
		case 11:
			return 2;
	
		case 12:
			return 5;
	
		case 13:
			return 10;
	
		case 14:
			return 20;
	
		case 15:
			return 40;
	
		case 16:
			return 160;
	
		case 17:
			return 640;
	
		case 18:
			return -640;
	
		default:
		
	}

	return 0;
}

void func_1196(int iParam0, BOOL bParam1, int iParam2, int iParam3, const char* sParam4, Entity eParam5, BOOL bParam6, BOOL bParam7) // Position - 0x2F605 (194053)
{
	int num;
	int num2;
	int num3;
	int num4;
	float num5;
	int num6;
	int num7;
	char* str;
	var statId;

	num = func_1396();

	if (iParam3 == joaat("honor_event_ambient_kill") || iParam3 == joaat("honor_event_ambient_ko"))
	{
		if (bParam6)
			iParam0 = func_1397(iParam0);
	
		if (ENTITY::DOES_ENTITY_EXIST(eParam5))
		{
			if (DECORATOR::DECOR_EXIST_ON(eParam5, "honor_override"))
			{
				iParam0 = DECORATOR::DECOR_GET_INT(eParam5, "honor_override") * -1;
				DECORATOR::DECOR_REMOVE(eParam5, "honor_override");
			}
			else if (DECORATOR::DECOR_EXIST_ON(eParam5, "honor_bank"))
			{
				iParam0 = iParam0 - DECORATOR::DECOR_GET_INT(eParam5, "honor_bank");
				DECORATOR::DECOR_SET_INT(eParam5, "honor_bank", 0);
			}
		}
	}

	num3 = 240;
	num4 = -240;
	num5 = 1f;

	if (func_554(6))
	{
		num3 = 320;
		num4 = -320;
	
		if (!func_315())
			if (iParam2 >= 0 && iParam2 <= 4 || iParam2 >= 10 && iParam2 <= 14 && iParam3 != joaat("honor_event_animal_bleedout"))
				num5 = 1.5f;
	}

	if (iParam0 > 0)
		num6 = BUILTIN::CEIL((float)iParam0 * num5);
	else
		num6 = BUILTIN::FLOOR((float)iParam0 * num5);

	Global_40.f_11095.f_35 = Global_40.f_11095.f_35 + num6;
	Global_40.f_11095.f_35 = func_819(Global_40.f_11095.f_35, num4, num3);
	num2 = func_1396();

	if (num2 != num && num2 != 0 || iParam3 == joaat("honor_event_cheat") || bParam7)
	{
		num7 = func_1398(num2);
		func_1400(func_1399(), false, 4000);
		func_1401(Global_40.f_11095.f_35);
	
		if (num7 > Global_40.f_11095.f_36 && num2 > 0 || num7 > Global_40.f_11095.f_37 && num2 < 0)
			if (num2 < 0)
				Global_40.f_11095.f_37 = num7;
			else
				Global_40.f_11095.f_36 = num7;
	
		func_1402(false);
	}

	if (iParam0 != 0)
	{
		if (iParam0 > 0)
		{
			func_567(func_759(joaat("honor_positive_total")), 1);
			Global_1347477.f_204 = 1;
		
			if (ENTITY::DOES_ENTITY_EXIST(eParam5))
				DECORATOR::DECOR_SET_INT(eParam5, "honor_bank", iParam0);
		
			if (!bParam1)
			{
				if (iParam0 > func_1195(14))
				{
					str = "Honor_Increase_Big";
					GRAPHICS::ANIMPOSTFX_PLAY("PlayerHonorLevelGood");
				}
				else
				{
					str = "Honor_Increase_Small";
				}
			
				if (MISC::IS_STRING_NULL_OR_EMPTY(sParam4))
					sParam4 = func_1403(iParam3);
			
				if (MISC::IS_STRING_NULL_OR_EMPTY(sParam4))
					func_1005(MISC::VAR_STRING(2, "PLAYER_HONOR_CHANGE_POS"), "ITEMTYPE_TEXTURES", MISC::GET_HASH_KEY("TRANSACTION_HONOR_GOOD"), 0, joaat("COLOR_PURE_WHITE"), "Honor_Display_Sounds", str, 0, true);
				else
					func_1005(MISC::VAR_STRING(2, "PLAYER_HONOR_CHANGE_POS_EVENT"), "ITEMTYPE_TEXTURES", MISC::GET_HASH_KEY("TRANSACTION_HONOR_GOOD"), 0, joaat("COLOR_PURE_WHITE"), "Honor_Display_Sounds", str, 0, true);
			}
		}
		else
		{
			func_567(func_759(joaat("honor_negative_total")), 1);
			Global_1347477.f_204 = 0;
		
			if (!bParam1)
			{
				if (iParam0 < func_1195(4))
				{
					str = "Honor_Decrease_Big";
					GRAPHICS::ANIMPOSTFX_PLAY("PlayerHonorLevelBad");
				}
				else
				{
					str = "Honor_Decrease_Small";
				}
			
				if (MISC::IS_STRING_NULL_OR_EMPTY(sParam4))
					sParam4 = func_1403(iParam3);
			
				if (MISC::IS_STRING_NULL_OR_EMPTY(sParam4))
					func_1005(MISC::VAR_STRING(2, "PLAYER_HONOR_CHANGE_NEG"), "ITEMTYPE_TEXTURES", MISC::GET_HASH_KEY("TRANSACTION_HONOR_BAD"), 1, joaat("COLOR_RED"), "Honor_Display_Sounds", str, 0, true);
				else
					func_1005(MISC::VAR_STRING(2, "PLAYER_HONOR_CHANGE_NEG_EVENT"), "ITEMTYPE_TEXTURES", MISC::GET_HASH_KEY("TRANSACTION_HONOR_BAD"), 1, joaat("COLOR_RED"), "Honor_Display_Sounds", str, 0, true);
			}
		}
	}

	statId = { func_759(joaat("honor_current")) };
	STATS::STAT_ID_SET_INT(&statId, Global_40.f_11095.f_35, true);

	if (!bParam1)
		TELEMETRY::_TELEMETRY_HONOR(iParam0, iParam3);

	if (Global_40.f_11095.f_35 <= -320 || Global_40.f_11095.f_35 >= 320)
		func_380(10, 1);

	return;
}

void func_1197(int iParam0, int iParam1, int iParam2, int iParam3, Entity eParam4, BOOL bParam5) // Position - 0x2F9AA (194986)
{
	Global_1347477.f_155[iParam0 /*6*/] = iParam1;
	Global_1347477.f_155[iParam0 /*6*/].f_2 = iParam2;
	Global_1347477.f_155[iParam0 /*6*/].f_3 = iParam3;
	Global_1347477.f_155[iParam0 /*6*/].f_4 = eParam4;
	Global_1347477.f_155[iParam0 /*6*/].f_5 = bParam5;
	Global_1347477.f_155[iParam0 /*6*/].f_1 = MISC::GET_GAME_TIMER() + 500;
	return;
}

int func_1198(int iParam0) // Position - 0x2FA09 (195081)
{
	int num;
	int i;

	num = 19;

	for (i = 0; i <= 19; i = i + 1)
	{
		if (Global_1898441[i /*38*/] == iParam0)
		{
			num = i;
			i = 20;
		}
		else if (Global_1898441[i /*38*/] == 0)
		{
			num = i;
			i = 20;
		}
	}

	return num;
}

void func_1199() // Position - 0x2FA56 (195158)
{
	BOOL isDlcPresent;

	isDlcPresent = DLC::IS_DLC_PRESENT(joaat("dlc_specialedition"));

	if (!isDlcPresent)
	{
		if (UNLOCK::UNLOCK_IS_UNLOCKED(joaat("SP_GAME_CONTENT_EDITION_SPECIAL")))
		{
			MISSIONDATA::_MISSIONDATA_SET_MISSION_RATING(joaat("cabr01"), 0);
			func_1404(false);
			UNLOCK::UNLOCK_SET_UNLOCKED(joaat("SP_GAME_CONTENT_EDITION_SPECIAL"), false);
			func_1405();
		}
	
		return;
	}

	if (!func_226(Global_1835011[4 /*74*/].f_1, true))
		return;

	func_1406();

	if (MISSIONDATA::MISSIONDATA_GET_RATING(joaat("nbd1")) >= 2)
		if (MISSIONDATA::MISSIONDATA_GET_RATING(joaat("cabr01")) < 2)
			MISSIONDATA::_MISSIONDATA_SET_MISSION_RATING(joaat("cabr01"), 2);

	if (UNLOCK::UNLOCK_IS_UNLOCKED(joaat("SP_GAME_CONTENT_EDITION_SPECIAL")))
		return;

	UNLOCK::UNLOCK_SET_UNLOCKED(joaat("SP_GAME_CONTENT_EDITION_SPECIAL"), true);

	if (UNLOCK::UNLOCK_IS_UNLOCKED(joaat("SP_GAME_CONTENT_EDITION_SPECIAL_REDEEMED")))
		return;

	func_1404(true);
	return;
}

void func_1200() // Position - 0x2FB0C (195340)
{
	if (!func_226(Global_1835011[4 /*74*/].f_1, true))
		return;

	if (UNLOCK::UNLOCK_IS_UNLOCKED(joaat("SP_GAME_CONTENT_ORBIS_DAY_ONE")))
		return;

	func_290(1351927599, 1, false, false, false, 752097756, 0, 0, 0, false);
	UNLOCK::UNLOCK_SET_UNLOCKED(joaat("SP_GAME_CONTENT_ORBIS_DAY_ONE"), true);

	if (UNLOCK::UNLOCK_IS_UNLOCKED(joaat("SP_GAME_CONTENT_ORBIS_DAY_ONE_REDEEMED")))
		return;

	UNLOCK::UNLOCK_SET_UNLOCKED(joaat("SP_GAME_CONTENT_ORBIS_DAY_ONE_REDEEMED"), true);
	return;
}

void func_1201() // Position - 0x2FB72 (195442)
{
	BOOL isDlcPresent;

	isDlcPresent = DLC::IS_DLC_PRESENT(joaat("dlc_physpreordercontent"));

	if (!isDlcPresent)
	{
		if (UNLOCK::UNLOCK_IS_UNLOCKED(joaat("SP_GAME_CONTENT_PRE_ORDER")))
		{
			func_1407(false);
			UNLOCK::UNLOCK_SET_UNLOCKED(joaat("SP_GAME_CONTENT_PRE_ORDER"), false);
		}
	
		return;
	}

	if (UNLOCK::UNLOCK_IS_UNLOCKED(joaat("SP_GAME_CONTENT_PRE_ORDER")))
		return;

	if (UNLOCK::UNLOCK_IS_UNLOCKED(joaat("SP_GAME_CONTENT_PRE_ORDER_REDEEMED")))
		return;

	if (!func_226(Global_1835011[4 /*74*/].f_1, true))
		return;

	UNLOCK::UNLOCK_SET_UNLOCKED(joaat("SP_GAME_CONTENT_PRE_ORDER"), true);
	func_1407(true);
	return;
}

void func_1202() // Position - 0x2FBEB (195563)
{
	BOOL isDlcPresent;

	isDlcPresent = DLC::IS_DLC_PRESENT(joaat("dlc_preordercontent"));

	if (!isDlcPresent)
	{
		if (UNLOCK::UNLOCK_IS_UNLOCKED(joaat("SP_GAME_CONTENT_PRE_ORDER_DIGITAL")))
		{
			func_687(15000, 0, 0, false, 1);
			func_1407(false);
			UNLOCK::UNLOCK_SET_UNLOCKED(joaat("SP_GAME_CONTENT_PRE_ORDER_DIGITAL"), false);
		}
	
		return;
	}

	if (UNLOCK::UNLOCK_IS_UNLOCKED(joaat("SP_GAME_CONTENT_PRE_ORDER_DIGITAL")))
		return;

	if (UNLOCK::UNLOCK_IS_UNLOCKED(joaat("SP_GAME_CONTENT_PRE_ORDER_DIGITAL_REDEEMED")))
		return;

	if (!func_226(Global_1835011[4 /*74*/].f_1, true))
		return;

	UNLOCK::UNLOCK_SET_UNLOCKED(joaat("SP_GAME_CONTENT_PRE_ORDER_DIGITAL"), true);
	func_688(15000, false, 1065353216, 1, 0, 0, 1, 752097756);
	func_1407(true);
	return;
}

void func_1203() // Position - 0x2FC85 (195717)
{
	BOOL isDlcPresent;

	isDlcPresent = DLC::IS_DLC_PRESENT(-679138445);

	if (isDlcPresent)
	{
		if (COLLECTION::_COLLECTABLE_GET_NUM_FOUND(joaat("treasure_hunt_loot_13")) > 0)
		{
			if (!func_581(joaat("DOCUMENT_TREASURE_MAP_10"), 1, false) && !func_467(Global_1835011[23 /*74*/].f_1) && !Global_43891)
				func_290(joaat("DOCUMENT_TREASURE_MAP_10"), 1, true, false, false, 752097756, 0, 0, 0, false);
		
			if (!func_1408(1))
				func_595(1);
		}
	
		if (COLLECTION::_COLLECTABLE_GET_NUM_FOUND(joaat("treasure_hunt_loot_14")) > 0)
		{
			if (!func_581(joaat("DOCUMENT_TREASURE_MAP_11"), 1, false) && !func_467(Global_1835011[23 /*74*/].f_1) && !Global_43891)
				func_290(joaat("DOCUMENT_TREASURE_MAP_11"), 1, true, false, false, 752097756, 0, 0, 0, false);
		
			if (!func_1408(2))
				func_595(2);
		}
	
		if (COLLECTION::_COLLECTABLE_GET_NUM_FOUND(joaat("treasure_hunt_loot_15")) > 0 && !func_1408(4))
			func_595(4);
	
		if (func_1408(0))
			func_1409(0);
	}
	else
	{
		if (COLLECTION::_COLLECTABLE_GET_NUM_FOUND(joaat("treasure_hunt_loot_13")) > 0)
			if (func_581(joaat("DOCUMENT_TREASURE_MAP_10"), 1, false))
				func_299(joaat("DOCUMENT_TREASURE_MAP_10"), 1, true, -142743235, false);
	
		if (COLLECTION::_COLLECTABLE_GET_NUM_FOUND(joaat("treasure_hunt_loot_14")) > 0)
			if (func_581(joaat("DOCUMENT_TREASURE_MAP_11"), 1, false))
				func_299(joaat("DOCUMENT_TREASURE_MAP_11"), 1, true, -142743235, false);
	
		if (func_1408(1))
			func_1409(1);
	
		if (func_1408(2))
			func_1409(2);
	
		if (func_1408(4))
			func_1409(4);
	
		if (!func_1408(0))
			func_595(0);
	}

	return;
}

void func_1204() // Position - 0x2FE16 (196118)
{
	BOOL flag;
	var guid;
	Hash weaponHash;
	Hash weaponHash2;

	flag = UNLOCK::UNLOCK_IS_UNLOCKED(joaat("sp_game_content_cross_promotion_revolver"));

	if (!flag)
		return;

	if (!func_226(Global_1835011[4 /*74*/].f_1, true))
		return;

	if (UNLOCK::UNLOCK_IS_UNLOCKED(joaat("SP_GAME_CONTENT_CROSS_PROMOTION_REVOLVER_REDEEMED")))
		return;

	guid = { func_1410() };

	if (!INVENTORY::_INVENTORY_IS_GUID_VALID(&guid))
	{
		func_287(joaat("weapon_revolver_doubleaction"));
	
		if (func_559(joaat("weapon_revolver_doubleaction"), 0, false, false, 0, false, 752097756, false))
			guid = { func_1410() };
	}

	if (INVENTORY::_INVENTORY_IS_GUID_VALID(&guid))
	{
		func_1411(joaat("component_revolver_doubleaction_grip_pearl"), guid, 1423542233);
		func_1411(joaat("component_revolver_doubleaction_barrel_long"), guid, -1264898804);
		func_1411(joaat("component_shortarm_barrel_material_7"), guid, 1592019450);
		func_1411(joaat("component_shortarm_cylinder_material_7"), guid, 1117400455);
		func_1411(joaat("component_shortarm_hammer_material_7"), guid, 1150213537);
		func_1411(joaat("component_shortarm_sight_material_7"), guid, 1598825281);
		func_1411(joaat("component_shortarm_trigger_material_7"), guid, -712527121);
		func_1411(joaat("component_shortarm_frame_engraving_1"), guid, 454332195);
		func_1411(joaat("component_shortarm_frame_material_7"), guid, 256105670);
		func_1411(joaat("component_shortarm_frame_engraving_material_7"), guid, -1328061889);
		func_1411(joaat("component_shortarm_barrel_engraving_1"), guid, -782241404);
		func_1411(joaat("component_shortarm_barrel_engraving_material_7"), guid, 1669853467);
		func_1411(joaat("component_shortarm_cylinder_engraving_1"), guid, -1559225678);
		func_1411(joaat("component_shortarm_cylinder_engraving_material_7"), guid, -266425508);
	
		if (!ANIMSCENE::IS_ENTITY_PLAYING_ANIM_SCENE(Global_35, -1) && !func_670())
		{
			WEAPON::GET_CURRENT_PED_WEAPON(Global_35, &weaponHash, false, 2, false);
			WEAPON::GET_CURRENT_PED_WEAPON(Global_35, &weaponHash2, false, 0, false);
		
			if (func_533(weaponHash2))
			{
				if (weaponHash2 != joaat("weapon_revolver_doubleaction"))
				{
					if (WEAPON::_IS_WEAPON_ONE_HANDED(weaponHash2))
					{
						if (func_554(24))
							WEAPON::SET_CURRENT_PED_WEAPON(Global_35, weaponHash2, true, 3, false, false);
					
						WEAPON::SET_CURRENT_PED_WEAPON(Global_35, joaat("weapon_revolver_doubleaction"), true, 0, false, false);
					}
					else if (WEAPON::_IS_WEAPON_TWO_HANDED(weaponHash2))
					{
						if (func_554(24) && func_533(weaponHash) && weaponHash != joaat("weapon_revolver_doubleaction"))
							WEAPON::SET_CURRENT_PED_WEAPON(Global_35, weaponHash, true, 3, false, false);
					
						WEAPON::SET_CURRENT_PED_WEAPON(Global_35, joaat("weapon_revolver_doubleaction"), true, 2, false, false);
					}
				}
			}
			else if (!func_533(weaponHash))
			{
				WEAPON::SET_CURRENT_PED_WEAPON(Global_35, joaat("weapon_revolver_doubleaction"), true, 2, false, false);
			}
			else if (weaponHash != joaat("weapon_revolver_doubleaction"))
			{
				if (func_554(24))
					WEAPON::SET_CURRENT_PED_WEAPON(Global_35, weaponHash, true, 3, false, false);
			
				WEAPON::SET_CURRENT_PED_WEAPON(Global_35, joaat("weapon_revolver_doubleaction"), true, 2, false, false);
			}
		}
	
		UNLOCK::UNLOCK_SET_UNLOCKED(joaat("SP_GAME_CONTENT_CROSS_PROMOTION_REVOLVER_REDEEMED"), true);
	}

	return;
}

void func_1205() // Position - 0x300B7 (196791)
{
	if (UNLOCK::UNLOCK_IS_UNLOCKED(joaat("SP_GAME_CONTENT_PC_TIMED_EXCLUSIVE")))
		return;

	if (MISC::IS_PC_VERSION() || MISC::IS_STADIA_VERSION())
		UNLOCK::UNLOCK_SET_UNLOCKED(joaat("SP_GAME_CONTENT_PC_TIMED_EXCLUSIVE"), true);

	if (MISC::IS_ORBIS_VERSION())
		UNLOCK::UNLOCK_SET_UNLOCKED(joaat("SP_GAME_CONTENT_PC_TIMED_EXCLUSIVE"), true);

	if (MISC::IS_DURANGO_VERSION())
		UNLOCK::UNLOCK_SET_UNLOCKED(joaat("SP_GAME_CONTENT_PC_TIMED_EXCLUSIVE"), true);

	return;
}

BOOL func_1206(Hash hParam0) // Position - 0x3010B (196875)
{
	switch (func_555(hParam0))
	{
		case -2061583405:
			return true;
	
		case -1719060085:
			return true;
	
		case -999503751:
			return true;
	
		case -525676072:
			return true;
	
		case -413129408:
			return true;
	
		case 81053684:
			return true;
	
		default:
		
	}

	return false;
}

Hash func_1207(Hash hParam0) // Position - 0x3015C (196956)
{
	var unk;

	unk = { func_698(hParam0, true, false) };
	return func_699(unk.f_4);
}

void func_1208(int iParam0) // Position - 0x30178 (196984)
{
	int num;
	int num2;
	int num3;

	if (func_2() == -1)
		num3 = -1394038466;
	else
		num3 = 545953470;

	num3.f_1 = iParam0;
	num3.f_3 = 0;
	DATAFILE::_PARSEDDATA_GET_FILE(&num3);

	while (DATAFILE::_PARSEDDATA_GET_ENTRIES(&num3))
	{
		if (!DATAFILE::_PARSEDDATA_GET_SECTION(&num2, &num3, -2008906477))
			return;
	
		num = func_700(num2, 1);
	
		if (num < 0 || num >= 39)
		{
		}
		else
		{
			func_1108(&Global_1946054.f_1378.f_1[num /*3*/], 2, 6);
		}
	}

	return;
}

// Unhandled jump detected. Output should be considered invalid
BOOL func_1209(var uParam0, Hash hParam1, var uParam2, BOOL bParam3, BOOL bParam4, BOOL bParam5, int iParam6) // Position - 0x301FB (197115)
{
	int num;
	int i;
	BOOL flag;
	int num2;
	int num3;

	num3 = func_1016(iParam6);
	num3.f_1 = hParam1;
	num3.f_3 = 0;
	DATAFILE::_PARSEDDATA_GET_FILE(&num3);

	if (!DATAFILE::_PARSEDDATA_GET_ENTRIES(&num3))
		return false;

	DATAFILE::_PARSEDDATA_GET_BOOL(&flag, &num3, -1516819610);
	DATAFILE::_PARSEDDATA_GET_SECTION(&num, &num3, 2049745650);
	*uParam2 = flag;
	Global_1946054.f_2652 = 0;

	if (!flag && !bParam3)
		func_1413(uParam0, func_1412(num), true);

	while (DATAFILE::_PARSEDDATA_GET_ENTRIES(&num3))
	{
		if (!DATAFILE::_PARSEDDATA_GET_SECTION(&num, &num3, 1409451727))
		{
		}
		else
		{
			num2 = num;
			i = func_700(num2, 1);
		
			if (i < 0 || i > 39)
			{
			}
			else if (!DATAFILE::_PARSEDDATA_GET_SECTION(&num, &num3, joaat("Component")))
			{
			}
			else
			{
				Global_1946054.f_2612[Global_1946054.f_2652] = i;
				Global_1946054.f_2652 = Global_1946054.f_2652 + 1;
				uParam0->f_1[i /*3*/] = num;
			
				if (bParam5)
					if (!DATAFILE::_PARSEDDATA_GET_SECTION(&num, &num3, 1441384))
						uParam0->f_1[i /*3*/].f_1 = joaat("base");
					else
						goto 0x157;
			
				if (!DATAFILE::_PARSEDDATA_GET_SECTION(&num, &num3, 1194786549))
					if (func_1414(num2) && func_1357(uParam0->f_1[i /*3*/], num2, &num))
						uParam0->f_1[i /*3*/].f_1 = num;
				else
					uParam0->f_1[i /*3*/].f_1 = num;
			}
		}
	}

	if (flag)
	{
		for (i = 0; i < Global_1946054.f_2652; i = i + 1)
		{
			func_1109(uParam0, uParam0->f_1[Global_1946054.f_2612[i] /*3*/], Global_1946054.f_2612[i], false, false);
		}
	}

	if (bParam4)
		*uParam0 = hParam1;

	return true;
}

Vector3 func_1210(int iParam0, int iParam1) // Position - 0x303B0 (197552)
{
	if (func_2() == -1)
	{
		if (iParam1 == -1)
			iParam1 = Global_26796.f_776;
	
		return Global_26796.f_26[iParam1 /*120*/].f_1.f_1[iParam0 /*3*/];
	}

	if (iParam1 == -1)
		iParam1 = Global_36638.f_45.f_350.f_1011;

	return Global_36638.f_45.f_350.f_26[iParam1 /*120*/].f_1.f_1[iParam0 /*3*/];
}

Hash func_1211(int iParam0, int iParam1) // Position - 0x3040F (197647)
{
	var unk;

	unk = { func_1210(iParam0, iParam1) };
	return unk;
}

void func_1212(Hash hParam0, int iParam1, int iParam2) // Position - 0x30425 (197669)
{
	Global_26796.f_26[iParam2 /*120*/].f_1.f_1[iParam1 /*3*/] = { *hParam0 };
	Global_26796.f_26[iParam2 /*120*/].f_1.f_1[iParam1 /*3*/].f_2 = Global_26796.f_26[iParam2 /*120*/].f_1.f_1[iParam1 /*3*/].f_2 - Global_26796.f_26[iParam2 /*120*/].f_1.f_1[iParam1 /*3*/].f_2 & 1;
	return;
}

void func_1213(Hash hParam0, int iParam1, int iParam2) // Position - 0x30480 (197760)
{
	hParam0->f_2 = hParam0->f_2 - hParam0->f_2 && iParam1;
	return;
}

void func_1214(int iParam0) // Position - 0x30498 (197784)
{
	func_1108(&Global_1946054.f_1497.f_1[func_700(iParam0, 1) /*3*/], 2, 6);
	func_1108(&Global_1946054.f_1378.f_1[func_700(iParam0, 1) /*3*/], 2, 6);
	return;
}

BOOL func_1215(int iParam0) // Position - 0x304D0 (197840)
{
	return iParam0 != 0;
}

int func_1216(int iParam0) // Position - 0x304DC (197852)
{
	int num;
	int i;

	num = -1;

	if (!func_1215(iParam0))
		return num;

	for (i = 0; i < 180; i = i + 1)
	{
		if (Global_40.f_9910[i /*6*/] == iParam0)
		{
			num = i;
			break;
		}
	}

	return num;
}

BOOL func_1217(int iParam0, int iParam1) // Position - 0x30521 (197921)
{
	return iParam0->f_1 && iParam1 != false;
}

void func_1218(int iParam0, int iParam1) // Position - 0x30532 (197938)
{
	iParam0->f_1 = iParam0->f_1 || iParam1;
	return;
}

int func_1219() // Position - 0x30545 (197957)
{
	int num;
	int i;
	int num2;

	for (i = 0; i < 5; i = i + 1)
	{
		num2 = func_1415(i);
	
		if (!UNLOCK::UNLOCK_IS_VISIBLE(func_1416(num2)))
			num = num + 1;
	}

	return num;
}

void func_1220() // Position - 0x3057D (198013)
{
	int i;
	int num;

	for (i = 0; i < 5; i = i + 1)
	{
		num = func_1415(i);
	
		if (!UNLOCK::UNLOCK_IS_VISIBLE(func_1416(num)))
			UNLOCK::UNLOCK_SET_VISIBLE(func_1416(num), true);
	}

	return;
}

BOOL func_1221(var uParam0, var uParam1, var uParam2, var uParam3) // Position - 0x305B8 (198072)
{
	Hash hash;
	Hash hash2;
	int num;
	int value;
	int num2;
	var unk;
	int value2;
	int num3;

	if (func_2() != -1)
		return false;

	if (Global_1955825 != 2)
		return false;

	hash = uParam0->f_5;
	hash2 = uParam0->f_5.f_1;
	num = uParam0->f_5.f_3;

	if (!func_286(hash, 0))
		return false;

	if (!func_1417(hash))
	{
		*uParam2 = *uParam2 + num;
		return false;
	}

	value = 1;
	func_1242(hash, hash2, &value, false);
	num2 = num * value;

	if (func_297(hash, 58855631))
		num2 = num;

	unk = { func_698(hash, false, true) };
	value2 = func_1418(hash, &unk, false, false);

	if (value2 == 0)
	{
		return false;
	}
	else if (value2 < num2)
	{
		num = BUILTIN::CEIL(BUILTIN::TO_FLOAT(value2) / BUILTIN::TO_FLOAT(value));
		num2 = value2;
	}

	num3 = func_1419(hash, hash2, true, false, false) * num;

	if (num3 <= 0)
		return false;

	if (!func_1420(num3))
	{
		*uParam2 = *uParam2 + num;
		return false;
	}

	if (!func_290(hash, num2, true, false, false, 1248274121, 0, 0, 0, false))
	{
		*uParam2 = *uParam2 + num;
		return false;
	}

	func_687(num3, 0, 0, false, 1);
	*uParam3 = *uParam3 + num3;
	*uParam1 = *uParam1 + num;
	return true;
}

void func_1222(BOOL bParam0, BOOL bParam1) // Position - 0x306F2 (198386)
{
	Any data;
	Any data2;

	if (func_2() != -1)
		return;

	if (Global_1955825 != 2)
		return;

	if (bParam0)
	{
		while (SPACTIONPROXY::_SPACTIONPROXY_GET_NEXT_PENDING_CRAFTING_ACTION(&data))
		{
			if (!SPACTIONPROXY::_SPACTIONPROXY_PROCESS_ACTION(data, false))
				break;
		}
	}

	if (bParam1)
	{
		while (SPACTIONPROXY::_SPACTIONPROXY_GET_NEXT_PENDING_BUY_ACTION(&data2))
		{
			if (!SPACTIONPROXY::_SPACTIONPROXY_PROCESS_ACTION(data2, false))
				break;
		}
	}

	return;
}

void func_1223(int iParam0, int iParam1, int iParam2, int iParam3) // Position - 0x3074E (198478)
{
	int num;
	int value;
	int num2;
	int num3;
	Hash hash;

	num = BUILTIN::FLOOR(BUILTIN::TO_FLOAT(iParam1) * iParam2);
	value = (iParam1 - num) / iParam3;

	if (func_1281())
	{
		num2 = BUILTIN::FLOOR(BUILTIN::TO_FLOAT(value) * 0.1f);
		UILOG::_UILOG_ADD_TOTAL_TAKE_ENTRY(1072517412, joaat("hud_toasts"), MISC::VAR_STRING(2, "MISSION_COMPLETE_TAKE_GANG"), MISC::VAR_STRING(2, "MISSION_COMPLETE_TAKE_AMOUNT", num), -1689362167);
	}
	else
	{
		UILOG::_UILOG_ADD_TOTAL_TAKE_ENTRY(2067252994, joaat("hud_toasts"), MISC::VAR_STRING(2, "MISSION_COMPLETE_TAKE_GANG"), MISC::VAR_STRING(2, "MISSION_COMPLETE_TAKE_AMOUNT", num), -1689362167);
	}

	num3 = value;

	if (func_1281())
		num3 = num3 + num2;

	TELEMETRY::_TELEMETRY_GANG_SHARES(func_778(iParam0), num3, value, iParam3);
	hash = func_17(iParam0);

	if (func_772(iParam0) != 1 || hash != 37 && hash != 58)
		UILOG::_UILOG_ADD_TOTAL_TAKE_ENTRY(-1391579956, 1997120069, MISC::VAR_STRING(2, "MISSION_COMPLETE_TAKE_ARTHUR"), MISC::VAR_STRING(2, "MISSION_COMPLETE_TAKE_AMOUNT", num3), 601389479);

	switch (func_772(iParam0))
	{
		case 1:
			switch (hash)
			{
				case 12:
					func_1421(6, value);
					break;
			
				case 19:
					func_1421(1, value);
					func_1421(2, value);
					break;
			
				case 20:
					func_1421(8, value);
					break;
			
				case 24:
					func_1421(3, value);
					func_1421(9, value);
					func_1421(20, value);
					break;
			
				case 25:
					func_1421(1, value);
					func_1421(8, value);
					func_1421(7, value);
					break;
			
				case 28:
					func_1421(1, value);
					break;
			
				case 29:
					func_1421(0, value);
					func_1421(9, value);
					break;
			
				case 34:
					func_1421(23, value);
					func_1421(2, value);
					func_1421(18, value);
					break;
			
				case 37:
					break;
			
				case 53:
					func_1421(3, value);
					func_1421(7, value);
					func_1421(4, value);
					break;
			
				case 57:
					func_1421(0, value);
					func_1421(3, value);
					func_1421(2, value);
					func_1421(11, value);
					func_1421(6, value);
					func_1421(25, value);
					func_1421(24, value);
					break;
			
				case 58:
					break;
			}
			break;
	
		case 8:
			switch (hash)
			{
				case 37:
					func_1421(23, value);
					break;
			
				case 63:
					func_1421(1, value);
					func_1421(3, value);
					break;
			
				case 94:
					func_1421(5, value);
					break;
			
				case 116:
					break;
			}
			break;
	
		case 11:
			if (iParam0 == func_809(0, 10, 11, joaat("cabr01")))
			{
				func_1421(7, value);
				func_1421(4, value);
			}
			else if (iParam0 == func_809(0, 7, 11, joaat("cacr02")))
			{
				func_1421(8, value);
				func_1421(15, value);
			}
			else if (iParam0 == func_809(0, 8, 11, joaat("cacr03")))
			{
				func_1421(3, value);
			}
			else if (iParam0 == func_809(0, 11, 11, joaat("cacr01")))
			{
				func_1421(6, value);
				func_1421(3, value);
			}
			else if (iParam0 == func_809(0, 12, 11, joaat("cacr04")))
			{
				func_1421(9, value);
			}
			break;
	}

	UILOG::_UILOG_SET_TOTAL_TAKE_SUMMARY(MISC::VAR_STRING(2, "MISSION_COMPLETE_TAKE_TOTAL", iParam1), MISC::VAR_STRING(2, "MISSION_COMPLETE_TAKE_TOTAL_GANG", func_1422()));

	if (!func_437(629))
		func_293(629, false);

	return;
}

Hash func_1224(int iParam0) // Position - 0x30ABE (199358)
{
	const char* str;
	Hash hashKey;
	Hash hash;

	if (!func_20(iParam0))
		return 0;

	str = func_475(iParam0);

	if (MISC::IS_STRING_NULL_OR_EMPTY(&str))
		return 0;

	hashKey = MISC::GET_HASH_KEY(&str);
	hash = hashKey;
	return hash;
}

BOOL func_1225(Hash hParam0) // Position - 0x30AF7 (199415)
{
	return STATS::_0x4DAC398297981B87(hParam0);
}

 func_1226( Param0) // Position - 0x30B05 (199429)
{
	return Param0;
}

void func_1227(Ped pedParam0) // Position - 0x30B0F (199439)
{
	int _int;

	if (!ENTITY::DOES_ENTITY_EXIST(pedParam0))
		return;

	if (!DECORATOR::DECOR_EXIST_ON(pedParam0, "metaped_outfit_request") || !DECORATOR::DECOR_EXIST_ON(pedParam0, "metaped_outfit_request_name"))
		return;

	_int = DECORATOR::DECOR_GET_INT(pedParam0, "metaped_outfit_request");

	if (PED::_IS_META_PED_OUTFIT_REQUEST_VALID(_int))
		PED::_RELEASE_META_PED_OUTFIT_REQUEST(_int);

	DECORATOR::DECOR_REMOVE(pedParam0, "metaped_outfit_request");
	DECORATOR::DECOR_REMOVE(pedParam0, "metaped_outfit_request_name");
	return;
}

BOOL func_1228(int iParam0, int iParam1) // Position - 0x30B77 (199543)
{
	return iParam0 && iParam1 != false;
}

BOOL func_1229(eStackSize essParam0) // Position - 0x30B86 (199558)
{
	if (!func_479(essParam0))
		return 0;

	return Global_1360165[essParam0 /*1157*/].f_1154;
}

void func_1230(eStackSize essParam0, Hash hParam1, BOOL bParam2) // Position - 0x30BA8 (199592)
{
	int num;

	if (!func_479(essParam0))
		return;

	if (func_872(essParam0, hParam1))
	{
		func_1423(essParam0, bParam2);
		return;
	}

	num = -1;

	if (func_873(essParam0, hParam1, &num))
		func_879(essParam0, num, bParam2);

	return;
}

BOOL func_1231(var uParam0) // Position - 0x30BED (199661)
{
	int num;

	num = -1;

	if (func_1424(uParam0, &num))
		return func_1425(num);

	return false;
}

void func_1232(Hash hParam0) // Position - 0x30C0D (199693)
{
	if (ENTITY::DOES_ENTITY_EXIST(Global_35))
		PED::_0x2B4CE170DE09F346(Global_35, hParam0);

	func_1426(hParam0, false);
	return;
}

BOOL func_1233(int iParam0) // Position - 0x30C32 (199730)
{
	int num;
	int offset;

	func_911(iParam0, &num, &offset);
	return MISC::IS_BIT_SET(Global_1357549.f_1866[num], offset);
}

BOOL func_1234(int iParam0) // Position - 0x30C56 (199766)
{
	switch (iParam0)
	{
		case 22:
		case 25:
		case 63:
			return true;
	}

	return false;
}

void func_1235(int iParam0, int iParam1) // Position - 0x30C80 (199808)
{
	if (Global_1572887.f_12 == -1)
	{
		Global_40.f_7862[iParam0 /*4*/] = iParam1;
		return;
	}

	Global_42606[iParam0 /*4*/] = iParam1;
	return;
}

void func_1236(int iParam0, int iParam1) // Position - 0x30CAD (199853)
{
	if (Global_1572887.f_12 == -1)
	{
		Global_40.f_7862[iParam0 /*4*/].f_1 = iParam1;
		return;
	}

	Global_42606[iParam0 /*4*/].f_1 = iParam1;
	return;
}

void func_1237(int iParam0, int iParam1) // Position - 0x30CDE (199902)
{
	if (Global_1572887.f_12 == -1)
	{
		Global_40.f_7862[iParam0 /*4*/].f_2 = iParam1;
		return;
	}

	Global_42606[iParam0 /*4*/].f_2 = iParam1;
	return;
}

BOOL func_1238(var uParam0, int iParam1, int iParam2) // Position - 0x30D0F (199951)
{
	return MISC::IS_BIT_SET(uParam0->[iParam1 / 31], iParam1 % 31);
}

int func_1239() // Position - 0x30D46 (200006)
{
	return Global_1109000.f_245;
}

int func_1240(int iParam0, int iParam1) // Position - 0x30D54 (200020)
{
	switch (iParam0)
	{
		case joaat("CSTAG_MOOD_LENNY_DEFAULT"):
			return 129;
	
		case joaat("CSTAG_ARRANGEMENT_COL_TEARDOWN"):
			return 13;
	
		case joaat("CSTAG_FLOW_MUD4_POST"):
			return 383;
	
		case joaat("CSTAG_MOOD_MARYBETH_UPBEAT"):
			return 179;
	
		case -2104294676:
			return 83;
	
		case joaat("CSTAG_MOOD_KIERAN_PRISONER"):
			return 145;
	
		case joaat("CSTAG_FLOW_FIRST_VISIT_DST3_POST"):
			return 297;
	
		case joaat("CSTAG_MOOD_MOLLY_DOWN"):
			return 185;
	
		case joaat("CSTAG_FLOW_FIRST_VISIT_WNT2_POST"):
			return 259;
	
		case joaat("CSTAG_FLOW_RMARY2_POST"):
			return 393;
	
		case joaat("CSTAG_FLOW_FUS1_POST"):
			return 440;
	
		case joaat("CSTAG_MOOD_MOLLY_BEAVER"):
			return 190;
	
		case joaat("CSTAG_PLAYER_GONE_SOFT"):
			return 351;
	
		case joaat("CSTAG_EVENT_HSO_LOWKEY"):
			return 277;
	
		case joaat("CSTAG_MOOD_TILLY_BEAVER"):
			return 244;
	
		case -2033572567:
			return 92;
	
		case joaat("CSTAG_FLOW_MUD1_POST"):
			return 380;
	
		case joaat("CSTAG_MOOD_SEAN_COLTER"):
			return 125;
	
		case -2006082799:
			return 56;
	
		case -1994410205:
			return 499;
	
		case joaat("CSTAG_FLOW_RDOPN_POST"):
			return 457;
	
		case joaat("CSTAG_MOOD_HOSEA_DRUNK"):
			return 96;
	
		case joaat("CSTAG_FLOW_RNATV1_POST"):
			return 435;
	
		case joaat("CSTAG_FLOW_RDOWN2_POST"):
			return 387;
	
		case joaat("CSTAG_FLOW_BRT3_ACTIVE"):
			return 285;
	
		case joaat("CSTAG_FLOW_RMARY4_POST"):
			return 460;
	
		case joaat("CSTAG_MOOD_SEAN_UPBEAT"):
			return 124;
	
		case joaat("CSTAG_FLOW_MOB1_POST"):
			return 423;
	
		case joaat("CSTAG_FLOW_NTV3_PRE"):
			return 320;
	
		case joaat("CSTAG_EVENT_SDB_PARTY_NIGHT_LATE"):
			return 309;
	
		case joaat("CSTAG_ARRANGEMENT_SDB_SETUP"):
			return 29;
	
		case joaat("CSTAG_MOOD_KAREN_COLTER"):
			return 225;
	
		case joaat("CSTAG_MOOD_KIERAN_UPBEAT"):
			return 142;
	
		case -1885734028:
			return 110;
	
		case joaat("CSTAG_FLOW_RMUD33_POST"):
			return 396;
	
		case joaat("CSTAG_FLOW_FIRST_VISIT_DST1_POST"):
			return 257;
	
		case -1856459307:
			return 219;
	
		case -1837343824:
			return 496;
	
		case joaat("CSTAG_FLOW_RCTAX_STATUE_MISSING"):
			return 326;
	
		case joaat("CSTAG_MOOD_SWANSON_UPBEAT"):
			return 233;
	
		case joaat("CSTAG_MOOD_PEARSON_UPBEAT"):
			return 197;
	
		case joaat("CSTAG_MOOD_HOSEA_COLTER"):
			return 98;
	
		case joaat("CSTAG_ARRANGEMENT_HSO_B"):
			return 18;
	
		case -1818590041:
			return 246;
	
		case joaat("CSTAG_MOOD_HOSEA_UPBEAT"):
			return 97;
	
		case joaat("CSTAG_FLOW_DST2_ACTIVE"):
			return 273;
	
		case joaat("CSTAG_MOOD_BILL_ANNOYED"):
			return 77;
	
		case joaat("CSTAG_BCH_BASE"):
			return 10;
	
		case joaat("CSTAG_SP_SWAMP_WEIRDO_POST"):
			return 331;
	
		case joaat("CSTAG_ARRANGEMENT_HSO_TEARDOWN"):
			return 16;
	
		case joaat("CSTAG_FLOW_NTV2_POST"):
			return 454;
	
		case joaat("CSTAG_FLOW_GRY2_POST"):
			return 411;
	
		case joaat("CSTAG_MOOD_MICAH_BEAVER"):
			return 108;
	
		case joaat("CSTAG_MOOD_LENNY_ANNOYED"):
			return 131;
	
		case joaat("CSTAG_EVENT_SDB_LOWKEY"):
			return 312;
	
		case joaat("CSTAG_MOOD_TRELAWNY_ANNOYED"):
			return 249;
	
		case joaat("CSTAG_MOOD_PEARSON_DRUNK"):
			return 196;
	
		case joaat("CSTAG_MOOD_KIERAN_DOWN"):
			return 139;
	
		case joaat("CSTAG_FLOW_BRT3_POST"):
			return 405;
	
		case joaat("CSTAG_ARRANGEMENT_CLM_C"):
			return 22;
	
		case joaat("CSTAG_FLOW_RBNP12_POST"):
			return 415;
	
		case joaat("CSTAG_FLOW_MOB4_POST"):
			return 426;
	
		case joaat("CSTAG_MOOD_TRELAWNY_COLTER"):
			return 252;
	
		case -1584659518:
			return 210;
	
		case joaat("CSTAG_FLOW_RSTR1_POST"):
			return 409;
	
		case -1565979762:
			return 507;
	
		case joaat("CSTAG_MOOD_ABIGAIL_DOWN"):
			return 158;
	
		case joaat("CSTAG_MOOD_UNCLE_UPBEAT"):
			return 88;
	
		case joaat("CSTAG_MOOD_CHARLES_DOWN"):
			return 112;
	
		case joaat("CSTAG_FLOW_IND3_POST"):
			return 422;
	
		case joaat("CSTAG_FLOW_RBCH11_POST"):
			return 483;
	
		case joaat("CSTAG_HONOR_LOW"):
			return 338;
	
		case joaat("CSTAG_ARRANGEMENT_HSO_A"):
			return 17;
	
		case joaat("CSTAG_FLOW_MUD5_POST"):
			return 413;
	
		case joaat("CSTAG_MOOD_JOHN_DEFAULT"):
			return 57;
	
		case joaat("CSTAG_FLOW_SUS1_POST"):
			return 437;
	
		case joaat("CSTAG_ARRANGEMENT_SDB_C"):
			return 27;
	
		case joaat("CSTAG_VIG_CHARLES_ITM1_PRE"):
			return 369;
	
		case joaat("CSTAG_FLOW_RABI3_POST"):
			return 482;
	
		case joaat("CSTAG_MOOD_KAREN_DRUNK"):
			return 223;
	
		case joaat("CSTAG_EVENT_HSO_PARTY_NIGHT_ACTIVE"):
			return 280;
	
		case -1426009748:
			return 119;
	
		case joaat("CSTAG_MOOD_PEARSON_BEAVER"):
			return 199;
	
		case joaat("CSTAG_FLOW_MAR2_POST"):
			return 472;
	
		case joaat("CSTAG_FLOW_FUD1_FISHING_POST"):
			return 289;
	
		case joaat("CSTAG_ARRANGEMENT_CLM_B"):
			return 21;
	
		case joaat("CSTAG_FLOW_RE_PBR_HONOR_LOW_POST"):
			return 329;
	
		case joaat("CSTAG_FLOW_MOB5_POST"):
			return 427;
	
		case joaat("CSTAG_FLOW_BOU1_POST"):
			return 377;
	
		case joaat("CSTAG_MOOD_LENNY_BEAVER"):
			return 135;
	
		case joaat("CSTAG_FLOW_LAR1_POST"):
			return 470;
	
		case joaat("CSTAG_MOOD_STRAUSS_DRUNK"):
			return 205;
	
		case joaat("CSTAG_MOOD_SADIE_DEFAULT"):
			return 148;
	
		case joaat("CSTAG_FLOW_RCLDN1_PRE"):
			return 311;
	
		case joaat("CSTAG_FLOW_WNT1_POST"):
			return 373;
	
		case -1333840726:
			return 236;
	
		case -1318290630:
			return 254;
	
		case joaat("CSTAG_MOOD_CHARLES_DRUNK"):
			return 114;
	
		case joaat("CSTAG_EVENT_CLM_UPBEAT"):
			return 294;
	
		case joaat("CSTAG_MOOD_STRAUSS_UPBEAT"):
			return 206;
	
		case joaat("CSTAG_MOOD_SWANSON_DEFAULT"):
			return 229;
	
		case joaat("CSTAG_FLOW_GNG1_POST"):
			return 445;
	
		case -1235200494:
			return 165;
	
		case joaat("CSTAG_FLOW_RDOPN_PRE"):
			return 318;
	
		case joaat("CSTAG_MOOD_SEAN_DEFAULT"):
			return 120;
	
		case joaat("CSTAG_ARRANGEMENT_SDB_B"):
			return 26;
	
		case joaat("CSTAG_ARRANGEMENT_CLM_TEARDOWN"):
			return 23;
	
		case joaat("CSTAG_FLOW_CA_FS01_POST"):
			return 327;
	
		case joaat("CSTAG_FLOW_GUA1_POST"):
			return 442;
	
		case joaat("CSTAG_PRG_BASE"):
			return 9;
	
		case joaat("CSTAG_FLOW_FIRST_VISIT_UTP2_POST"):
			return 284;
	
		case -1171086122:
			return 41;
	
		case joaat("CSTAG_MOOD_KIERAN_DEFAULT"):
			return 138;
	
		case -1152282847:
			return 33;
	
		case joaat("CSTAG_ARRANGEMENT_SDB_A"):
			return 25;
	
		case joaat("CSTAG_MOOD_TILLY_DEFAULT"):
			return 238;
	
		case joaat("CSTAG_MOOD_TRELAWNY_DEFAULT"):
			return 247;
	
		case joaat("CSTAG_FLOW_RABI3_OPEN"):
			return 324;
	
		case -1061998329:
			return 164;
	
		case joaat("CSTAG_MOOD_JACK_DRUNK"):
			return 169;
	
		case joaat("CSTAG_FLOW_RHMR0_POST"):
			return 391;
	
		case -1045864225:
			return 510;
	
		case joaat("CSTAG_MOOD_JOHN_DOWN"):
			return 58;
	
		case joaat("CSTAG_MOOD_JOHN_UPBEAT"):
			return 61;
	
		case joaat("CSTAG_FLOW_RJCK2_POST"):
			return 485;
	
		case -978287173:
			return 12;
	
		case joaat("CSTAG_FLOW_RMUD32_POST"):
			return 395;
	
		case joaat("CSTAG_VIG_MUD3A_WNT"):
			return 359;
	
		case joaat("CSTAG_FLOW_SAD2_POST"):
			return 486;
	
		case joaat("CSTAG_FLOW_RBCH21_POST"):
			return 484;
	
		case joaat("CSTAG_MOOD_BILL_DOWN"):
			return 76;
	
		case joaat("CSTAG_MOOD_MOLLY_DRUNK"):
			return 187;
	
		case joaat("CSTAG_FLOW_RPRSN_POST"):
			return 374;
	
		case joaat("CSTAG_MOOD_JACK_BEAVER"):
			return 172;
	
		case joaat("CSTAG_MOOD_JACK_UPBEAT"):
			return 170;
	
		case joaat("CSTAG_MOOD_MOLLY_ANNOYED"):
			return 186;
	
		case joaat("CSTAG_COL_BASE"):
			return 2;
	
		case joaat("CSTAG_MOOD_UNCLE_ANNOYED"):
			return 86;
	
		case -830432609:
			return 492;
	
		case joaat("CSTAG_MOOD_SADIE_DOWN"):
			return 149;
	
		case joaat("CSTAG_MOOD_DUTCH_UPBEAT"):
			return 52;
	
		case joaat("CSTAG_FLOW_GUA2_POST"):
			return 439;
	
		case -818926670:
			return 200;
	
		case joaat("CSTAG_MOOD_TILLY_COLTER"):
			return 243;
	
		case joaat("CSTAG_EVENT_CLM_LOWKEY"):
			return 293;
	
		case joaat("CSTAG_HSO_BASE"):
			return 3;
	
		case joaat("CSTAG_MOOD_JAVIER_ANNOYED"):
			return 68;
	
		case joaat("CSTAG_MOOD_MARYBETH_COLTER"):
			return 180;
	
		case -803062666:
			return 65;
	
		case joaat("CSTAG_MOOD_MICAH_UPBEAT"):
			return 106;
	
		case joaat("CSTAG_FLOW_DST1_POST"):
			return 372;
	
		case joaat("CSTAG_FLOW_CA_CR03_POST"):
			return 302;
	
		case joaat("CSTAG_FLOW_SADIE_TRAUMATIZED"):
			return 275;
	
		case joaat("CSTAG_VIG_CLM_ONLY"):
			return 362;
	
		case joaat("CSTAG_FLOW_RMNR1_POST"):
			return 461;
	
		case joaat("CSTAG_MOOD_TRELAWNY_UPBEAT"):
			return 251;
	
		case joaat("CSTAG_MOOD_TILLY_UPBEAT"):
			return 242;
	
		case joaat("CSTAG_FLOW_GUA3_POST"):
			return 443;
	
		case joaat("CSTAG_FLOW_WNT2_POST"):
			return 375;
	
		case joaat("CSTAG_MOOD_UNCLE_COLTER"):
			return 89;
	
		case joaat("CSTAG_EVENT_PEARSON_RESERVED"):
			return 341;
	
		case joaat("CSTAG_MOOD_MARYBETH_DEFAULT"):
			return 175;
	
		case -671103079:
			return 504;
	
		case joaat("CSTAG_EVENT_SDB_UPBEAT"):
			return 313;
	
		case joaat("CSTAG_FLOW_DEBT_COLLECTED"):
			return 345;
	
		case -650501093:
			return 509;
	
		case joaat("CSTAG_MOOD_HOSEA_DOWN"):
			return 94;
	
		case joaat("CSTAG_FLOW_BRT2_POST"):
			return 404;
	
		case -636774257:
			return 146;
	
		case joaat("CSTAG_PLAYER_DONATED_FOOD"):
			return 343;
	
		case joaat("CSTAG_MOOD_SWANSON_COLTER"):
			return 234;
	
		case joaat("CSTAG_FLOW_BRT1_POST"):
			return 403;
	
		case joaat("CSTAG_MOOD_MICAH_ANNOYED"):
			return 104;
	
		case -604891653:
			return 237;
	
		case joaat("CSTAG_FLOW_SAD3_POST"):
			return 487;
	
		case joaat("CSTAG_FLOW_MOB2_POST"):
			return 424;
	
		case joaat("CSTAG_FLOW_WNT2_OUTRO"):
			return 261;
	
		case joaat("CSTAG_FLOW_UTP2_POST"):
			return 400;
	
		case joaat("CSTAG_FLOW_FIRST_VISIT_MUD1_POST"):
			return 266;
	
		case joaat("CSTAG_MOOD_SWANSON_DRUNK"):
			return 232;
	
		case joaat("CSTAG_FLOW_FIRST_VISIT_SAL1_POST"):
			return 283;
	
		case joaat("CSTAG_EVENT_SDB_PARTY_NIGHT_POST"):
			return 310;
	
		case joaat("CSTAG_HONOR_HIGH"):
			return 337;
	
		case -534913305:
			return 174;
	
		case joaat("CSTAG_FLOW_SMG2_POST"):
			return 444;
	
		case joaat("CSTAG_MOOD_TRELAWNY_BEAVER"):
			return 253;
	
		case joaat("CSTAG_HR_PRHMA_VISIT_POST"):
			return 330;
	
		case joaat("CSTAG_GRIEFING_LAW_ENCOUNTER"):
			return 39;
	
		case -453449739:
			return 182;
	
		case joaat("CSTAG_MOOD_KIERAN_ANNOYED"):
			return 140;
	
		case joaat("CSTAG_FLOW_AB21_POST"):
			return 469;
	
		case joaat("CSTAG_MOOD_SADIE_ANNOYED"):
			return 150;
	
		case joaat("CSTAG_MOOD_JOHN_ANNOYED"):
			return 59;
	
		case joaat("CSTAG_MOOD_LENNY_UPBEAT"):
			return 133;
	
		case joaat("CSTAG_MOOD_KIERAN_DRUNK"):
			return 141;
	
		case joaat("CSTAG_EVENT_SDB_PARTY_NIGHT"):
			return 308;
	
		case joaat("CSTAG_FLOW_RDTC1_POST"):
			return 418;
	
		case -399703928:
			return 155;
	
		case joaat("CSTAG_FLOW_FIRST_VISIT_RBRT0_POST"):
			return 295;
	
		case -381477663:
			return 37;
	
		case joaat("CSTAG_ARRANGEMENT_BVH_TEARDOWN"):
			return 30;
	
		case joaat("CSTAG_FLOW_MUD3_POST"):
			return 382;
	
		case joaat("CSTAG_FLOW_CA_FS02_POST"):
			return 303;
	
		case joaat("CSTAG_FLOW_SAD5_POST"):
			return 489;
	
		case joaat("CSTAG_FLOW_MAR8_UNCLE_RECOVER"):
			return 323;
	
		case joaat("CSTAG_FLOW_DST3_ACTIVE"):
			return 288;
	
		case joaat("CSTAG_FLOW_WNT1_ACTIVE"):
			return 260;
	
		case -317452243:
			return 128;
	
		case joaat("CSTAG_FLOW_MAR4_POST"):
			return 473;
	
		case joaat("CSTAG_MOOD_PEARSON_DOWN"):
			return 194;
	
		case joaat("CSTAG_FLOW_RCLDN2_POST"):
			return 431;
	
		case joaat("CSTAG_MOOD_JAVIER_DOWN"):
			return 67;
	
		case joaat("CSTAG_ARRANGEMENT_CLM_SETUP"):
			return 24;
	
		case joaat("CSTAG_FLOW_CA_CR04_POST"):
			return 317;
	
		case joaat("CSTAG_FLOW_MUD2_PRE"):
			return 269;
	
		case joaat("CSTAG_NEW_CAMP_FIRST_VISIT"):
			return 505;
	
		case joaat("CSTAG_FLOW_RCTAX2_POST"):
			return 490;
	
		case joaat("CSTAG_VIG_HSO_ONLY"):
			return 357;
	
		case joaat("CSTAG_FLOW_MOB3_POST"):
			return 425;
	
		case joaat("CSTAG_FLOW_TRN1_POST"):
			return 464;
	
		case joaat("CSTAG_FLOW_ODR4_POST"):
			return 429;
	
		case joaat("CSTAG_SUPPLY_HIGH"):
			return 34;
	
		case joaat("CSTAG_MOOD_STRAUSS_ANNOYED"):
			return 204;
	
		case joaat("CSTAG_FLOW_CRN1_POST"):
			return 406;
	
		case joaat("CSTAG_EVENT_BLOCK_MUSIC_CYLINDER"):
			return 354;
	
		case joaat("CSTAG_FLOW_MAR5_POST"):
			return 474;
	
		case joaat("CSTAG_PLAYER_DONATED_MONEY"):
			return 344;
	
		case joaat("CSTAG_VIG_CLM_BASE"):
			return 361;
	
		case joaat("CSTAG_FLOW_RABI1_POST"):
			return 385;
	
		case -170673728:
			return 156;
	
		case -165538585:
			return 127;
	
		case joaat("CSTAG_FLOW_WNT4_POST"):
			return 376;
	
		case joaat("CSTAG_FLOW_SDN1_POST"):
			return 438;
	
		case joaat("CSTAG_FLOW_FUS2_POST"):
			return 441;
	
		case joaat("CSTAG_MOOD_CHARLES_ANNOYED"):
			return 113;
	
		case joaat("CSTAG_MOOD_KAREN_ANNOYED"):
			return 222;
	
		case joaat("CSTAG_MOOD_HOSEA_ANNOYED"):
			return 95;
	
		case joaat("CSTAG_MOOD_SADIE_DRUNK"):
			return 151;
	
		case joaat("CSTAG_MOOD_STRAUSS_BEAVER"):
			return 208;
	
		case joaat("CSTAG_FLOW_CA_CR01_POST"):
			return 316;
	
		case joaat("CSTAG_MOOD_HOSEA_DEFAULT"):
			return 93;
	
		case joaat("CSTAG_FLOW_RUFUS_RECOVER"):
			return 325;
	
		case joaat("CSTAG_FLOW_GRY2_PRE"):
			return 290;
	
		case -98209688:
			return 55;
	
		case joaat("CSTAG_MOOD_TILLY_DOWN"):
			return 239;
	
		case joaat("CSTAG_FLOW_FIRST_VISIT_RSAD1_POST"):
			return 287;
	
		case joaat("CSTAG_ARRANGEMENT_HSO_C"):
			return 19;
	
		case joaat("CSTAG_MOOD_MICAH_DRUNK"):
			return 105;
	
		case -58291054:
			return 201;
	
		case joaat("CSTAG_EVENT_DUTCH_PIPE"):
			return 342;
	
		case joaat("CSTAG_EVENT_OPTIONAL_HONOR_MIS_POST"):
			return 353;
	
		case -21372580:
			return 46;
	
		case joaat("CSTAG_FLOW_TRN3_POST"):
			return 466;
	
		case -8269375:
			return 137;
	
		case joaat("CSTAG_PLAYER_OPEN_WORLD_CRAZY"):
			return 350;
	
		default:
		
	}

	iParam1 >= 1;
	return -1;
}

void func_1241(int iParam0) // Position - 0x32461 (205921)
{
	*iParam0 = 0;
	return;
}

int func_1242(Hash hParam0, Hash hParam1, var uParam2, BOOL bParam3) // Position - 0x3246D (205933)
{
	var outData;

	if (!func_286(hParam0, 0))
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

BOOL func_1243(Hash hParam0) // Position - 0x324BB (206011)
{
	if (func_1427(hParam0, joaat("DEFAULT")) == 0)
		return false;

	return true;
}

int func_1244(var uParam0) // Position - 0x324D7 (206039)
{
	if (!func_286(*uParam0, 0))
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

BOOL func_1245(Hash hParam0, var uParam1, BOOL bParam2) // Position - 0x32553 (206163)
{
	var unk;
	Hash hash;
	var unk6;
	BOOL flag;
	int i;

	if (!func_286(hParam0, 0))
		return false;

	unk = { func_698(hParam0, false, true) };
	hash = joaat("SLOTID_WEAPON_0");
	unk6.f_9 = joaat("SLOTID_NONE");
	flag = false;

	for (i = 0; i < 4; i = i + 1)
	{
		hash = func_943(398 + i, 1);
	
		if (func_944(hParam0, &unk, hash, false))
		{
			flag = func_945(hParam0, &unk6, hash);
		
			if (bParam2 && flag || !flag)
			{
				*uParam1 = hash;
				return true;
			}
		}
	}

	return false;
}

int func_1246(Hash hParam0, var uParam1, var uParam2, var uParam3, var uParam4, Hash hParam5, BOOL bParam6) // Position - 0x325E7 (206311)
{
	var guid;
	int inventoryItemCountWithGuid;

	if (!func_286(hParam0, 0))
		return 0;

	guid = { func_946(hParam0, uParam1, hParam5, bParam6) };

	if (!INVENTORY::_INVENTORY_IS_GUID_VALID(&guid))
		return 0;

	inventoryItemCountWithGuid = INVENTORY::_INVENTORY_GET_INVENTORY_ITEM_COUNT_WITH_GUID(func_738(bParam6), &guid, false);
	return inventoryItemCountWithGuid;
}

int func_1247(int iParam0) // Position - 0x3262F (206383)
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

float func_1248(int iParam0) // Position - 0x32683 (206467)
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
			return func_1428(iParam0);
	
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
			return func_1428(iParam0);
	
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
			return func_1428(iParam0);
	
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

BOOL func_1249(int iParam0) // Position - 0x32951 (207185)
{
	switch (iParam0)
	{
		case 0:
			return func_554(18);
	
		case 1:
			return func_554(19);
	
		case 2:
			return func_554(20);
	
		default:
		
	}

	return true;
}

int func_1250(int iParam0) // Position - 0x3298F (207247)
{
	return func_1429(Global_40.f_11095.f_11[iParam0]);
}

void func_1251(int iParam0, float fParam1, BOOL bParam2) // Position - 0x329A7 (207271)
{
	int num;
	float num2;
	int num3;
	int num4;

	if (func_2() != -1)
		return;

	if (Global_1347477.f_117 || !func_554(31))
		return;

	num = func_1250(iParam0);
	num2 = Global_40.f_11095.f_11[iParam0];

	if (num >= 7)
		return;

	ATTRIBUTE::SET_ATTRIBUTE_POINTS(Global_35, iParam0, BUILTIN::FLOOR(fParam1));
	Global_40.f_11095.f_11[iParam0] = fParam1;
	num3 = func_1250(iParam0);

	if (func_1430(iParam0) && func_1431(iParam0))
	{
		if (!bParam2)
		{
			num4 = func_1432(num2, fParam1);
		
			if (fParam1 > (float)func_1433(iParam0) && num3 > num || num4 != 0)
			{
				if (!HUD::IS_RADAR_HIDDEN() && !Global_16)
				{
					if (num3 > num)
						func_293(func_1434(iParam0), false);
				
					func_1435(iParam0, num3, num4);
					func_1436(iParam0, 7000);
				}
			
				Global_1347477.f_8 = 1;
			}
		}
	}

	Global_1347477.f_1 = iParam0;
	Global_1347477 = MISC::GET_GAME_TIMER();
	return;
}

char* func_1252(int iParam0) // Position - 0x32AA9 (207529)
{
	return "PLAYER_RPG_XP_GAIN";
}

Hash func_1253(int iParam0) // Position - 0x32AB5 (207541)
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

BOOL func_1254(int iParam0, var uParam1) // Position - 0x32AF0 (207600)
{
	if (!func_1437(iParam0))
		return false;

	*uParam1 = Global_1914270[iParam0];

	if (*uParam1 == 0)
		return false;

	return true;
}

int func_1255() // Position - 0x32B1D (207645)
{
	return func_1438(Global_40.f_12019);
}

int func_1256() // Position - 0x32B2F (207663)
{
	int num;
	int i;
	Hash hash;

	num = 0;

	for (i = 0; i < 12; i = i + 1)
	{
		hash = func_930(i);
	
		if (func_581(hash, 1, false) || func_1262(func_1261(hash)))
			num = num + 1;
	}

	return num;
}

int func_1257() // Position - 0x32B78 (207736)
{
	int num;
	int i;

	num = 0;

	for (i = 0; i < 30; i = i + 1)
	{
		if (func_1439(COLLECTION::_COLLECTABLE_GET_COLLECTABLE_ITEM_HASH(i, joaat("dino_bones"), 0)))
			num = num + 1;
	}

	return num;
}

int func_1258() // Position - 0x32BB1 (207793)
{
	int num;
	int i;

	num = 0;

	for (i = 0; i < 14; i = i + 1)
	{
		if (func_1267(COLLECTION::_COLLECTABLE_GET_COLLECTABLE_ITEM_HASH(i, 1995362678, 0)))
			num = num + 1;
	}

	return num;
}

int func_1259() // Position - 0x32BEA (207850)
{
	return COLLECTION::_COLLECTABLE_CATEGORY_GET_NUM_TURNED_IN(joaat("rock_carvings"), 0);
}

int func_1260(int iParam0) // Position - 0x32BFC (207868)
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

BOOL func_1261(Hash hParam0) // Position - 0x32CB5 (208053)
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

BOOL func_1262(BOOL bParam0) // Position - 0x32D4B (208203)
{
	return Global_40.f_12019 && bParam0 != false;
}

char* func_1263(int iParam0) // Position - 0x32D5E (208222)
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

int func_1264(int iParam0) // Position - 0x32D99 (208281)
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

int func_1265(int iParam0) // Position - 0x32DDE (208350)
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

char* func_1266(Hash hParam0) // Position - 0x32E27 (208423)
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

BOOL func_1267(Hash hParam0) // Position - 0x32F35 (208693)
{
	return COLLECTION::_COLLECTABLE_GET_NUM_TURNED_IN(hParam0) > 0;
}

char* func_1268(Hash hParam0) // Position - 0x32F45 (208709)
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

char* func_1269(int iParam0) // Position - 0x33002 (208898)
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

BOOL func_1270(Hash hParam0) // Position - 0x3303D (208957)
{
	if (func_1440(hParam0) && func_581(hParam0, 1, false))
		return 1;
	else if (func_1441(hParam0) && func_1442(hParam0))
		return 1;

	return 0;
}

char* func_1271(Hash hParam0) // Position - 0x3307B (209019)
{
	if (!func_286(hParam0, 0))
		return "";

	return HUD::GET_STRING_FROM_HASH_KEY(func_598(hParam0));
}

int func_1272(int iParam0) // Position - 0x3309F (209055)
{
	return Global_1898164.f_1[iParam0 /*5*/].f_2;
}

BOOL func_1273(Hash hParam0, Any* panParam1, Any* panParam2, Hash hParam3) // Position - 0x330B3 (209075)
{
	int inventoryId;

	inventoryId = func_738(false);
	*panParam1 = { func_946(hParam0, func_1021(false), hParam3, false) };

	if (!INVENTORY::_INVENTORY_IS_GUID_VALID(panParam1))
		return false;

	if (!INVENTORY::_INVENTORY_GET_FULL_INVENTORY_ITEM_DATA(inventoryId, panParam1, panParam2, 22, 1))
		return false;

	return true;
}

BOOL func_1274(Hash hParam0) // Position - 0x330F8 (209144)
{
	if (ITEMDATABASE::_ITEMDATABASE_IS_INTRINSIC_ITEM(hParam0))
		return true;

	return false;
}

int func_1275(int iParam0, int iParam1) // Position - 0x3310E (209166)
{
	if (iParam0 > iParam1)
		return iParam1;

	return iParam0;
}

BOOL func_1276(Hash hParam0) // Position - 0x33124 (209188)
{
	return WEAPON::IS_WEAPON_BOW(hParam0);
}

int func_1277(Hash hParam0, int iParam1, BOOL bParam2, BOOL bParam3) // Position - 0x33132 (209202)
{
	int num;

	if (hParam0 == Global_1946054.f_57[func_700(iParam1, 1) /*11*/])
		return 0;

	num = 0;

	if (!func_703(524288))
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

BOOL func_1278(Hash hParam0) // Position - 0x3319D (209309)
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

Hash func_1279(int iParam0) // Position - 0x331E0 (209376)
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

Hash func_1280(Hash hParam0) // Position - 0x3335D (209757)
{
	return func_1443(hParam0, -1);
}

BOOL func_1281() // Position - 0x3336C (209772)
{
	if (func_840())
		return DLC::_GET_SPECIAL_EDITION_CASH_CAMP_BONUS_ENABLED();

	return false;
}

void func_1282(int iParam0, const char* sParam1, int iParam2) // Position - 0x33383 (209795)
{
	if (iParam0 == 0)
		return;

	if (MISC::IS_STRING_NULL_OR_EMPTY(sParam1))
		sParam1 = "FEED_GANG_MONEY_EARN";

	if (func_1281())
		func_1005(MISC::VAR_STRING(2, sParam1, iParam0), "ITEMTYPE_TEXTURES", joaat("itemtype_gang_savings_special"), 0, joaat("COLOR_GOLD"), 0, 0, 0, true);
	else
		func_1005(MISC::VAR_STRING(2, sParam1, iParam0), "ITEMTYPE_TEXTURES", joaat("itemtype_gang_savings"), 0, joaat("COLOR_GOLD"), 0, 0, 0, true);

	return;
}

BOOL func_1283(Hash hParam0) // Position - 0x333EF (209903)
{
	return COLLECTION::_COLLECTABLE_GET_NUM_FOUND(hParam0) > 0;
}

BOOL func_1284(Hash hParam0) // Position - 0x333FF (209919)
{
	return COLLECTION::_COLLECTABLE_GET_NUM_FOUND(hParam0) > 0;
}

int func_1285(Hash hParam0) // Position - 0x3340F (209935)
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

void func_1286(int iParam0) // Position - 0x33454 (210004)
{
	Global_40.f_12019.f_43 = Global_40.f_12019.f_43 || iParam0;
	return;
}

BOOL func_1287(Hash hParam0) // Position - 0x3346F (210031)
{
	return COLLECTION::_COLLECTABLE_GET_NUM_FOUND(hParam0) > 0;
}

BOOL func_1288() // Position - 0x3347F (210047)
{
	if (Global_1572887.f_12 != -1)
		return false;

	return Global_1347477.f_203;
}

float func_1289(int iParam0) // Position - 0x3349B (210075)
{
	return Global_40.f_11095[iParam0];
}

float func_1290() // Position - 0x334AD (210093)
{
	float num;
	int num2;

	num = func_312(13);
	num2 = func_1444(num);

	if (num2 == 0)
		return 0.15f;

	if (num2 == 10 || num2 == -10)
		return -0.25f;

	return 0f;
}

float func_1291() // Position - 0x334F0 (210160)
{
	if (PED::IS_PED_ON_MOUNT(Global_35))
		return 0.25f;

	return 0f;
}

float func_1292() // Position - 0x3350B (210187)
{
	if (func_840())
		if (DLC::_GET_SPECIAL_EDITION_CORE_STATS_BONUS_ENABLED())
			return 0.2f;

	return 0f;
}

float func_1293() // Position - 0x3352A (210218)
{
	if (Global_40.f_39 == joaat("player_three"))
		return 0f;

	if (Global_40.f_11095.f_67 >= 9)
		return -0.2f;

	if (Global_40.f_11095.f_67 >= 7)
		return -0.05f;

	return 0f;
}

var func_1294() // Position - 0x3356C (210284)
{
	return Global_1954815.f_3;
}

void func_1295(int iParam0, int iParam1, BOOL bParam2) // Position - 0x3357A (210298)
{
	char* str;

	str = func_1445(iParam0, 1, false, false);
	str = MISC::VAR_STRING(2, str, iParam1);
	DATABINDING::_DATABINDING_WRITE_DATA_STRING(Global_1954819.f_5.f_2[iParam0 /*36*/].f_12[1], str);
	DATABINDING::_DATABINDING_WRITE_DATA_BOOL(Global_1954819.f_5.f_2[iParam0 /*36*/].f_16[1], bParam2);
	return;
}

void func_1296(int iParam0, float fParam1, BOOL bParam2) // Position - 0x335C6 (210374)
{
	char* str;

	str = func_1445(iParam0, 2, false, false);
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

BOOL func_1297() // Position - 0x3370C (210700)
{
	return func_312(12) <= -99f;
}

BOOL func_1298() // Position - 0x33720 (210720)
{
	return func_312(12) >= 99f;
}

int func_1299() // Position - 0x33734 (210740)
{
	int i;
	Hash hash;
	int num;

	num = 0;

	for (i = 0; i < Global_1946054.f_2657.f_19; i = i + 1)
	{
		hash = Global_1946054.f_2657[i];
	
		if (func_555(hash) == -999503751)
			if (func_1446() != hash)
				num = num + 1;
	}

	return num;
}

int func_1300(int iParam0, BOOL bParam1) // Position - 0x33785 (210821)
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

void func_1301(Hash hParam0, BOOL bParam1) // Position - 0x33828 (210984)
{
	int num;

	num = func_1447(hParam0);

	switch (num)
	{
		case 0:
			if (bParam1)
				func_301(50);
			else
				func_301(48);
			break;
	
		case 1:
			if (bParam1)
				func_301(51);
			else
				func_301(49);
			break;
	
		case 2:
			if (bParam1)
			{
				if (!func_1448(num))
				{
					Global_40.f_11095.f_60 = Global_40.f_11095.f_60 + 0.1f;
					func_585();
				}
			}
			else
			{
				Global_40.f_11095.f_60 = Global_40.f_11095.f_60 + 0.1f;
				func_585();
			}
			break;
	
		case 3:
			func_301(24);
		
			if (bParam1)
			{
				if (!func_1448(num))
				{
					Global_40.f_11095.f_60 = Global_40.f_11095.f_60 + 0.1f;
					func_585();
				}
			}
			break;
	}

	return;
}

void func_1302(int iParam0) // Position - 0x33907 (211207)
{
	int num;

	num = 0;

	switch (iParam0)
	{
		case 0:
		case 2:
		case 4:
			if (func_1449(0))
				num = num + 1;
		
			if (func_1449(2))
				num = num + 1;
		
			if (func_1449(4))
				num = num + 1;
		
			if (!func_1450(16))
			{
				if (num == 1)
				{
					func_1451();
					func_293(456, true);
					func_1452(16);
				}
			}
		
			if (!func_1450(32))
			{
				if (num >= 3)
				{
					func_1451();
					func_293(456, true);
					func_1452(32);
				}
			}
			break;
	
		case 1:
		case 3:
		case 7:
			if (func_1449(1))
				num = num + 1;
		
			if (func_1449(3))
				num = num + 1;
		
			if (func_1449(7))
				num = num + 1;
		
			if (!func_1450(1))
			{
				if (num == 1)
				{
					func_1453();
					func_293(457, true);
					func_1452(1);
				}
			}
		
			if (!func_1450(2))
			{
				if (num >= 3)
				{
					func_1453();
					func_293(457, true);
					func_1452(2);
				}
			}
			break;
	
		case 5:
		case 6:
		case 8:
			if (func_1449(5))
				num = num + 1;
		
			if (func_1449(6))
				num = num + 1;
		
			if (func_1449(8))
				num = num + 1;
		
			if (!func_1450(4))
			{
				if (num == 1)
				{
					func_1454();
					func_293(455, true);
					func_1452(4);
				}
			}
		
			if (!func_1450(8))
			{
				if (num >= 3)
				{
					func_1454();
					func_293(455, true);
					func_1452(8);
				}
			}
			break;
	}

	return;
}

void func_1303(var uParam0) // Position - 0x33A9E (211614)
{
	func_1000(uParam0, joaat("MULTIPLAYER_GAME"));

	if (Global_1946054.f_1 == joaat("MPC_PLAYER_TYPE_MP_MALE"))
		func_1000(uParam0, joaat("LOOTER_PED_IS_MALE"));
	else
		func_1000(uParam0, joaat("LOOTER_PED_IS_FEMALE"));

	return;
}

void func_1304(Any anParam0, Hash hParam1, var uParam2, var uParam3, var uParam4, var uParam5, var uParam6, var uParam7, var uParam8, var uParam9, var uParam10, var uParam11, var uParam12, var uParam13, var uParam14, var uParam15) // Position - 0x33AD8 (211672)
{
	int i;
	var unk;

	if (!func_1383(anParam0))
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
BOOL func_1305(Hash hParam0, var uParam1, int iParam2, Hash hParam3, Hash hParam4, Hash hParam5) // Position - 0x33B79 (211833)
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

void func_1306(const char* sParam0, char* sParam1, Hash hParam2) // Position - 0x33C6F (212079)
{
	COMPAPP::_0x74BCCEB233AD95B2(joaat("FeedText"), MISC::GET_HASH_KEY(sParam0));
	COMPAPP::_0x74BCCEB233AD95B2(joaat("FeedTextureDict"), MISC::GET_HASH_KEY(sParam1));
	COMPAPP::_0x74BCCEB233AD95B2(joaat("FeedTextureName"), hParam2);
	return;
}

BOOL func_1307(Hash hParam0, Hash hParam1, var uParam2, var uParam3) // Position - 0x33CA0 (212128)
{
	var outData;
	int i;

	*uParam3 = 0;

	if (*uParam2 < 10)
		return false;

	if (!func_286(hParam0, 0))
		return false;

	outData.f_4 = 15;
	outData.f_36 = 10;

	if (!ITEMDATABASE::_ITEMDATABASE_FILLOUT_ACQUIRE_COST(hParam0, hParam1, &outData))
		return false;

	*uParam3 = outData.f_35;

	for (i = 0; i < outData.f_35; i = i + 1)
	{
		uParam2->[i] = outData.f_36[i];
	}

	return true;
}

int func_1308(Hash hParam0, int iParam1, int iParam2) // Position - 0x33D15 (212245)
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

	num2 = func_976(hash);
	num3 = func_976(hash2);
	num4 = func_976(hash3);

	if (iParam2 != 2)
		num5 = func_976(hash4);

	num6 = func_977(hash);
	num7 = func_977(hash2);
	num8 = func_977(hash3);

	if (iParam2 != 2)
		num9 = func_977(hash4);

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

	if (iParam2 != 2)
		if (num5 >= num9)
			num = num + num9;
		else
			num = num + num5;

	return num;
}

int func_1309(int iParam0, var uParam1, var uParam2) // Position - 0x33E8E (212622)
{
	int num;

	num = func_1455(iParam0, 1);
	*uParam1 = num / 31;
	*uParam2 = num % 31;
	return 1;
}

int func_1310(float fParam0, float fParam1) // Position - 0x33EB0 (212656)
{
	return BUILTIN::FLOOR(((fParam0 / fParam1) - BUILTIN::TO_FLOAT(BUILTIN::FLOOR(fParam0 / fParam1))) * 24f);
}

int func_1311(float fParam0, float fParam1) // Position - 0x33ED5 (212693)
{
	return BUILTIN::FLOOR(((fParam0 / fParam1) - BUILTIN::TO_FLOAT(BUILTIN::FLOOR(fParam0 / fParam1))) * 60f);
}

int func_1312(float fParam0, float fParam1) // Position - 0x33EFA (212730)
{
	return BUILTIN::FLOOR(((fParam0 / fParam1) - BUILTIN::TO_FLOAT(BUILTIN::FLOOR(fParam0 / fParam1))) * 60f);
}

void func_1313(Hash hParam0, var uParam1, var uParam2, var uParam3, var uParam4, var uParam5, var uParam6) // Position - 0x33F1F (212767)
{
	func_1456(func_72(), hParam0, uParam1, uParam2, uParam3, uParam4, uParam5, uParam6);
	return;
}

void func_1314(int iParam0, var uParam1, var uParam2, BOOL bParam3) // Position - 0x33F3D (212797)
{
	var unk;
	var unk2;

	switch (iParam0)
	{
		case 0:
			*uParam1 = 2;
			*uParam2 = 0;
			break;
	
		case 1:
			*uParam1 = 2;
			*uParam2 = 0;
			break;
	
		case 2:
			*uParam1 = 4;
			*uParam2 = 0;
			break;
	
		case 3:
			*uParam1 = 8;
			*uParam2 = 0;
			break;
	
		case 4:
			*uParam1 = 12;
			*uParam2 = 0;
			break;
	
		case 5:
			*uParam1 = 20;
			*uParam2 = 0;
			break;
	
		case 6:
			*uParam1 = 20;
			*uParam2 = 0;
			break;
	
		case 7:
			*uParam1 = 32;
			*uParam2 = 0;
			break;
	
		case 8:
			*uParam1 = 32;
			*uParam2 = 0;
			break;
	
		case 9:
			*uParam1 = 52;
			*uParam2 = 0;
			break;
	}

	if (bParam3)
		func_1040(uParam1, uParam2, &unk, &unk2, false, func_1457());

	return;
}

void func_1315() // Position - 0x34014 (213012)
{
	BOOL flag;

	flag = func_1043();
	Global_40.f_7748.f_6 = 0;

	if (flag && !func_1043())
		func_1458(14);

	return;
}

void func_1316(int iParam0, BOOL bParam1) // Position - 0x34040 (213056)
{
	int num;
	Hash hash;
	BOOL flag;

	if (!func_1459(iParam0))
		return;

	if (Global_40.f_7748.f_1 == iParam0)
		return;

	Global_40.f_7748.f_1 = iParam0;

	if (!bParam1)
	{
		Global_40.f_7748.f_5 = func_72();
		flag = Global_40.f_7748.f_1 < 9 && func_1043();
		func_1314(Global_40.f_7748.f_1, &num, &hash, flag);
		func_73(&(Global_40.f_7748.f_5), 0, 0, hash, num, 0, 0, false);
	}

	return;
}

void func_1317() // Position - 0x340BE (213182)
{
	BOOL flag;

	flag = func_1043();
	Global_40.f_7748.f_6 = Global_40.f_7748.f_6 - 1;

	if (flag && !func_1043())
		func_1458(14);

	return;
}

void func_1318() // Position - 0x340F3 (213235)
{
	Hash value;

	if (func_1460() >= 7)
	{
		value = func_72();
		func_73(&value, 0, 0, 0, 2, 0, 0, false);
		DECORATOR::DECOR_SET_INT(Global_35, "hairLong", value);
	
		if (DECORATOR::DECOR_EXIST_ON(Global_35, "hairShort"))
			DECORATOR::DECOR_REMOVE(Global_35, "hairShort");
	}
	else if (DECORATOR::DECOR_EXIST_ON(Global_35, "hairLong"))
	{
		DECORATOR::DECOR_REMOVE(Global_35, "hairLong");
	}

	return;
}

void func_1319(int iParam0) // Position - 0x3415B (213339)
{
	BOOL flag;

	flag = func_648(iParam0);
	Global_40.f_7731[iParam0 /*5*/].f_4 = 0;

	if (flag && !func_648(iParam0))
	{
		func_293(490, true);
		func_1461(iParam0, 0);
	}

	return;
}

void func_1320(int iParam0) // Position - 0x34198 (213400)
{
	if (iParam0 >= 7)
		func_293(489, false);

	if (iParam0 >= 4 && Global_1897952.f_41 != 8 && func_226(Global_1835011[4 /*74*/].f_1, true))
		func_293(493, false);

	return;
}

void func_1321(int iParam0) // Position - 0x341DE (213470)
{
	BOOL flag;

	flag = func_648(iParam0);
	Global_40.f_7731[iParam0 /*5*/].f_4 = Global_40.f_7731[iParam0 /*5*/].f_4 - 1;

	if (flag && !func_648(iParam0))
	{
		func_293(490, true);
		func_1461(iParam0, 0);
	}

	return;
}

void func_1322() // Position - 0x34228 (213544)
{
	Hash value;

	value = func_72();
	func_73(&value, 0, 0, 0, 2, 0, 0, false);

	if (func_1462(0) >= 7)
	{
		DECORATOR::DECOR_SET_INT(Global_35, "chinLong", value);
	
		if (DECORATOR::DECOR_EXIST_ON(Global_35, "chinShort"))
			DECORATOR::DECOR_REMOVE(Global_35, "chinShort");
	}
	else if (DECORATOR::DECOR_EXIST_ON(Global_35, "chinLong"))
	{
		DECORATOR::DECOR_REMOVE(Global_35, "chinLong");
	}

	if (func_1462(1) >= 7)
	{
		DECORATOR::DECOR_SET_INT(Global_35, "chopsLong", value);
	
		if (DECORATOR::DECOR_EXIST_ON(Global_35, "chopsShort"))
			DECORATOR::DECOR_REMOVE(Global_35, "chopsShort");
	}
	else if (DECORATOR::DECOR_EXIST_ON(Global_35, "chopsLong"))
	{
		DECORATOR::DECOR_REMOVE(Global_35, "chopsLong");
	}

	if (func_1462(2) >= 7)
	{
		DECORATOR::DECOR_SET_INT(Global_35, "stacheLong", value);
	
		if (DECORATOR::DECOR_EXIST_ON(Global_35, "stacheShort"))
			DECORATOR::DECOR_REMOVE(Global_35, "stacheShort");
	}
	else if (DECORATOR::DECOR_EXIST_ON(Global_35, "stacheLong"))
	{
		DECORATOR::DECOR_REMOVE(Global_35, "stacheLong");
	}

	return;
}

Hash func_1323(Hash hParam0) // Position - 0x3432D (213805)
{
	var outSlotId;

	if (!ITEMDATABASE::_ITEMDATABASE_GET_FITS_SLOT_INFO(hParam0, 0, &outSlotId))
		return -358215195;

	return func_699(outSlotId);
}

int func_1324(int iParam0) // Position - 0x34350 (213840)
{
	int unk;
	var statId;

	statId = { func_759(iParam0) };
	STATS::STAT_ID_GET_INT(&statId, &unk);
	return unk;
}

int func_1325() // Position - 0x3436D (213869)
{
	int num;

	if (func_2() == false)
		return -1;

	num = func_797();

	if (num == -1)
		return 150000;

	if (num <= 1)
		return 30000;

	if (num == 2 && !func_85(24))
		return 50000;

	return 150000;
}

int func_1326() // Position - 0x343C7 (213959)
{
	return Global_1934266.f_4;
}

void func_1327(int iParam0, Hash hParam1) // Position - 0x343D5 (213973)
{
	switch (iParam0)
	{
		case 0:
			COMPAPP::_0x74BCCEB233AD95B2(joaat("StateBountyAmbarino"), hParam1);
			break;
	
		case 1:
			COMPAPP::_0x74BCCEB233AD95B2(joaat("StateBountyNewHanover"), hParam1);
			break;
	
		case 2:
			COMPAPP::_0x74BCCEB233AD95B2(joaat("StateBountyLemoyne"), hParam1);
			break;
	
		case 3:
			COMPAPP::_0x74BCCEB233AD95B2(joaat("StateBountyWestElizabeth"), hParam1);
			break;
	
		case 4:
			COMPAPP::_0x74BCCEB233AD95B2(joaat("StateBountyNewAustin"), hParam1);
			break;
	
		default:
			break;
	}

	return;
}

void func_1328(int iParam0) // Position - 0x3444C (214092)
{
	Hash hash;

	hash = func_1463(iParam0);

	switch (iParam0)
	{
		case 0:
			COMPAPP::_0x74BCCEB233AD95B2(joaat("StateWantedLevelAmbarino"), hash);
			break;
	
		case 1:
			COMPAPP::_0x74BCCEB233AD95B2(joaat("StateWantedLevelNewHanover"), hash);
			break;
	
		case 2:
			COMPAPP::_0x74BCCEB233AD95B2(joaat("StateWantedLevelLemoyne"), hash);
			break;
	
		case 3:
			COMPAPP::_0x74BCCEB233AD95B2(joaat("StateWantedLevelWestElizabeth"), hash);
			break;
	
		case 4:
			COMPAPP::_0x74BCCEB233AD95B2(joaat("StateWantedLevelNewAustin"), hash);
			break;
	
		default:
			break;
	}

	return;
}

void func_1329(int iParam0, BOOL bParam1) // Position - 0x344CB (214219)
{
	if (!func_365(iParam0))
		return;

	if (bParam1)
		func_716(iParam0, 4);
	else
		func_717(iParam0, 4);

	func_1464(iParam0, bParam1);
	return;
}

BOOL func_1330(eStackSize essParam0, BOOL bParam1, Any* panParam2) // Position - 0x344FE (214270)
{
	*panParam2 = Global_1131585.f_7;
	panParam2->f_2 = -1096981081;
	panParam2->f_3 = func_1465(essParam0);
	panParam2->f_4 = bParam1;
	return DATAFILE::PARSEDDATA_RQ_FILLOUT_NODE(&(panParam2->f_1), panParam2);
}

void func_1331(Any* panParam0, eStackSize essParam1, var uParam2) // Position - 0x34532 (214322)
{
	var unk;

	*uParam2 = essParam1;
	panParam0->f_2 = -611386243;
	DATAFILE::_PARSEDDATA_RQ_FILLOUT_INT(&(uParam2->f_1), panParam0);
	panParam0->f_2 = -2140901307;

	if (DATAFILE::PARSEDDATA_RQ_FILLOUT_HASH(&unk, panParam0))
		uParam2->f_2 = unk;

	panParam0->f_2 = -2140901307;
	DATAFILE::_PARSEDDATA_RQ_FILLOUT_STRING_63(&(uParam2->f_11), panParam0);
	panParam0->f_2 = 1292053410;
	DATAFILE::_PARSEDDATA_RQ_FILLOUT_STRING_63(&(uParam2->f_19), panParam0);
	panParam0->f_2 = 1234058424;
	DATAFILE::_PARSEDDATA_RQ_FILLOUT_STRING_63(&(uParam2->f_3), panParam0);
	return;
}

BOOL func_1332(Hash hParam0, int iParam1) // Position - 0x345AC (214444)
{
	int num;
	Hash hash;

	hash = hParam0;

	if (!func_1333(hash, &num))
		return 0;

	if (Global_1946054.f_2657.f_19 == 1)
	{
		Global_1946054.f_2657.f_19 = 0;
		*iParam1 = 0;
	
		if (func_555(hParam0) != -999503751)
			func_1466(&(Global_1946054.f_2657.f_26), 0, Global_1946054.f_2657.f_19);
	
		Global_1946054.f_2657[0] = 0;
		return 1;
	}

	Global_1946054.f_2657.f_19 = Global_1946054.f_2657.f_19 - 1;
	*iParam1 = *iParam1 - 1;
	Global_1946054.f_2657[num] = Global_1946054.f_2657[Global_1946054.f_2657.f_19];
	Global_1946054.f_2657[Global_1946054.f_2657.f_19] = 0;

	if (func_555(hParam0) != -999503751)
		func_1466(&(Global_1946054.f_2657.f_26), num, Global_1946054.f_2657.f_19);

	func_1094(hParam0, true);
	return 1;
}

BOOL func_1333(Hash hParam0, var uParam1) // Position - 0x34692 (214674)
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

int func_1334(Hash hParam0) // Position - 0x346D2 (214738)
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

BOOL func_1335(int iParam0) // Position - 0x34722 (214818)
{
	return Global_1946054.f_2657.f_26.f_6 && iParam0 != false;
}

void func_1336(int iParam0) // Position - 0x3473A (214842)
{
	Global_1946054.f_978 = iParam0;
	return;
}

int func_1337(Hash hParam0) // Position - 0x3474B (214859)
{
	Hash category;

	if (!func_286(hParam0, 0))
		return 0;

	category = func_555(hParam0);

	if (category == 0)
		return 0;

	return ITEMDATABASE::_ITEMDATABASE_GET_HAS_SLOT_COUNT(category);
}

BOOL func_1338(var uParam0, var uParam1, var uParam2, var uParam3, Hash hParam4, Any* panParam5, BOOL bParam6) // Position - 0x3477A (214906)
{
	var outGuid;

	if (!INVENTORY::_INVENTORY_IS_GUID_VALID(&uParam0))
		return false;

	if (!INVENTORY::_INVENTORY_GET_INVENTORY_ITEM_EQUIPPED_IN_SLOT_BY_REF(func_738(bParam6), &uParam0, hParam4, &outGuid))
		return false;

	if (!func_1101(outGuid, panParam5, bParam6, false))
		return false;

	return true;
}

BOOL func_1339(var uParam0, var uParam1, var uParam2, var uParam3, BOOL bParam4) // Position - 0x347BE (214974)
{
	var unk;

	if (!func_558(false))
		return func_1467(uParam0, bParam4, true) != -1;

	if (!INVENTORY::_INVENTORY_IS_GUID_VALID(&uParam0))
		return false;

	unk.f_9 = joaat("SLOTID_NONE");

	if (!func_1101(uParam0, &unk, false, false))
		return false;

	if (unk.f_10 == bParam4)
		return true;

	if (!INVENTORY::_INVENTORY_EQUIP_ITEM_WITH_GUID(func_738(false), &uParam0, bParam4))
		return false;

	return true;
}

BOOL func_1340(Hash hParam0) // Position - 0x34831 (215089)
{
	!func_286(hParam0, 0);

	if (func_297(hParam0, 162787671))
		return true;

	return false;
}

BOOL func_1341(Hash hParam0, var uParam1) // Position - 0x34857 (215127)
{
	var unk;

	if (!func_1468(856287005, hParam0))
		return false;

	unk = { func_1082() };
	*uParam1 = func_1342(unk, hParam0, false);

	if (!func_286(*uParam1, 0))
		return false;

	return true;
}

Hash func_1342(var uParam0, var uParam1, var uParam2, var uParam3, Hash hParam4, BOOL bParam5) // Position - 0x34899 (215193)
{
	var unk;

	unk.f_9 = joaat("SLOTID_NONE");

	if (func_1338(uParam0, hParam4, &unk, bParam5))
		return unk.f_4;

	return 0;
}

BOOL func_1343(Hash hParam0) // Position - 0x348C7 (215239)
{
	if (hParam0 == 263080063 || hParam0 == -34331381 || hParam0 == -993578318 || hParam0 == 579268144 || hParam0 == 1104489688)
		return true;

	return false;
}

BOOL func_1344(Hash hParam0, var uParam1, BOOL bParam2) // Position - 0x34917 (215319)
{
	int num;
	int num2;
	var unk;
	var unk19;
	int i;

	if (hParam0 == 0)
		return false;

	unk = { func_1020(0, hParam0, joaat("SLOTID_NONE"), joaat("SLOTID_NONE"), 0, 0) };
	func_1022(&unk, func_1082());

	if (func_1023(&unk, &num, &num2, false))
	{
		unk19.f_9 = joaat("SLOTID_NONE");
	
		for (i = 0; i < num2; i = i + 1)
		{
			if (func_384(&unk19, i, num, num2))
			{
				if (func_286(unk19.f_4, 0) && !unk19.f_10)
				{
					if (bParam2 && func_1343(unk19.f_4))
					{
					}
					else
					{
						*uParam1 = { unk19 };
						func_385(num);
						return true;
					}
				}
			}
		}
	
		func_385(num);
	}

	return false;
}

void func_1345(int iParam0, int iParam1) // Position - 0x349CE (215502)
{
	Global_1946054.f_2657.f_26.f_7[iParam0] = iParam1;
	return;
}

void func_1346(var uParam0, Hash hParam1, int iParam2, BOOL bParam3, int iParam4) // Position - 0x349E7 (215527)
{
	if (PED::_IS_META_PED_ASSET_VALID(uParam0->f_3.f_1))
		func_1469(uParam0);

	if (iParam2 == -1)
	{
		uParam0->f_1 = func_700(func_1207(hParam1), 1);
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
		func_1470(uParam0);

	return;
}

BOOL func_1347(Ped pedParam0, eStackSize essParam1, var uParam2, BOOL bParam3, Hash hParam4, BOOL bParam5) // Position - 0x34A43 (215619)
{
	eStackSize stackSize;
	Hash hash;
	var unk;

	if (!ENTITY::DOES_ENTITY_EXIST(pedParam0))
		return false;

	stackSize = -1;

	if (essParam1 > -1 && essParam1 <= 5)
		stackSize = essParam1;

	if (hParam4 != 0)
		hash = hParam4;
	else
		hash = func_619(essParam1);

	if (stackSize == -1 && !func_622(hash, func_693()))
		return true;

	if (uParam2->f_1 != 0 && func_1471(uParam2, 1))
		if (uParam2->f_1 == hash)
			if (bParam3)
				return func_1472(pedParam0, uParam2);
			else
				return true;
		else if (uParam2->f_1 != hash)
			func_1473(uParam2);

	if (!func_1471(uParam2, 1))
	{
		func_1474(&(uParam2->f_1));
	
		if (!bParam5)
			if (!func_1475(&(uParam2->f_1), &unk, hash, stackSize, true, 0))
				return true;
	
		uParam2->f_1 = hash;
		func_1476(uParam2, 1);
	}

	if (!bParam3)
		return true;

	return func_1472(pedParam0, uParam2);
}

BOOL func_1348(Ped pedParam0) // Position - 0x34B37 (215863)
{
	return func_1477(pedParam0, &(Global_1946054.f_1949));
}

int func_1349(Ped pedParam0, BOOL bParam1, BOOL bParam2) // Position - 0x34B4C (215884)
{
	return func_1478(pedParam0, &(Global_1946054.f_1949), bParam1, false, true, bParam2);
}

void func_1350(Ped pedParam0, BOOL bParam1, BOOL bParam2) // Position - 0x34B67 (215911)
{
	int num;

	num = 0;

	if (bParam1)
		num = 2;

	if (PED::IS_PED_A_PLAYER(pedParam0))
		pedParam0 = 0;
	else
		num = num | 1;

	if (bParam2 && Global_1946054.f_2535 != 0)
	{
		func_1479(Global_1946054.f_2535);
		func_1480(false);
		Global_1946054.f_2535 = 0;
	}

	if (func_703(32768))
		func_1481(1108822547);

	if (func_2() != -1)
	{
		func_325(2, 0, 6, pedParam0, false);
		func_325(4, 0, 0, pedParam0, false);
		func_325(5, 0, 0, pedParam0, false);
		func_325(6, 0, 0, pedParam0, false);
	}
	else
	{
		func_325(2, 0, num, pedParam0, false);
	}

	func_1336(0);
	return;
}

void func_1351(int iParam0, int iParam1) // Position - 0x34C13 (216083)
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
			if (func_1482(&iParam0->f_2[i /*2*/], 2) || iParam0->f_2[i /*2*/] == iParam1 || iParam0->f_2[i /*2*/] == 39)
			{
				iParam0->f_2[i /*2*/] = { unk };
			}
			else
			{
				if (func_1482(&iParam0->f_2[i /*2*/], 1))
					func_1483(&iParam0->f_2[i /*2*/], 2, 6);
			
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

void func_1352(int iParam0, int iParam1, int iParam2) // Position - 0x34D3F (216383)
{
	if (*iParam0 + 1 >= 10)
		return;

	if (!func_1484(iParam0, 1))
		func_1485(iParam0, 1);

	iParam0->f_2[*iParam0 /*2*/].f_1 = iParam2;
	iParam0->f_2[*iParam0 /*2*/] = iParam1;
	*iParam0 = *iParam0 + 1;
	return;
}

BOOL func_1353(int iParam0, int iParam1) // Position - 0x34D86 (216454)
{
	return Global_1946054.f_57[iParam0 /*11*/].f_9 && iParam1 != false;
}

void func_1354(var uParam0, BOOL bParam1, BOOL bParam2, BOOL bParam3, BOOL bParam4) // Position - 0x34D9F (216479)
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

	if (uParam0->f_1[num4 /*3*/].f_1 == 1216705912 || uParam0->f_1[num4 /*3*/].f_1 == 654181853)
	{
		if (uParam0->f_1[num2 /*3*/] == Global_1946054.f_57[num2 /*11*/])
		{
			uParam0->f_1[num4 /*3*/].f_1 = 1334603721;
		}
		else
		{
			uParam0->f_1[num4 /*3*/].f_1 = -1539589426;
			uParam0->f_1[num2 /*3*/].f_1 = joaat("base");
		}
	
		if (bParam2)
			func_1107(num2, num);
	
		if (bParam1)
			func_1107(num4, num);
	}

	if (uParam0->f_1[num3 /*3*/].f_1 == -1333118809 || uParam0->f_1[num3 /*3*/].f_1 == joaat("Custom"))
	{
		uParam0->f_1[num3 /*3*/].f_1 = joaat("base");
	
		if (bParam3)
			func_1107(num3, num);
	}

	return;
}

BOOL func_1355(int iParam0) // Position - 0x34E8B (216715)
{
	int num;

	if (iParam0 == 0)
		iParam0 = func_693();

	num = 0;

	if (iParam0 == joaat("MPC_PLAYER_TYPE_MP_FEMALE"))
		num = 1;

	return num;
}

int func_1356(Hash hParam0, BOOL bParam1, Hash hParam2, BOOL bParam3) // Position - 0x34EB1 (216753)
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

BOOL func_1357(Hash hParam0, int iParam1, var uParam2) // Position - 0x34EF5 (216821)
{
	*uParam2 = joaat("base");
	return true;
}

BOOL func_1358(int iParam0, int iParam1) // Position - 0x34F06 (216838)
{
	return Global_1946054.f_57[func_700(iParam0, 1) /*11*/].f_10 && iParam1 != false;
}

int func_1359(var uParam0) // Position - 0x34F24 (216868)
{
	int num;
	int num2;

	num = 25;
	num2 = 0;

	if (uParam0->f_1[num /*3*/] != Global_1946054.f_57[num /*11*/])
		num2 = num2 + 1;

	num = 26;

	if (uParam0->f_1[num /*3*/] != Global_1946054.f_57[num /*11*/])
		num2 = num2 + 1;

	return num2;
}

void func_1360(int iParam0, BOOL bParam1, BOOL bParam2) // Position - 0x34F6F (216943)
{
	if (bParam1)
		Global_1946054.f_1497.f_1[iParam0 /*3*/] = { Global_1946054.f_1378.f_1[iParam0 /*3*/] };

	if (!bParam2)
		return;

	if (func_2() == -1)
		func_1212(&Global_1946054.f_1497.f_1[iParam0 /*3*/], iParam0, Global_26796.f_776);
	else
		func_1486(&Global_1946054.f_1497.f_1[iParam0 /*3*/], iParam0, Global_36638.f_45.f_350.f_1011);

	return;
}

BOOL func_1361(BOOL bParam0, eStackSize essParam1) // Position - 0x34FE5 (217061)
{
	if (func_2() == -1)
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

void func_1362(eStackSize essParam0, BOOL bParam1, int iParam2) // Position - 0x35062 (217186)
{
	func_1487(&(Global_1946054.f_1378), essParam0);
	func_1488(2, essParam0, 6);

	if (bParam1)
		func_1080(false, true);

	return;
}

int func_1363(Hash hParam0) // Position - 0x3508A (217226)
{
	switch (hParam0)
	{
		case joaat("region_rio_fort_mercer"):
			return 118;
	
		case -2085163631:
			return 0;
	
		case joaat("region_bgv_hangingdog"):
			return 16;
	
		case joaat("region_grz_colter"):
			return 43;
	
		case joaat("region_tal_aurora_basin"):
			return 107;
	
		case joaat("region_grz_theloft"):
			return 54;
	
		case joaat("region_gap_solomons_folly"):
			return 129;
	
		case joaat("region_grz_tempest_rim"):
			return 48;
	
		case joaat("region_blu_copperhead"):
			return 31;
	
		case joaat("region_bay_lagras"):
			return 3;
	
		case joaat("region_gre_civil_war_bride"):
			return 51;
	
		case joaat("region_bgv_missing_husband"):
			return 18;
	
		case joaat("region_scm_love_triangle"):
			return 103;
	
		case joaat("region_scm_dairy_farm"):
			return 100;
	
		case joaat("region_gua_cincotorres"):
			return 59;
	
		case joaat("region_roa_mossy_flats"):
			return 87;
	
		case joaat("region_roa_butchercreek"):
			return 82;
	
		case joaat("region_bay_siltwaterstrand"):
			return 10;
	
		case joaat("region_hrt_grangers_hoggery"):
			return 70;
	
		case joaat("region_roa_brandywine_drop"):
			return 81;
	
		case joaat("region_scm_clemenspoint"):
			return 98;
	
		case joaat("region_cho_rileys_charge"):
			return 123;
	
		case joaat("region_grz_cohutta"):
			return 52;
	
		case joaat("region_tal_trapper"):
			return 113;
	
		case joaat("region_bay_shadybelle"):
			return 9;
	
		case joaat("region_roa_happy_family"):
			return 84;
	
		case joaat("region_hrt_larnedsod"):
			return 72;
	
		case joaat("region_cml_sixpointcabin"):
			return 36;
	
		case joaat("region_rio_benedict_point"):
			return 117;
	
		case joaat("region_bay_serial_killer"):
			return 7;
	
		case joaat("region_tal_cochinay"):
			return 109;
	
		case joaat("region_roa_macleanshouse"):
			return 86;
	
		case joaat("region_scm_slave_pen"):
			return 106;
	
		case joaat("region_grz_wapiti"):
			return 56;
	
		case joaat("region_bgv_pronghorn"):
			return 22;
	
		case joaat("region_bgv_riggs_station"):
			return 23;
	
		case joaat("region_bgv_shack"):
			return 24;
	
		case joaat("region_tal_dead_settler"):
			return 108;
	
		case joaat("region_grz_millesani_claim"):
			return 45;
	
		case joaat("region_roa_rockyseven"):
			return 89;
	
		case joaat("region_roa_doverhill"):
			return 83;
	
		case joaat("region_scm_caligahall"):
			return 95;
	
		case joaat("region_scm_rhodes"):
			return 105;
	
		case joaat("region_cho_coots_chapel"):
			return 121;
	
		case joaat("region_scm_bulgerglade"):
			return 94;
	
		case joaat("region_gre_veteran"):
			return 55;
	
		case joaat("region_roa_trapper"):
			return 90;
	
		case joaat("region_grz_gunfight"):
			return 53;
	
		case joaat("region_tal_manzanitapost"):
			return 110;
	
		case joaat("region_rio_plain_view"):
			return 119;
	
		case joaat("region_scm_radleys_pasture"):
			return 104;
	
		case joaat("region_scm_clemenscove"):
			return 97;
	
		case joaat("region_roa_roanoke_valley"):
			return 88;
	
		case joaat("region_bay_orange_plantation"):
			return 6;
	
		case joaat("region_hrt_crop_farm"):
			return 66;
	
		case joaat("region_bgv_watsonscabin"):
			return 29;
	
		case joaat("region_cho_ridgewood_farm"):
			return 124;
	
		case joaat("region_gua_camp"):
			return 58;
	
		case joaat("region_grt_beechers"):
			return 37;
	
		case joaat("region_cho_twin_rocks"):
			return 125;
	
		case joaat("region_gap_gaptooth_breach"):
			return 114;
	
		case joaat("region_grz_starving_children"):
			return 47;
	
		case joaat("region_scm_braithwaitemanor"):
			return 93;
	
		case joaat("region_scm_lonniesshack"):
			return 102;
	
		case joaat("region_bay_crawdadwillies"):
			return 0;
	
		case joaat("region_hrt_downsranch"):
			return 68;
	
		case joaat("region_hrt_valentine"):
			return 76;
	
		case joaat("region_bgv_appleseedtimber"):
			return 11;
	
		case joaat("region_roa_vanhornmansion"):
			return 91;
	
		case joaat("region_grt_quakers_cove"):
			return 39;
	
		case joaat("region_scm_compsons_stead"):
			return 99;
	
		case joaat("region_roa_annesburg"):
			return 78;
	
		case joaat("region_gap_tumbleweed"):
			return 115;
	
		case joaat("region_grz_mountain_man"):
			return 46;
	
		case joaat("region_grz_wintermining_town"):
			return 49;
	
		case joaat("region_cml_bacchusbridge"):
			return 33;
	
		case joaat("region_gua_aguasdulces"):
			return 57;
	
		case joaat("region_bgv_lonemulestead"):
			return 17;
	
		case joaat("region_bgv_fortriggs"):
			return 15;
	
		case joaat("region_bay_merkinswaller"):
			return 2;
	
		case joaat("region_cml_oldfortwallace"):
			return 35;
	
		case joaat("region_roa_black_balsam_rise"):
			return 80;
	
		case joaat("region_bgv_blackboneforest_trapper"):
			return 13;
	
		case joaat("region_roa_beechers_c"):
			return 63;
	
		case joaat("region_centralunionrr"):
			return 128;
	
		case joaat("region_hen_macfarlanes_ranch"):
			return 126;
	
		case joaat("region_bay_saint_denis"):
			return 5;
	
		case joaat("region_scm_horse_shop"):
			return 101;
	
		case joaat("region_blu_sisika"):
			return 32;
	
		case joaat("region_bgv_paintedsky"):
			return 21;
	
		case joaat("region_bgv_valley_view"):
			return 27;
	
		case joaat("region_hrt_loony_cult"):
			return 73;
	
		case joaat("region_grz_frozen_explorer"):
			return 44;
	
		case joaat("region_hen_thieves_landing"):
			return 127;
	
		case joaat("region_tal_pacificunionrr"):
			return 111;
	
		case joaat("region_hrt_abandoned_mill"):
			return 62;
	
		case joaat("region_bay_serendipity"):
			return 8;
	
		case joaat("region_bgv_dakotariver_trapper"):
			return 14;
	
		case joaat("region_roa_isolationist"):
			return 85;
	
		case joaat("region_grz_dead_rival"):
			return 41;
	
		case joaat("region_grz_calumetravine"):
			return 50;
	
		case joaat("region_cml_dino_lady"):
			return 34;
	
		case joaat("region_bgv_wallace_station"):
			return 28;
	
		case joaat("region_roa_beaverhollow"):
			return 79;
	
		case joaat("region_bgv_strawberry"):
			return 26;
	
		case joaat("region_grz_chezporter"):
			return 42;
	
		case joaat("region_blu_canebreak_manor"):
			return 30;
	
		case joaat("region_grz_adlerranch"):
			return 40;
	
		case joaat("region_scm_catfishjacksons"):
			return 96;
	
		case joaat("region_roa_vanhornpost"):
			return 92;
	
		case joaat("region_cho_armadillo"):
			return 120;
	
		case joaat("region_grt_blackwater"):
			return 38;
	
		case joaat("region_bgv_beryls_dream"):
			return 12;
	
		case joaat("region_bay_macombs_end"):
			return 1;
	
		case joaat("region_cho_don_julio_house"):
			return 122;
	
		case joaat("region_hrt_swansons_station"):
			return 75;
	
		case joaat("region_bgv_monto_rest"):
			return 19;
	
		case joaat("region_hrt_cumberlandfalls"):
			return 67;
	
		case joaat("region_hrt_carmodydell"):
			return 64;
	
		case joaat("region_gua_manicato"):
			return 61;
	
		case joaat("region_hrt_emeraldranch"):
			return 69;
	
		case joaat("region_bay_lakay"):
			return 4;
	
		case joaat("region_gua_lacapilla"):
			return 60;
	
		case joaat("region_bgv_owanjila_dam"):
			return 20;
	
		case joaat("region_hrt_cornwallkerosene"):
			return 65;
	
		case joaat("region_gap_rathskeller_fork"):
			return 116;
	
		case joaat("region_roa_aberdeenpigfarm"):
			return 77;
	
		case joaat("region_hrt_luckyscabin"):
			return 74;
	
		case joaat("region_hrt_horseshoeoverlook"):
			return 71;
	
		case joaat("region_bgv_shepherds_rise"):
			return 25;
	
		case joaat("region_tal_tannersreach"):
			return 112;
	
		default:
		
	}

	return -1;
}

Hash func_1364(Hash hParam0) // Position - 0x35633 (218675)
{
	switch (hParam0)
	{
		case joaat("district_big_valley"):
			return 1;
	
		case joaat("district_grizzlies"):
			return 5;
	
		case joaat("district_grizzlies_east"):
			return 6;
	
		case joaat("district_cholla_springs"):
			return 15;
	
		case joaat("district_guama"):
			return 8;
	
		case joaat("district_grizzlies_west"):
			return 7;
	
		case joaat("district_rio_bravo"):
			return 14;
	
		case joaat("district_bluegill_marsh"):
			return 2;
	
		case joaat("district_scarlett_meadows"):
			return 11;
	
		case joaat("district_great_plains"):
			return 4;
	
		case joaat("district_bayou_nwa"):
			return 0;
	
		case joaat("district_roanoke_ridge"):
			return 10;
	
		case joaat("district_hennigans_stead"):
			return 16;
	
		case joaat("district_gaptooth_ridge"):
			return 13;
	
		case joaat("district_cumberland_forest"):
			return 3;
	
		case joaat("district_heartland"):
			return 9;
	
		case joaat("district_tall_trees"):
			return 12;
	
		default:
		
	}

	return -1;
}

Hash func_1365(eStackSize essParam0) // Position - 0x356F7 (218871)
{
	switch (essParam0)
	{
		case 0:
			return joaat("state_ambarino");
	
		case 1:
			return joaat("state_new_hanover");
	
		case 2:
			return joaat("state_lemoyne");
	
		case 3:
			return joaat("state_west_elizabeth");
	
		case 4:
			return joaat("state_new_austin");
	
		case 5:
			return joaat("state_guarma");
	
		default:
		
	}

	return 0;
}

Hash func_1366(Hash hParam0) // Position - 0x3575C (218972)
{
	switch (hParam0)
	{
		case 0:
			return joaat("district_bayou_nwa");
	
		case 1:
			return joaat("district_big_valley");
	
		case 2:
			return joaat("district_bluegill_marsh");
	
		case 3:
			return joaat("district_cumberland_forest");
	
		case 4:
			return joaat("district_great_plains");
	
		case 5:
			return joaat("district_grizzlies");
	
		case 6:
			return joaat("district_grizzlies_east");
	
		case 7:
			return joaat("district_grizzlies_west");
	
		case 8:
			return joaat("district_guama");
	
		case 9:
			return joaat("district_heartland");
	
		case 10:
			return joaat("district_roanoke_ridge");
	
		case 11:
			return joaat("district_scarlett_meadows");
	
		case 12:
			return joaat("district_tall_trees");
	
		case 13:
			return joaat("district_gaptooth_ridge");
	
		case 14:
			return joaat("district_rio_bravo");
	
		case 15:
			return joaat("district_cholla_springs");
	
		case 16:
			return joaat("district_hennigans_stead");
	
		default:
		
	}

	return 1776960747;
}

int func_1367(eStackSize essParam0) // Position - 0x3585F (219231)
{
	switch (essParam0)
	{
		case 0:
			return joaat("mission_coop_char_creator");
	
		case 1:
			return joaat("mission_coop_intro_rhodes");
	
		case 2:
			return joaat("mission_coop_intro_valentine");
	
		case 3:
			return joaat("mission_coop_intro_blackwater");
	
		case 4:
			return joaat("mission_coop_intro_tumbleweed");
	
		case 5:
			return joaat("mission_coop_freemode_tutorial_rhodes");
	
		case 6:
			return joaat("mission_coop_freemode_tutorial_valentine");
	
		case 7:
			return joaat("mission_coop_freemode_tutorial_blackwater");
	
		case 8:
			return joaat("mission_coop_freemode_tutorial_tumbleweed");
	
		case 9:
			return joaat("mission_coop_clay2_rhodes");
	
		case 10:
			return joaat("mission_coop_clay2_valentine");
	
		case 11:
			return joaat("mission_coop_clay2_blackwater");
	
		case 12:
			return joaat("mission_coop_clay2_tumbleweed");
	
		case 13:
			return joaat("mission_coop_gvo_intro_1");
	
		case 14:
			return joaat("mission_coop_gvo_intro_2");
	
		case 15:
			return joaat("mission_coop_gvo_intro_3");
	
		case 16:
			return joaat("mission_coop_gvo_outlaw_1");
	
		case 17:
			return joaat("mission_coop_gvo_outlaw_2");
	
		case 18:
			return joaat("mission_coop_gvo_outlaw_3");
	
		case 19:
			return joaat("mission_coop_gvo_outlaw_4");
	
		case 20:
			return joaat("mission_coop_gvo_gunslinger_1");
	
		case 21:
			return joaat("mission_coop_gvo_gunslinger_2");
	
		case 22:
			return joaat("mission_coop_gvo_gunslinger_3");
	
		case 23:
			return joaat("mission_coop_gvo_gunslinger_4");
	
		case 24:
			return joaat("mission_coop_gvo_revenge_1");
	
		default:
		
	}

	return 0;
}

float func_1368(var uParam0, var uParam1) // Position - 0x359CE (219598)
{
	var value;

	STATS::STAT_ID_GET_FLOAT(&uParam0, &value);
	return value;
}

BOOL func_1369(int iParam0, int iParam1) // Position - 0x359E1 (219617)
{
	return iParam0 && iParam1 != false;
}

void func_1370(var uParam0) // Position - 0x359F0 (219632)
{
	func_1489(uParam0, 0f);
	return;
}

BOOL func_1371(var uParam0) // Position - 0x359FF (219647)
{
	return func_1369(*uParam0, 2);
}

float func_1372() // Position - 0x35A0F (219663)
{
	int networkTimeAccurate;

	if (NETWORK::NETWORK_IS_GAME_IN_PROGRESS())
	{
		networkTimeAccurate = NETWORK::GET_NETWORK_TIME_ACCURATE();
		return BUILTIN::TO_FLOAT(networkTimeAccurate) / 1000f;
	}

	return BUILTIN::TO_FLOAT(MISC::GET_GAME_TIMER()) / 1000f;
}

void func_1373(int iParam0, int iParam1) // Position - 0x35A41 (219713)
{
	HUD::_JOURNAL_WRITE_ENTRY(iParam0);

	if (iParam1 == 1)
		func_1374(true);

	return;
}

void func_1374(BOOL bParam0) // Position - 0x35A5A (219738)
{
	if (bParam0)
		func_1490(&(Global_40.f_12019.f_42), 1);
	else
		func_1491(&(Global_40.f_12019.f_42), 1);

	return;
}

void func_1375() // Position - 0x35A84 (219780)
{
	if (func_2() != -1)
		return;

	if (!func_70())
		return;

	func_1492(&(Global_40.f_40));
	return;
}

void func_1376() // Position - 0x35AAB (219819)
{
	int i;

	for (i = 0; i < Global_40.f_11029; i = i + 1)
	{
		if (VEHICLE::_DOES_TRAIN_EXIST_ON_TRACK(Global_1425371[i /*373*/].f_1))
		{
			Global_40.f_11029[i /*5*/].f_1 = { VEHICLE::_GET_TRAIN_POSITION_ON_TRACK(Global_1425371[i /*373*/].f_1) };
			Global_40.f_11029[i /*5*/].f_4 = VEHICLE::_GET_TRAIN_DIRECTION_FROM_INDEX(Global_1425371[i /*373*/].f_1);
		}
	}

	return;
}

BOOL func_1377() // Position - 0x35B14 (219924)
{
	return !func_1050(Global_1310720.f_1);
}

void func_1378(var uParam0, var uParam1, var uParam2) // Position - 0x35B29 (219945)
{
	Global_40.f_9.f_7 = { uParam0 };
	return;
}

eStackSize func_1379(Vector3 vParam0, var uParam1, var uParam2, BOOL bParam3) // Position - 0x35B3E (219966)
{
	eStackSize stackSize;

	stackSize = func_1493();

	if (func_327(stackSize))
		if (VOLUME::IS_POINT_IN_VOLUME(Global_1888801[stackSize /*35*/].f_3, vParam0))
			return stackSize;

	return func_1494(vParam0, bParam3);
}

eStackSize func_1380() // Position - 0x35B79 (220025)
{
	return Global_40.f_4283.f_4;
}

void func_1381(var uParam0, var uParam1, var uParam2, var uParam3, var uParam4) // Position - 0x35B89 (220041)
{
	float num;
	float num2;

	num = 10000000f;
	num2 = 10000000f;

	if (func_1495())
		num = func_727(uParam0, Global_40.f_6);

	if (func_1496(33554432))
		if (!func_1051(Global_40.f_2, 0f, 0f, 0f, 1056964608, true))
			num2 = func_727(uParam0, Global_40.f_2);

	if (num2 > 150f && num > 150f)
	{
		*uParam3 = { Global_36 };
		*uParam4 = 6;
		return;
	}

	if (num < num2)
	{
		*uParam3 = { Global_40.f_6 };
		*uParam4 = 1;
	}
	else
	{
		*uParam3 = { Global_40.f_2 };
		*uParam4 = 3;
	}

	return;
}

void func_1382() // Position - 0x35C3D (220221)
{
	float value;
	int value2;
	float num;
	int value3;
	int value4;
	float num2;
	var statId;
	float num3;
	var unk2;
	int num4;
	int i;
	int num5;
	int j;

	if (!func_88(Global_1935630, 8192))
		return;

	if (func_6(32768))
		return;

	func_1173(&Global_1935630, 8192);
	value = 0f;
	value = value + (0.9259259f * BUILTIN::TO_FLOAT(func_1497(joaat("completed"), joaat("missions_chp1"))));
	value = value + (0.25252524f * BUILTIN::TO_FLOAT(func_1497(joaat("completed"), joaat("missions_chp2"))));
	value = value + (0.29239765f * BUILTIN::TO_FLOAT(func_1497(joaat("completed"), joaat("missions_chp3"))));
	value = value + (0.46296296f * BUILTIN::TO_FLOAT(func_1497(joaat("completed"), joaat("missions_chp4"))));
	value = value + (0.9259259f * BUILTIN::TO_FLOAT(func_1497(joaat("completed"), joaat("missions_chp5"))));
	value = value + (0.30864197f * BUILTIN::TO_FLOAT(func_1497(joaat("completed"), joaat("missions_chp6"))));
	value = value + (5.5555553f * BUILTIN::TO_FLOAT(func_1497(joaat("completed"), joaat("missions_chp7"))));
	value = value + (0.6944444f * BUILTIN::TO_FLOAT(func_1497(joaat("completed"), joaat("missions_chp8"))));
	value = value + (0.37037036f * BUILTIN::TO_FLOAT(func_1497(joaat("completed"), joaat("missions_chp9"))));
	value = value + (0.5f * func_1498(10f, BUILTIN::TO_FLOAT(func_1497(joaat("completed"), joaat("rc_strands")))));
	value = value + (0.6f * func_1498(5f, BUILTIN::TO_FLOAT(func_1497(joaat("completed"), joaat("rc_strands_bounty")))));
	value = value + (0.2f * func_1498(25f, BUILTIN::TO_FLOAT(func_1324(joaat("unique_beats_completed")))));
	value = value + (2f * func_1498(1f, BUILTIN::TO_FLOAT(func_1324(joaat("gang_ambush_encountered")))));
	value = value + (0.33333334f * func_1498(6f, BUILTIN::TO_FLOAT(func_1324(joaat("gang_hideout_completed")))));
	value = value + (3f * func_1498(1f, BUILTIN::TO_FLOAT(func_1324(joaat("discoverable_found")))));
	value2 = func_1499();
	value = value + (0.11111111f * func_1498(9f, BUILTIN::TO_FLOAT(value2)));
	num = BUILTIN::TO_FLOAT(COLLECTION::_COLLECTABLE_CATEGORY_GET_NUM_FOUND(joaat("CIGARETTE_CARDS"), joaat("CARD_SET_ACTRESSES"))) / BUILTIN::TO_FLOAT(COLLECTION::_COLLECTABLE_CATEGORY_GET_NUM_COLLECTABLES(joaat("CIGARETTE_CARDS"), joaat("CARD_SET_ACTRESSES")));
	num = func_1500(num, BUILTIN::TO_FLOAT(COLLECTION::_COLLECTABLE_CATEGORY_GET_NUM_FOUND(joaat("CIGARETTE_CARDS"), joaat("CARD_SET_AMERICANS"))) / BUILTIN::TO_FLOAT(COLLECTION::_COLLECTABLE_CATEGORY_GET_NUM_COLLECTABLES(joaat("CIGARETTE_CARDS"), joaat("CARD_SET_AMERICANS"))));
	num = func_1500(num, BUILTIN::TO_FLOAT(COLLECTION::_COLLECTABLE_CATEGORY_GET_NUM_FOUND(joaat("CIGARETTE_CARDS"), joaat("CARD_SET_ANIMALS"))) / BUILTIN::TO_FLOAT(COLLECTION::_COLLECTABLE_CATEGORY_GET_NUM_COLLECTABLES(joaat("CIGARETTE_CARDS"), joaat("CARD_SET_ANIMALS"))));
	num = func_1500(num, BUILTIN::TO_FLOAT(COLLECTION::_COLLECTABLE_CATEGORY_GET_NUM_FOUND(joaat("CIGARETTE_CARDS"), joaat("CARD_SET_ARTISTS"))) / BUILTIN::TO_FLOAT(COLLECTION::_COLLECTABLE_CATEGORY_GET_NUM_COLLECTABLES(joaat("CIGARETTE_CARDS"), joaat("CARD_SET_ARTISTS"))));
	num = func_1500(num, BUILTIN::TO_FLOAT(COLLECTION::_COLLECTABLE_CATEGORY_GET_NUM_FOUND(joaat("CIGARETTE_CARDS"), joaat("CARD_SET_GIRLS"))) / BUILTIN::TO_FLOAT(COLLECTION::_COLLECTABLE_CATEGORY_GET_NUM_COLLECTABLES(joaat("CIGARETTE_CARDS"), joaat("CARD_SET_GIRLS"))));
	num = func_1500(num, BUILTIN::TO_FLOAT(COLLECTION::_COLLECTABLE_CATEGORY_GET_NUM_FOUND(joaat("CIGARETTE_CARDS"), joaat("CARD_SET_GUNSLINGERS"))) / BUILTIN::TO_FLOAT(COLLECTION::_COLLECTABLE_CATEGORY_GET_NUM_COLLECTABLES(joaat("CIGARETTE_CARDS"), joaat("CARD_SET_GUNSLINGERS"))));
	num = func_1500(num, BUILTIN::TO_FLOAT(COLLECTION::_COLLECTABLE_CATEGORY_GET_NUM_FOUND(joaat("CIGARETTE_CARDS"), joaat("CARD_SET_HORSES"))) / BUILTIN::TO_FLOAT(COLLECTION::_COLLECTABLE_CATEGORY_GET_NUM_COLLECTABLES(joaat("CIGARETTE_CARDS"), joaat("CARD_SET_HORSES"))));
	num = func_1500(num, BUILTIN::TO_FLOAT(COLLECTION::_COLLECTABLE_CATEGORY_GET_NUM_FOUND(joaat("CIGARETTE_CARDS"), joaat("CARD_SET_INVENTIONS"))) / BUILTIN::TO_FLOAT(COLLECTION::_COLLECTABLE_CATEGORY_GET_NUM_COLLECTABLES(joaat("CIGARETTE_CARDS"), joaat("CARD_SET_INVENTIONS"))));
	num = func_1500(num, BUILTIN::TO_FLOAT(COLLECTION::_COLLECTABLE_CATEGORY_GET_NUM_FOUND(joaat("CIGARETTE_CARDS"), joaat("CARD_SET_LANDMARKS"))) / BUILTIN::TO_FLOAT(COLLECTION::_COLLECTABLE_CATEGORY_GET_NUM_COLLECTABLES(joaat("CIGARETTE_CARDS"), joaat("CARD_SET_LANDMARKS"))));
	num = func_1500(num, BUILTIN::TO_FLOAT(COLLECTION::_COLLECTABLE_CATEGORY_GET_NUM_FOUND(joaat("CIGARETTE_CARDS"), joaat("CARD_SET_PLANTS"))) / BUILTIN::TO_FLOAT(COLLECTION::_COLLECTABLE_CATEGORY_GET_NUM_COLLECTABLES(joaat("CIGARETTE_CARDS"), joaat("CARD_SET_PLANTS"))));
	num = func_1500(num, BUILTIN::TO_FLOAT(COLLECTION::_COLLECTABLE_CATEGORY_GET_NUM_FOUND(joaat("CIGARETTE_CARDS"), joaat("CARD_SET_SPORTS"))) / BUILTIN::TO_FLOAT(COLLECTION::_COLLECTABLE_CATEGORY_GET_NUM_COLLECTABLES(joaat("CIGARETTE_CARDS"), joaat("CARD_SET_SPORTS"))));
	num = func_1500(num, BUILTIN::TO_FLOAT(COLLECTION::_COLLECTABLE_CATEGORY_GET_NUM_FOUND(joaat("CIGARETTE_CARDS"), joaat("CARD_SET_VEHICLES"))) / BUILTIN::TO_FLOAT(COLLECTION::_COLLECTABLE_CATEGORY_GET_NUM_COLLECTABLES(joaat("CIGARETTE_CARDS"), joaat("CARD_SET_VEHICLES"))));
	value = value + func_1498(1f, num);
	value = value + (0.05f * func_1498(BUILTIN::TO_FLOAT(20), BUILTIN::TO_FLOAT(func_1501())));

	if (func_83(40))
		value = value + (1f * 1f);

	if (func_83(42))
		value = value + (1f * 1f);

	if (func_83(48))
		value = value + (1f * 1f);

	if (func_83(50))
		value = value + (1f * 1f);

	if (func_83(52))
		value = value + (1f * 1f);

	num = BUILTIN::TO_FLOAT(COLLECTION::_COLLECTABLE_CATEGORY_GET_NUM_FOUND(joaat("treasure_hunter"), 499813453)) / BUILTIN::TO_FLOAT(COLLECTION::_COLLECTABLE_CATEGORY_GET_NUM_COLLECTABLES(joaat("treasure_hunter"), 499813453));
	num = func_1500(num, BUILTIN::TO_FLOAT(COLLECTION::_COLLECTABLE_CATEGORY_GET_NUM_FOUND(joaat("treasure_hunter"), 666607663)) / BUILTIN::TO_FLOAT(COLLECTION::_COLLECTABLE_CATEGORY_GET_NUM_COLLECTABLES(joaat("treasure_hunter"), 666607663)));
	num = func_1500(num, BUILTIN::TO_FLOAT(COLLECTION::_COLLECTABLE_CATEGORY_GET_NUM_FOUND(joaat("treasure_hunter"), -220219788)) / BUILTIN::TO_FLOAT(COLLECTION::_COLLECTABLE_CATEGORY_GET_NUM_COLLECTABLES(joaat("treasure_hunter"), -220219788)));
	num = func_1500(num, BUILTIN::TO_FLOAT(COLLECTION::_COLLECTABLE_CATEGORY_GET_NUM_FOUND(joaat("treasure_hunter"), 218622660)) / BUILTIN::TO_FLOAT(COLLECTION::_COLLECTABLE_CATEGORY_GET_NUM_COLLECTABLES(joaat("treasure_hunter"), 218622660)));
	num = func_1500(num, BUILTIN::TO_FLOAT(COLLECTION::_COLLECTABLE_CATEGORY_GET_NUM_FOUND(joaat("treasure_hunter"), 390004462)) / BUILTIN::TO_FLOAT(COLLECTION::_COLLECTABLE_CATEGORY_GET_NUM_COLLECTABLES(joaat("treasure_hunter"), 390004462)));
	num = func_1500(num, BUILTIN::TO_FLOAT(COLLECTION::_COLLECTABLE_CATEGORY_GET_NUM_FOUND(joaat("treasure_hunter"), 6410548)) / BUILTIN::TO_FLOAT(COLLECTION::_COLLECTABLE_CATEGORY_GET_NUM_COLLECTABLES(joaat("treasure_hunter"), 6410548)));
	value = value + (1f * func_1498(1f, num));
	value = value + (0.2f * func_1498(5f, BUILTIN::TO_FLOAT(func_1324(joaat("shack_found")))));
	value = value + (0.2f * func_1498(5f, BUILTIN::TO_FLOAT(func_1497(joaat("Kills"), joaat("legendary_animals")))));
	value = value + (BUILTIN::TO_FLOAT(func_1275(COMPENDIUM::_COMPENDIUM_GET_NUM_OF_ENTRIES_IN_CATEGORY(joaat("ANIMALS")), 50)) / BUILTIN::TO_FLOAT(50));
	value = value + (BUILTIN::TO_FLOAT(func_1275(COMPENDIUM::_COMPENDIUM_GET_NUM_OF_ENTRIES_IN_CATEGORY(joaat("EQUIPMENT")), 10)) / BUILTIN::TO_FLOAT(10));
	value = value + (BUILTIN::TO_FLOAT(func_1275(COMPENDIUM::_COMPENDIUM_GET_NUM_OF_ENTRIES_IN_CATEGORY(joaat("FISH")), 10)) / BUILTIN::TO_FLOAT(10));
	value = value + COMPENDIUM::_0x725D52F21A5E9E22(joaat("GANGS"));
	value = value + (BUILTIN::TO_FLOAT(func_1275(COMPENDIUM::_COMPENDIUM_GET_NUM_OF_ENTRIES_IN_CATEGORY(joaat("herbs")), 20)) / BUILTIN::TO_FLOAT(20));
	value = value + (BUILTIN::TO_FLOAT(func_1275(COMPENDIUM::_COMPENDIUM_GET_NUM_OF_ENTRIES_IN_CATEGORY(joaat("horses")), 10)) / BUILTIN::TO_FLOAT(10));
	value = value + (BUILTIN::TO_FLOAT(func_1275(COMPENDIUM::_COMPENDIUM_GET_NUM_OF_ENTRIES_IN_CATEGORY(joaat("WEAPONS")), 48)) / BUILTIN::TO_FLOAT(48));
	func_1502(&value3, &value4);
	value = value + (2f * func_1498(BUILTIN::TO_FLOAT(value3) / BUILTIN::TO_FLOAT(value4), 1f));
	value = value + (2f * func_1498(1f, BUILTIN::TO_FLOAT(func_1503(joaat("horses_reached_max_bond")))));
	num2 = BUILTIN::TO_FLOAT(func_1504());
	value = value + ((3f * num2) / BUILTIN::TO_FLOAT(9));
	value = value + ((1f / 4f) * func_1498(1f, BUILTIN::TO_FLOAT(func_1497(joaat("ATTEMPTS"), joaat("blackjack")))));
	value = value + ((1f / 4f) * func_1498(1f, BUILTIN::TO_FLOAT(func_1497(joaat("ATTEMPTS"), joaat("dominoes_hand")))));
	value = value + ((1f / 4f) * func_1498(1f, BUILTIN::TO_FLOAT(func_1497(joaat("ATTEMPTS"), joaat("five_finger")))));
	value = value + ((1f / 4f) * func_1498(1f, BUILTIN::TO_FLOAT(func_1497(joaat("ATTEMPTS"), joaat("poker_hand")))));
	value = value + (0.2f * func_1498(5f, BUILTIN::TO_FLOAT(func_1324(joaat("special_ped_interaction")))));
	value = value + (0.5f * func_1498(1f, BUILTIN::TO_FLOAT(func_1324(joaat("baths_taken")))));
	value = value + (0.5f * func_1498(1f, BUILTIN::TO_FLOAT(func_1324(joaat("shows_seen")))));
	value = value + (0.5f * func_1498(1f, BUILTIN::TO_FLOAT(func_1324(joaat("theatre_visits")))));
	value = value + ((0.5f / 6f) * func_1498(1f, BUILTIN::TO_FLOAT(func_1497(joaat("made_recipe_type"), joaat("AMMO")))));
	value = value + ((0.5f / 6f) * func_1498(1f, BUILTIN::TO_FLOAT(func_1497(joaat("made_recipe_type"), joaat("FOOD")))));
	value = value + ((0.5f / 6f) * func_1498(1f, BUILTIN::TO_FLOAT(func_1497(joaat("made_recipe_type"), joaat("horse_care")))));
	value = value + ((0.5f / 6f) * func_1498(1f, BUILTIN::TO_FLOAT(func_1497(joaat("made_recipe_type"), joaat("remedies")))));
	value = value + ((0.5f / 6f) * func_1498(1f, BUILTIN::TO_FLOAT(func_1497(joaat("made_recipe_type"), joaat("WEAPONS")))));
	value = value + ((0.5f / 6f) * func_1498(1f, BUILTIN::TO_FLOAT(func_1497(joaat("made_recipe_type"), joaat("Hunting")))));
	value = value + ((1f / 4f) * func_1498(1f, BUILTIN::TO_FLOAT(func_1497(joaat("rob_completed"), joaat("coach")))));
	value = value + ((1f / 4f) * func_1498(1f, BUILTIN::TO_FLOAT(func_1497(joaat("rob_completed"), joaat("Home")))));
	value = value + ((1f / 4f) * func_1498(1f, BUILTIN::TO_FLOAT(func_1497(joaat("rob_completed"), joaat("SHOP")))));
	value = value + ((1f / 4f) * func_1498(1f, BUILTIN::TO_FLOAT(func_1497(joaat("rob_completed"), joaat("train")))));
	statId = { func_759(joaat("TOTAL_PROGRESS_MADE")) };
	num3 = func_1368(statId);
	STATS::_0xE141F6B40B1E3683(&statId, value);
	value > num3;

	if (func_20(Global_1898437))
	{
		unk2 = 50;
		num4 = 0;
	
		for (i = 0; i < Global_1898329; i = i + 1)
		{
			if (!func_20(Global_1898330[i]))
			{
			}
			else
			{
				num5 = func_762(Global_1898330[i]);
			
				if (num5 == 3 || num5 == 4)
				{
				}
				else if (num5 != 1 && num5 != 2)
				{
					func_457(Global_1898330[i]);
				}
				else
				{
					func_451(i, false);
				
					if (func_772(Global_1898330[i]) == 1)
					{
						unk2[num4] = func_778(Global_1898330[i]);
						num4 = num4 + 1;
					
						if (num4 >= 50)
							break;
					}
				}
			}
		}
	
		if (num4 < 50)
		{
			for (j = 0; j < Global_40.f_450; j = j + 1)
			{
				if (Global_40.f_450[j] > -1 && Global_40.f_450[j] < 200)
				{
					unk2[num4] = func_778(Global_1347702[Global_40.f_450[j] /*49*/].f_15);
					num4 = num4 + 1;
				
					if (num4 >= 50)
						break;
				}
			}
		}
	
		if (value > num3)
			TELEMETRY::_TELEMETRY_GAME_PROGRESS(func_778(Global_1898437), &unk2);
	}

	return;
}

BOOL func_1383(Any anParam0) // Position - 0x366FD (222973)
{
	if (*anParam0 == 0 && anParam0->f_1 == 0 && anParam0->f_2 == 0 && anParam0->f_3 == 0)
		return false;

	return true;
}

void func_1384(int iParam0, int iParam1) // Position - 0x36733 (223027)
{
	if (Global_1572887.f_12 != -1)
		return;

	Global_12106[iParam0 /*7*/].f_4 = iParam1;
	return;
}

int func_1385(int iParam0) // Position - 0x36753 (223059)
{
	int num;

	num = func_1152(iParam0);

	if (num < 0)
		return 0;

	return func_1505(num);
}

int func_1386(int iParam0, int iParam1) // Position - 0x36773 (223091)
{
	int num;
	int num2;

	if (*Global_1058888.f_40431 >= 32)
		return -1;

	num = -1;
	num = iParam0;
	num.f_1 = iParam1;

	if (*Global_1058888.f_40431 == 0)
	{
		Global_1058888.f_40431.f_1[*Global_1058888.f_40431 /*2*/] = { num };
		Global_1058888.f_40431 = *Global_1058888.f_40431 + 1;
		return 0;
	}

	num2 = 0;

	while (num2 < *Global_1058888.f_40431)
	{
		if (iParam0 == Global_1058888.f_40431.f_1[num2 /*2*/])
		{
			Global_1058888.f_40431.f_1[num2 /*2*/] = { num };
			return num2;
		}
		else if (iParam0 > Global_1058888.f_40431.f_1[num2 /*2*/])
		{
			num2 = num2 + 1;
		}
		else if (iParam0 < Global_1058888.f_40431.f_1[num2 /*2*/])
		{
			func_1506(num2);
			Global_1058888.f_40431.f_1[num2 /*2*/] = { num };
			return num2;
		}
	}

	if (*Global_1058888.f_40431 < 31)
	{
		num2 = *Global_1058888.f_40431;
		Global_1058888.f_40431.f_1[num2 /*2*/] = { num };
		Global_1058888.f_40431 = *Global_1058888.f_40431 + 1;
	
		if (*Global_1058888.f_40431 > 32)
			Global_1058888.f_40431 = 32;
	
		return num2;
	}

	return -1;
}

void func_1387() // Position - 0x368E3 (223459)
{
	int i;

	for (i = 0; i < *Global_1058888.f_40431; i = i + 1)
	{
	}

	return;
}

void func_1388(int iParam0, int iParam1) // Position - 0x36906 (223494)
{
	int address;

	address = Global_1905944[iParam0];
	MISC::CLEAR_BIT(&address, iParam1);
	Global_1905944[iParam0] = address;
	return;
}

void func_1389(int iParam0, int iParam1) // Position - 0x3692A (223530)
{
	Global_1946054.f_2657.f_26.f_6 = Global_1946054.f_2657.f_26.f_6 - Global_1946054.f_2657.f_26.f_6 && iParam0;
	return;
}

void func_1390(int iParam0, int iParam1) // Position - 0x36957 (223575)
{
	Global_1946054.f_2657.f_26.f_6 = Global_1946054.f_2657.f_26.f_6 || iParam0;
	return;
}

void func_1391(int iParam0, int iParam1) // Position - 0x36978 (223608)
{
	int i;

	if (iParam0 == iParam1)
		return;

	if (iParam1 < iParam0)
	{
		for (i = iParam0; i > iParam1; i = i - 1)
		{
			func_1507(i - 1, i);
		}
	}
	else
	{
		for (i = iParam0; i < iParam1; i = i + 1)
		{
			func_1507(i, i + 1);
		}
	}

	if (func_20(Global_1898164.f_1[0 /*5*/]))
		func_780(Global_1898164.f_1[0 /*5*/], 3);

	return;
}

BOOL func_1392(int iParam0) // Position - 0x369EE (223726)
{
	return iParam0 > 0 && iParam0 < 13;
}

void func_1393(int iParam0, BOOL bParam1) // Position - 0x36A04 (223748)
{
	if (Global_1572887.f_12 == -1)
	{
		Global_12106[iParam0 /*7*/] = bParam1;
		return;
	}

	Global_1058888.f_428[iParam0 /*2*/] = bParam1;
	return;
}

void func_1394(int iParam0, Hash hParam1) // Position - 0x36A2F (223791)
{
	if (Global_1572887.f_12 == -1)
	{
		Global_12106[iParam0 /*7*/].f_5 = hParam1;
		return;
	}

	Global_1058888.f_428[iParam0 /*2*/].f_1 = hParam1;
	return;
}

void func_1395(int iParam0, int iParam1, BOOL bParam2) // Position - 0x36A5E (223838)
{
	if (Global_1327479.f_9)
		return;

	Global_1327479.f_4 = Global_1327479.f_4 + (iParam0 * 1000);

	if (bParam2)
		Global_1310750.f_16106 = { Global_36 };

	if (iParam1 == 0)
		if (iParam0 > 0)
			Global_1327479.f_5 = MISC::GET_GAME_TIMER() + ((Global_1327479.f_4 - MISC::GET_GAME_TIMER()) / 2);
		else
			Global_1327479.f_5 = Global_1327479.f_5 + (iParam0 * 500);
	else
		Global_1327479.f_5 = MISC::GET_GAME_TIMER() + (iParam1 * 1000);

	return;
}

int func_1396() // Position - 0x36AE3 (223971)
{
	int num;

	num = func_1189();

	if (num <= -320)
		return -320;

	if (num <= -280)
		return -280;

	if (num <= -240)
		return -240;

	if (num <= -200)
		return -200;

	if (num <= -160)
		return -160;

	if (num <= -120)
		return -120;

	if (num <= -80)
		return -80;

	if (num <= -40)
		return -40;

	if (num >= 320)
		return 320;

	if (num >= 280)
		return 280;

	if (num >= 240)
		return 240;

	if (num >= 200)
		return 200;

	if (num >= 160)
		return 160;

	if (num >= 120)
		return 120;

	if (num >= 80)
		return 80;

	if (num >= 40)
		return 40;

	return 0;
}

int func_1397(int iParam0) // Position - 0x36BF6 (224246)
{
	float num;
	float value;

	if (func_2() != -1)
		return iParam0;

	if (Global_1347477.f_2 + 120000 < MISC::GET_GAME_TIMER())
	{
		Global_1347477.f_3 = 1;
		Global_1347477.f_2 = MISC::GET_GAME_TIMER();
		return iParam0;
	}

	num = 1f;
	Global_1347477.f_2 = MISC::GET_GAME_TIMER();
	Global_1347477.f_3 = Global_1347477.f_3 + 1;

	if (Global_1347477.f_3 >= 10)
		num = 2f;
	else if (Global_1347477.f_3 >= 3)
		num = 1.5f;

	value = BUILTIN::TO_FLOAT(iParam0) * num;
	value = MISC::ABSF(value) < 1f ? value < 0f ? -1f : 1f : value;
	return BUILTIN::CEIL(value);
}

int func_1398(int iParam0) // Position - 0x36C9B (224411)
{
	switch (iParam0)
	{
		case -320:
		case 320:
			return 8;
	
		case -280:
		case 280:
			return 7;
	
		case -240:
		case 240:
			return 6;
	
		case -200:
		case 200:
			return 5;
	
		case -160:
		case 160:
			return 4;
	
		case -120:
		case 120:
			return 3;
	
		case -80:
		case 80:
			return 2;
	
		case -40:
		case 40:
			return 1;
	
		case 0:
			return 0;
	}

	return 0;
}

Hash func_1399() // Position - 0x36D52 (224594)
{
	if (Global_40.f_11095.f_35 <= -320)
		return 1;
	else if (Global_40.f_11095.f_35 <= -280)
		return 2;
	else if (Global_40.f_11095.f_35 <= -240)
		return 3;
	else if (Global_40.f_11095.f_35 <= -200)
		return 4;
	else if (Global_40.f_11095.f_35 <= -160)
		return 5;
	else if (Global_40.f_11095.f_35 <= -120)
		return 6;
	else if (Global_40.f_11095.f_35 <= -80)
		return 7;
	else if (Global_40.f_11095.f_35 < 0)
		return 8;
	else if (Global_40.f_11095.f_35 <= 40)
		return 9;
	else if (Global_40.f_11095.f_35 >= 320)
		return 16;
	else if (Global_40.f_11095.f_35 >= 280)
		return 15;
	else if (Global_40.f_11095.f_35 >= 240)
		return 14;
	else if (Global_40.f_11095.f_35 >= 200)
		return 13;
	else if (Global_40.f_11095.f_35 >= 160)
		return 12;
	else if (Global_40.f_11095.f_35 >= 120)
		return 11;
	else if (Global_40.f_11095.f_35 >= 80)
		return 10;

	return 9;
}

void func_1400(Hash hParam0, BOOL bParam1, int iParam2) // Position - 0x36EAA (224938)
{
	func_1509(MISC::GET_GAME_TIMER() + iParam2, !bParam1);
	DATABINDING::_DATABINDING_WRITE_DATA_INT(Global_1954819.f_1.f_2.f_1, hParam0);
	func_1510(hParam0);
	return;
}

void func_1401(int iParam0) // Position - 0x36ED6 (224982)
{
	DATABINDING::_DATABINDING_WRITE_DATA_BOOL(Global_1954819.f_5.f_2[0 /*36*/].f_16[2], false);
	DATABINDING::_DATABINDING_WRITE_DATA_BOOL(Global_1954819.f_5.f_2[0 /*36*/].f_32[2], true);
	DATABINDING::_DATABINDING_WRITE_DATA_STRING(Global_1954819.f_5.f_2[0 /*36*/].f_20[2], func_1511(iParam0));
	DATABINDING::_DATABINDING_WRITE_DATA_STRING(Global_1954819.f_5.f_2[0 /*36*/].f_24[2], "pausemenu_player");
	return;
}

// Unhandled jump detected. Output should be considered invalid
void func_1402(BOOL bParam0) // Position - 0x36F3A (225082)
{
	int num;
	Hash unlockHash;
	Hash hash;
	BOOL flag;
	int num2;
	int i;

	flag = false;

	if (func_1512(&num2))
	{
		if (num2 <= 0)
			return;
	
		for (i = 0; i < num2; i = i + 1)
		{
			if (func_1513(i, &hash, &num))
			{
				if (!func_286(hash, 0))
				{
				}
				else
				{
					unlockHash = func_1514(hash);
				
					if (UNLOCK::UNLOCK_IS_UNLOCKED(unlockHash))
						if (bParam0)
							UNLOCK::UNLOCK_SET_UNLOCKED(unlockHash, false);
						else
							goto 0xB5;
				
					if (func_552(hash) == joaat("weapon_mod"))
						if (num == 1014511709)
							flag = func_1396() <= -160;
						else if (num == joaat("SHOP_HONOR_GOOD_4"))
							flag = func_1396() >= 160;
					else
						flag = num == func_1515();
				
					if (flag)
					{
						UNLOCK::UNLOCK_SET_UNLOCKED(unlockHash, true);
						flag = false;
					}
				}
			}
		}
	}

	return;
}

const char* func_1403(int iParam0) // Position - 0x36FFB (225275)
{
	switch (iParam0)
	{
		case joaat("honor_event_abandon_animals"):
			return "HONOR_EVENT_ABANDON_ANIMALS";
	
		case joaat("honor_event_antagonize"):
			return "HONOR_EVENT_ANTAGONIZE";
	
		case joaat("honor_event_cruel_death"):
			return "HONOR_EVENT_CRUEL_DEATH";
	
		case joaat("honor_event_cheat"):
			return "HONOR_EVENT_CHEAT";
	
		case joaat("honor_event_steal_wagon"):
			return "HONOR_EVENT_STEAL_WAGON";
	
		case joaat("honor_event_trampled_innocent"):
			return "HONOR_EVENT_TRAMPLED_INNOCENT";
	
		case joaat("honor_event_kill_vermin"):
			return "HONOR_EVENT_KILL_VERMIN";
	
		case joaat("honor_event_kill_farm_animal"):
			return "HONOR_EVENT_KILL_FARM_ANIMAL";
	
		case joaat("honor_event_long_absence"):
			return "HONOR_EVENT_LONG_ABSENCE";
	
		case joaat("honor_event_wanted_in_camp"):
			return "HONOR_EVENT_WANTED_IN_CAMP";
	
		case joaat("honor_event_animal_bleedout"):
			return "HONOR_EVENT_ANIMAL_BLEEDOUT";
	
		case joaat("honor_event_steal_mule"):
			return "HONOR_EVENT_STEAL_MULE";
	
		case joaat("honor_event_theft"):
			return "HONOR_EVENT_THEFT";
	
		case joaat("honor_event_kill_horse"):
			return "HONOR_EVENT_KILL_HORSE";
	
		case joaat("honor_event_justice_served"):
			return "HONOR_EVENT_JUSTICE_SERVED";
	
		case joaat("honor_event_steal_donkey"):
			return "HONOR_EVENT_STEAL_DONKEY";
	
		case joaat("honor_event_steal_horse"):
			return "HONOR_EVENT_STEAL_HORSE";
	
		case joaat("honor_event_ambient_kill"):
			return "HONOR_EVENT_AMBIENT_KILL";
	
		case joaat("honor_event_item_request"):
			return "HONOR_EVENT_ITEM_REQUEST";
	
		case joaat("honor_event_ambient_ko"):
			return "HONOR_EVENT_AMBIENT_KO";
	
		case joaat("honor_event_intervened"):
			return "HONOR_EVENT_INTERVENED";
	
		case joaat("honor_event_scare"):
			return "HONOR_EVENT_SCARE";
	
		case joaat("honor_event_donated_game"):
			return "HONOR_EVENT_DONATED_GAME";
	
		case joaat("honor_event_loot_innocent"):
			return "HONOR_EVENT_LOOT_INNOCENT";
	
		default:
		
	}

	return "";
}

void func_1404(BOOL bParam0) // Position - 0x37147 (225607)
{
	var unk;
	int i;
	int num;
	int num2;
	int num3;
	Hash hash;

	if (bParam0)
	{
		func_290(2032023096, 1, false, false, false, 752097756, 0, 0, 0, false);
		func_290(joaat("provision_talisman_eagle_talon"), 1, true, false, false, 752097756, 0, 0, 0, false);
		func_290(joaat("provision_trinket_iguana_scale"), 1, true, false, false, 752097756, 0, 0, 0, false);
		func_1405();
		UNLOCK::UNLOCK_SET_UNLOCKED(joaat("SP_GAME_CONTENT_EDITION_SPECIAL_REDEEMED"), true);
	}
	else
	{
		func_1516(2032023096);
		func_828(joaat("provision_talisman_eagle_talon"));
		func_299(joaat("provision_trinket_iguana_scale"), 1, true, -142743235, true);
		func_1517(146323340, func_1082());
		unk = { func_1518() };
	
		if (_STOPWATCH_IS_INITIALIZED(&unk) == -1387633835)
		{
			func_1520(&unk);
			func_1521(unk);
		}
	
		num = joaat("breed_tennesseewalker_chestnut");
		num2 = joaat("a_c_horse_tennesseewalker_chestnut");
		num3 = 1;
		func_1522(&num, &num2, &num3);
	
		for (i = 0; i < 7; i = i + 1)
		{
			if (func_1523(i) == joaat("breed_thoroughbred_reversedappleblack"))
			{
				func_1524(i, num);
				func_1525(i, num2);
				func_1526(i, num3);
				func_1527(i, 0);
			
				if (func_1528(i))
					func_1529(i);
			
				hash = func_1530(num2);
				func_1531(i, hash);
			}
		}
	
		UNLOCK::UNLOCK_SET_UNLOCKED(joaat("SP_GAME_CONTENT_EDITION_SPECIAL_REDEEMED"), false);
	}

	return;
}

int func_1405() // Position - 0x37287 (225927)
{
	if (!func_1532(-1898635967, func_1082(), true))
		return 0;

	if (func_840())
		if (!func_1532(146323340, func_1082(), false))
			return 0;

	return 1;
}

void func_1406() // Position - 0x372C3 (225987)
{
	func_288(joaat("weapon_pistol_volcanic"));
	func_288(joaat("WEAPON_SHOTGUN_PUMP"));
	func_288(joaat("weapon_rifle_varmint"));
	return;
}

void func_1407(BOOL bParam0) // Position - 0x372E6 (226022)
{
	int i;
	int num;
	int num2;
	int num3;
	Hash hash;

	if (bParam0)
	{
		if (UNLOCK::UNLOCK_IS_UNLOCKED(joaat("SP_GAME_CONTENT_PRE_ORDER_ITEMS_REDEEMED")))
			return;
	
		func_290(-1080874779, 3, false, false, false, 752097756, 0, 0, 0, false);
		func_290(joaat("CONSUMABLE_SPECIAL_SNAKE_OIL_CRAFTED"), 3, false, false, false, 752097756, 0, 0, 0, false);
		func_290(joaat("CONSUMABLE_SPECIAL_RESTORATIVE_CRAFTED"), 3, false, false, false, 752097756, 0, 0, 0, false);
		func_290(joaat("consumable_tender_pork_wild_mint_cooked"), 5, false, false, false, 752097756, 0, 0, 0, false);
		func_290(joaat("consumable_prime_beef_oregano_cooked"), 5, false, false, false, 752097756, 0, 0, 0, false);
		func_290(joaat("consumable_game_meat_thyme_cooked"), 5, false, false, false, 752097756, 0, 0, 0, false);
		func_290(joaat("consumable_herb_oleander_sage"), 5, false, false, false, 752097756, 0, 0, 0, false);
		func_290(joaat("PROVISION_ANIMAL_FAT"), 5, false, false, false, 752097756, 0, 0, 0, false);
		func_290(joaat("consumable_special_horse_reviver_crafted"), 3, false, false, false, 752097756, 0, 0, 0, false);
		func_290(joaat("consumable_crafted_super_meal"), 3, false, false, false, 752097756, 0, 0, 0, false);
		func_290(joaat("consumable_oat_cakes"), 3, false, false, false, 752097756, 0, 0, 0, false);
		UNLOCK::UNLOCK_SET_UNLOCKED(joaat("SP_GAME_CONTENT_PRE_ORDER_ITEMS_REDEEMED"), true);
	}
	else
	{
		if (!UNLOCK::UNLOCK_IS_UNLOCKED(joaat("SP_GAME_CONTENT_PRE_ORDER_ITEMS_REDEEMED")))
			return;
	
		func_299(-1080874779, 3, true, -142743235, true);
		func_299(joaat("CONSUMABLE_SPECIAL_SNAKE_OIL_CRAFTED"), 3, true, -142743235, true);
		func_299(joaat("CONSUMABLE_SPECIAL_RESTORATIVE_CRAFTED"), 3, true, -142743235, true);
		func_299(joaat("consumable_tender_pork_wild_mint_cooked"), 5, true, -142743235, true);
		func_299(joaat("consumable_prime_beef_oregano_cooked"), 5, true, -142743235, true);
		func_299(joaat("consumable_game_meat_thyme_cooked"), 5, true, -142743235, true);
		func_299(joaat("consumable_herb_oleander_sage"), 5, true, -142743235, true);
		func_299(joaat("PROVISION_ANIMAL_FAT"), 5, true, -142743235, true);
		func_299(joaat("consumable_special_horse_reviver_crafted"), 3, true, -142743235, true);
		func_299(joaat("consumable_crafted_super_meal"), 3, true, -142743235, true);
		func_299(joaat("consumable_oat_cakes"), 10, true, -142743235, true);
		num = joaat("breed_tennesseewalker_chestnut");
		num2 = joaat("a_c_horse_tennesseewalker_chestnut");
		num3 = 1;
		func_1522(&num, &num2, &num3);
	
		for (i = 0; i < 7; i = i + 1)
		{
			if (func_1523(i) == joaat("breed_ardennes_irongreyroan"))
			{
				func_1524(i, num);
				func_1525(i, num2);
				func_1526(i, num3);
				func_1527(i, 0);
			
				if (func_1528(i))
					func_1529(i);
			
				hash = func_1530(num2);
				func_1531(i, hash);
			}
		}
	
		func_1405();
		UNLOCK::UNLOCK_SET_UNLOCKED(joaat("SP_GAME_CONTENT_PRE_ORDER_ITEMS_REDEEMED"), false);
	}

	return;
}

BOOL func_1408(int iParam0) // Position - 0x3756E (226670)
{
	return Global_40.f_12004.f_10 && iParam0 != false;
}

void func_1409(int iParam0) // Position - 0x37583 (226691)
{
	Global_40.f_12004.f_10 = Global_40.f_12004.f_10 - Global_40.f_12004.f_10 && iParam0;
	return;
}

// Unhandled jump detected. Output should be considered invalid
struct<14> func_1410() // Position - 0x375A7 (226727)
{
	int num;
	int num2;
	int i;
	var unk;
	var unk15;
	var unk37;

	unk.f_9 = joaat("SLOTID_NONE");
	unk15.f_9 = joaat("SLOTID_NONE");

	if (func_383("ALL WEAPONS", &num, &num2, joaat("SLOTID_NONE"), false))
	{
		for (i = 0; i < num2; i = i + 1)
		{
			if (!func_384(&unk, i, num, num2))
				goto 0x88;
		
			if (unk.f_4 != joaat("weapon_revolver_doubleaction"))
			{
			}
			else if (func_945(unk.f_4, &unk15, unk.f_9))
			{
			}
			else
			{
				func_385(num);
				return unk;
			}
		}
	
		func_385(num);
	}

	unk37.f_9 = joaat("SLOTID_NONE");
	return unk37;
}

void func_1411(Hash hParam0, var uParam1, var uParam2, var uParam3, var uParam4, Hash hParam5) // Position - 0x37654 (226900)
{
	var unk;
	var unk6;
	var unk20;

	unk = { uParam1 };
	unk.f_4 = hParam5;
	unk6.f_9 = joaat("SLOTID_NONE");

	if (func_1338(uParam1, hParam5, &unk6, false))
		func_947(unk6.f_4, &unk6, &unk, -1, -142743235, true, false);

	func_993(hParam0, &unk20, &unk, 1, 752097756, false);
	func_1339(unk20, true);
	return;
}

int func_1412(int iParam0) // Position - 0x376B8 (227000)
{
	switch (iParam0)
	{
		case -2125161702:
			return 131072;
	
		case -1932005642:
			return 65536;
	
		case -1925540957:
			return 32768;
	
		case -1886898087:
			return 16496;
	
		case joaat("MPC_SYSTEM_TAG_INFO_CHEST_APPAREL"):
			return 2;
	
		case -1678578495:
			return 16384;
	
		case -1674046782:
			return 139376;
	
		case -1283403230:
			return 2048;
	
		case joaat("MPC_SYSTEM_TAG_INFO_BODY"):
			return 16;
	
		case joaat("MPC_SYSTEM_TAG_INFO_APPAREL"):
			return 8;
	
		case -1062102573:
			return 32833;
	
		case -915377750:
			return 1024;
	
		case -884591393:
			return 96;
	
		case -663436545:
			return 112;
	
		case joaat("MPC_SYSTEM_TAG_INFO_HEAD_FEATURES"):
			return 32;
	
		case -376594188:
			return -1;
	
		case -366477279:
			return 0;
	
		case -141044514:
			return 4208;
	
		case joaat("MPC_SYSTEM_TAG_INFO_UPPER_BODY"):
			return 128;
	
		case 75507907:
			return 8192;
	
		case 315750675:
			return 524288;
	
		case joaat("MPC_SYSTEM_TAG_INFO_HEAD_OVERLAY"):
			return 512;
	
		case joaat("MPC_SYSTEM_TAG_INFO_LOWER_BODY"):
			return 256;
	
		case joaat("MPC_SYSTEM_TAG_INFO_HEAD_APPAREL"):
			return 1;
	
		case 836721350:
			return 20480;
	
		case 884232794:
			return 8304;
	
		case joaat("MPC_SYSTEM_TAG_INFO_HAIR"):
			return 64;
	
		case 1024778115:
			return 4096;
	
		case 1042019528:
			return 1136;
	
		case joaat("MPC_SYSTEM_TAG_INFO_LEG_APPAREL"):
			return 4;
	
		case 1481630954:
			return 262256;
	
		case 1929486675:
			return 262144;
	
		default:
		
	}

	return 0;
}

// Unhandled jump detected. Output should be considered invalid
void func_1413(Hash hParam0, int iParam1, BOOL bParam2) // Position - 0x37840 (227392)
{
	int i;
	Hash hash;
	Hash hash2;
	int num;

	for (i = 0; i < 39; i = i + 1)
	{
		if (func_1533(&hParam0->f_1[i /*3*/], 2))
		{
			num = func_1102(i, 1);
		
			if (func_1353(i, iParam1))
			{
				hash2 = { func_1210(i, -1) };
			
				if (hash2 != Global_1946054.f_57[i /*11*/] && hash2 != 0 && hParam0->f_1[i /*3*/] != hash2 || hParam0->f_1[i /*3*/].f_1 != hash2.f_1)
					hParam0->f_1[i /*3*/] = { hash2 };
			
				if (func_1358(num, 4))
					func_1112(num, 4, 6);
			}
			else
			{
				func_1534(num, 4, 6);
				goto 0xC9;
			}
		}
	
		if (bParam2)
		{
			hash = Global_1946054.f_57[i /*11*/];
			hParam0->f_1[i /*3*/] = { hash };
		}
	}

	return;
}

BOOL func_1414(int iParam0) // Position - 0x37915 (227605)
{
	int num;
	var unk;

	Global_1946054.f_964.f_2 = 0;

	if (func_2() == -1)
		num = -380731322;
	else
		num = 1226838104;

	func_1017(&(Global_1946054.f_964), num, -367421157, 1409451727, 1, iParam0);
	DATAFILE::_PARSEDDATA_GET_FILE(&(Global_1946054.f_964));

	if (!DATAFILE::_PARSEDDATA_GET_SECTION(&unk, &(Global_1946054.f_964), 1409451727))
		return false;

	return true;
}

int func_1415(int iParam0) // Position - 0x37980 (227712)
{
	return BUILTIN::FLOOR(BUILTIN::POW(2f, BUILTIN::TO_FLOAT(iParam0)));
}

Hash func_1416(int iParam0) // Position - 0x37997 (227735)
{
	switch (iParam0)
	{
		case 1:
			return joaat("sp_chal_band_root");
	
		case 2:
			return joaat("sp_chal_herb_root");
	
		case 4:
			return joaat("sp_chal_horse_root");
	
		case 8:
			return joaat("sp_chal_shot_root");
	
		case 16:
			return joaat("sp_chal_weap_root");
	
		default:
		
	}

	return 0;
}

BOOL func_1417(Hash hParam0) // Position - 0x379ED (227821)
{
	BOOL flag;
	Hash weaponUnlock;

	if (hParam0 == 0)
		return false;

	flag = false;

	if (func_2() == -1)
	{
		if (func_919(hParam0))
		{
			weaponUnlock = WEAPON::_GET_WEAPON_UNLOCK(hParam0);
			flag = UNLOCK::UNLOCK_IS_VISIBLE(weaponUnlock);
		}
		else
		{
			return true;
		}
	}
	else
	{
		flag = UNLOCK::UNLOCK_IS_VISIBLE(hParam0);
	}

	return flag;
}

int func_1418(Hash hParam0, Any* panParam1, BOOL bParam2, BOOL bParam3) // Position - 0x37A37 (227895)
{
	int num;
	int inventoryItemCountWithItemid;

	func_1244(&hParam0);

	if (!func_286(hParam0, 0))
		return 0;

	if (!func_558(false))
		bParam2 = true;

	num = func_923(hParam0, panParam1, bParam2, bParam3);

	if (num < 0)
		return 2147483647;

	if (bParam2 || !func_1243(hParam0))
		inventoryItemCountWithItemid = func_1246(hParam0, *panParam1, panParam1->f_4, bParam3);
	else
		inventoryItemCountWithItemid = INVENTORY::_INVENTORY_GET_INVENTORY_ITEM_COUNT_WITH_ITEMID(func_738(bParam3), hParam0, false);

	if (num > inventoryItemCountWithItemid)
		return num - inventoryItemCountWithItemid;

	return 0;
}

int func_1419(Hash hParam0, Hash hParam1, BOOL bParam2, BOOL bParam3, BOOL bParam4) // Position - 0x37AC3 (228035)
{
	var unk;
	int num;
	int i;
	int collectionId;
	int numInCollection;
	Hash filter;
	int num2;
	var data;
	int size;
	int collectionId2;
	int j;
	Hash hash;
	int num3;

	unk = 15;

	if (func_297(hParam0, -5284486))
	{
		filter = -1;
		filter.f_1 = -1;
		filter.f_2 = -1;
		filter.f_3 = -1;
		filter.f_4 = -1;
		filter.f_5 = -1;
		filter.f_6 = -1;
		filter.f_7 = -1;
		filter.f_8 = -1;
		filter.f_13 = -1;
		filter.f_14 = -1;
		filter.f_15 = -1;
		filter.f_16 = -1;
		filter.f_17 = -1;
		filter = hParam0;
		collectionId = INVENTORY::_INVENTORY_CREATE_ITEM_COLLECTION_WITH_FILTER(1, &filter, &numInCollection);
	
		if (collectionId != -1)
		{
			if (numInCollection > 0)
				bParam4 = true;
		
			INVENTORY::_INVENTORY_RELEASE_ITEM_COLLECTION(collectionId);
		}
	
		num2 = 0;
	
		if (func_1535(hParam0, hParam1, &unk, &num, bParam2, bParam3))
		{
			for (i = 0; i < num; i = i + 1)
			{
				if (unk[i /*2*/] == joaat("currency_cash") || unk[i /*2*/] == joaat("currency_gold_bar"))
				{
					num2 = num2 + unk[i /*2*/].f_1;
					break;
				}
			
				if (unk[i /*2*/] == 0)
					break;
			}
		}
	
		data = -1;
		data.f_1 = -1;
		data.f_2 = -1;
		data.f_3 = -1;
		data.f_4 = -1;
		data.f_5 = -1;
		data.f_6 = -1;
		data.f_7 = -1;
		data.f_8 = -1;
		num3 = func_624(hParam0, 862142561);
	
		if (num3 != 0)
		{
			data.f_8 = num3;
			collectionId2 = ITEMDATABASE::_ITEMDATABASE_CREATE_ITEM_COLLECTION(&data, &size, 1);
		
			if (collectionId2 != -1)
			{
				for (j = 0; j < size; j = j + 1)
				{
					hash = func_627(j, collectionId2);
				
					if (func_286(hash, 0) && hash != hParam0)
					{
						if (bParam4)
						{
							num2 = num2 + func_1419(hash, -915411861, true, false, false);
						}
						else
						{
							filter = hash;
							collectionId = INVENTORY::_INVENTORY_CREATE_ITEM_COLLECTION_WITH_FILTER(1, &filter, &numInCollection);
						
							if (collectionId != -1)
							{
								if (numInCollection == 0)
									num2 = num2 + func_1419(hash, -915411861, true, false, false);
							
								INVENTORY::_INVENTORY_RELEASE_ITEM_COLLECTION(collectionId);
							}
						}
					}
				}
			
				ITEMDATABASE::_ITEMDATABASE_RELEASE_ITEM_COLLECTION(collectionId2);
			}
		}
	
		return num2;
	}

	if (!func_1535(hParam0, hParam1, &unk, &num, bParam2, bParam3))
	{
		!bParam3;
		return 0;
	}

	for (i = 0; i < num; i = i + 1)
	{
		if (unk[i /*2*/] == joaat("currency_cash") || unk[i /*2*/] == joaat("currency_gold_bar"))
			return unk[i /*2*/].f_1;
		else if (unk[i /*2*/] == 0)
			break;
	}

	!bParam3;
	return 0;
}

BOOL func_1420(int iParam0) // Position - 0x37D25 (228645)
{
	if (iParam0 < 0)
		return false;

	return iParam0 <= func_686(1);
}

void func_1421(int iParam0, int iParam1) // Position - 0x37D3F (228671)
{
	if (iParam0 != 18 && iParam0 != 7)
		UILOG::_UILOG_ADD_TOTAL_TAKE_ENTRY(MISC::GET_HASH_KEY(func_1536(iParam0)), 1997120069, MISC::VAR_STRING(10, "MISSION_COMPLETE_TAKE_COMP", MISC::VAR_STRING(2, func_831(iParam0, false))), MISC::VAR_STRING(2, "MISSION_COMPLETE_TAKE_AMOUNT", iParam1), 601389479);
	else
		UILOG::_UILOG_ADD_TOTAL_TAKE_ENTRY(MISC::GET_HASH_KEY(func_1536(iParam0)), 1997120069, MISC::VAR_STRING(10, "MISSION_COMPLETE_TAKE_COMP_NOS", MISC::VAR_STRING(2, func_831(iParam0, false))), MISC::VAR_STRING(2, "MISSION_COMPLETE_TAKE_AMOUNT", iParam1), 601389479);

	return;
}

int func_1422() // Position - 0x37DCD (228813)
{
	return Global_40.f_4283.f_325;
}

void func_1423(eStackSize essParam0, int iParam1) // Position - 0x37DDE (228830)
{
	if (!func_479(essParam0))
		return;

	Global_1360165[essParam0 /*1157*/].f_1154 = iParam1;
	return;
}

BOOL func_1424(Hash hParam0, var uParam1) // Position - 0x37E01 (228865)
{
	*uParam1 = 0;

	while (*uParam1 < 15)
	{
		if (Global_40.f_4237[*uParam1 /*3*/] == hParam0)
			return true;
	
		*uParam1 = *uParam1 + 1;
	}

	*uParam1 = -1;
	return false;
}

BOOL func_1425(int iParam0) // Position - 0x37E39 (228921)
{
	if (iParam0 < 0 || iParam0 >= 15)
		return false;

	return MISC::IS_BIT_SET(Global_1347701, iParam0);
}

void func_1426(Hash hParam0, BOOL bParam1) // Position - 0x37E61 (228961)
{
	int num;

	num = -1;

	if (func_1424(hParam0, &num))
		func_1537(num, bParam1);

	return;
}

int func_1427(Hash hParam0, Hash hParam1) // Position - 0x37E7F (228991)
{
	if (hParam1 == 0)
		return 0;

	return ITEMDATABASE::_ITEMDATABASE_GET_ITEM_PATHSET(hParam0, hParam1);
}

float func_1428(int iParam0) // Position - 0x37E99 (229017)
{
	int num;
	int num2;
	float num3;
	float num4;
	int num5;
	int num6;
	int num7;

	num5 = func_1247(iParam0);

	switch (iParam0)
	{
		case 19:
		case 30:
		case 50:
			num4 = Global_40.f_11095.f_11[num5];
			num6 = func_1429(num4);
			num = num6;
			num7 = num + 1;
			num2 = func_1538(num7) - func_1538(num6);
			num3 = (float)num2 * 0.25f;
			return num3;
	
		default:
		
	}

	return -1f;
}

int func_1429(float fParam0) // Position - 0x37F03 (229123)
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

int func_1430(int iParam0) // Position - 0x37F8F (229263)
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

int func_1431(int iParam0) // Position - 0x37FC8 (229320)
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

int func_1432(float fParam0, float fParam1) // Position - 0x38078 (229496)
{
	int num;
	float num2;
	float num3;
	float num4;
	int num5;
	int num6;

	num = func_1429(fParam0);
	num2 = BUILTIN::TO_FLOAT(func_1538(num));
	num3 = BUILTIN::TO_FLOAT(func_1538(num + 1));
	num4 = num3 - num2;
	num5 = BUILTIN::FLOOR(((fParam0 - num2) / num4) * 4f);
	num6 = BUILTIN::FLOOR(((fParam1 - num2) / num4) * 4f);

	if (num5 == num6)
		return 0;

	if (num6 >= 4 || num6 < 0)
		return 0;

	return num6;
}

int func_1433(int iParam0) // Position - 0x380EB (229611)
{
	int num;

	if (func_1539(iParam0, &num))
		return func_1538(num);

	switch (iParam0)
	{
		case 0:
			if (func_1540())
				return 550;
			else
				return 100;
			break;
	
		case 1:
			if (func_1540())
				return 550;
			else
				return 50;
			break;
	
		case 2:
			if (func_1540())
				return 550;
			else
				return 50;
			break;
	
		case 4:
			return 0;
	}

	return 0;
}

eStackSize func_1434(int iParam0) // Position - 0x38177 (229751)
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

void func_1435(int iParam0, int iParam1, int iParam2) // Position - 0x381A9 (229801)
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

	num = num + func_1541(iParam0);
	str3 = func_1543(func_1542(num, iParam2));
	str5 = func_1544(iParam0);

	if (!MISC::IS_STRING_NULL_OR_EMPTY(str5))
		str4 = "HUD_Toast_Soundset";

	str6 = MISC::VAR_STRING(10, str, func_1545(iParam0));
	num2 = func_1546(iParam0);
	hashKey = MISC::GET_HASH_KEY(str3);

	if (flag)
	{
		data = str6;
		data.f_1 = str2;
		data.f_3 = hashKey;
		data.f_2 = num2;
		data.f_4 = 1;
		data.f_5 = func_1547(iParam0);
		UILOG::_UILOG_POST_NOTIFICATION(&data);
	}

	func_807(str6, str2, num2, hashKey, joaat("stats_menu"), "INPUT_FEED_INTERACT_GENERIC", func_1548(iParam0), -2, str4, str5, 0, 0, true, true);
	return;
}

void func_1436(int iParam0, int iParam1) // Position - 0x382A1 (230049)
{
	Global_1347477.f_9[iParam0 /*2*/] = MISC::GET_GAME_TIMER() + iParam1;
	return;
}

BOOL func_1437(int iParam0) // Position - 0x382BA (230074)
{
	return iParam0 > -1 && iParam0 < 25;
}

int func_1438(BOOL bParam0) // Position - 0x382D0 (230096)
{
	int i;

	for (i = 0; bParam0 != false; i = i + 1)
	{
		bParam0 = bParam0 && bParam0 - 1;
	}

	return i;
}

BOOL func_1439(Hash hParam0) // Position - 0x382F5 (230133)
{
	return COLLECTION::_COLLECTABLE_GET_NUM_TURNED_IN(hParam0) > 0;
}

BOOL func_1440(Hash hParam0) // Position - 0x38305 (230149)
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

int func_1441(Hash hParam0) // Position - 0x383AC (230316)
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

int func_1442(Hash hParam0) // Position - 0x383E5 (230373)
{
	Entity entity;
	Hash model;
	int i;

	model.f_10 = 10;

	for (i = 0; i < 3; i = i + 1)
	{
		if (!func_1549(&entity, 0, i, &model) && !func_1549(&entity, 1, i, &model))
		{
		}
		else if (STREAMING::IS_MODEL_A_PED(model))
		{
			func_1550(entity, &model);
		
			if (func_286(model.f_1, 0))
				return 1;
		}
	}

	return 0;
}

int func_1443(Hash hParam0, int iParam1) // Position - 0x38451 (230481)
{
	int year;
	int month;
	int day;
	Hash hour;
	int minute;
	int second;
	int num;

	if (iParam1 < 0)
		iParam1 = func_738(false);

	if (!INVENTORY::_0x112BCA290D2EB53C(iParam1, hParam0, &year, &month, &day, &hour, &minute, &second))
		return -15;

	func_409(&num, year);
	func_410(&num, month);
	func_411(&num, day);
	func_79(&num, hour);
	func_78(&num, minute);
	func_77(&num, second);
	return num;
}

int func_1444(float fParam0) // Position - 0x384B6 (230582)
{
	return BUILTIN::ROUND((fParam0 / 100f) * BUILTIN::TO_FLOAT(10));
}

char* func_1445(int iParam0, int iParam1, BOOL bParam2, BOOL bParam3) // Position - 0x384D1 (230609)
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

Hash func_1446() // Position - 0x3857A (230778)
{
	return Global_1946054.f_1497;
}

int func_1447(Hash hParam0) // Position - 0x38589 (230793)
{
	int num;

	if (func_1551(hParam0))
		num = 0;
	else if (func_1552(hParam0))
		num = 1;
	else if (func_1553(hParam0))
		num = 2;
	else if (func_1554(hParam0))
		num = 3;

	return num;
}

BOOL func_1448(int iParam0) // Position - 0x385CC (230860)
{
	int i;
	int num;

	num = 0;

	for (i = 0; i < 9; i = i + 1)
	{
		if (func_581(func_1555(i, iParam0), 1, false))
			num = num + 1;
	}

	if (num > 1)
		return true;

	return false;
}

BOOL func_1449(int iParam0) // Position - 0x3860C (230924)
{
	int i;
	int num;

	num = 0;

	for (i = 0; i < 4; i = i + 1)
	{
		if (func_581(func_1556(i, iParam0), 1, false))
			num = num + 1;
	}

	if (num >= 4)
		return true;

	return false;
}

BOOL func_1450(int iParam0) // Position - 0x3864B (230987)
{
	return Global_40.f_12003 && iParam0 != false;
}

void func_1451() // Position - 0x3865E (231006)
{
	int num;

	if (func_2() != -1)
		return;

	func_603(joaat("UPGRADE_STAMINA_TANK_1"), 1, 752097756);
	num = func_1250(1);
	func_1435(1, num, 0);
	return;
}

void func_1452(int iParam0) // Position - 0x38690 (231056)
{
	Global_40.f_12003 = Global_40.f_12003 || iParam0;
	return;
}

void func_1453() // Position - 0x386A7 (231079)
{
	int num;

	if (func_2() != -1)
		return;

	func_603(joaat("UPGRADE_DEADEYE_TANK_1"), 1, 752097756);
	num = func_1250(2);
	func_1435(2, num, 0);
	return;
}

void func_1454() // Position - 0x386D9 (231129)
{
	int num;

	if (func_2() != -1)
		return;

	func_603(joaat("UPGRADE_HEALTH_TANK_1"), 1, 752097756);
	num = func_1250(0);
	func_1435(0, num, 0);
	return;
}

int func_1455(int iParam0, int iParam1) // Position - 0x3870B (231179)
{
	switch (iParam0)
	{
		case -2051275045:
			return 14;
	
		case -2040275819:
			return 46;
	
		case -1874208704:
			return 5;
	
		case -1862464078:
			return 44;
	
		case -1692022104:
			return 63;
	
		case -1684458716:
			return 31;
	
		case -1678882891:
			return 36;
	
		case -1668922931:
			return 20;
	
		case -1648322231:
			return 72;
	
		case -1642335258:
			return 66;
	
		case -1632589543:
			return 43;
	
		case -1587546924:
			return 54;
	
		case -1559986688:
			return 7;
	
		case -1532979576:
			return 65;
	
		case -1414977761:
			return 48;
	
		case -1394723994:
			return 59;
	
		case -1341683964:
			return 21;
	
		case -1335291723:
			return 60;
	
		case -1268239471:
			return 68;
	
		case -1256711921:
			return 35;
	
		case -1248623443:
			return 26;
	
		case -1205468859:
			return 76;
	
		case -1155031950:
			return 25;
	
		case -1114682645:
			return 47;
	
		case -1092189504:
			return 69;
	
		case -1065026089:
			return 73;
	
		case -973332710:
			return 32;
	
		case -946772361:
			return 62;
	
		case -922193456:
			return 39;
	
		case -695701225:
			return 3;
	
		case -571427255:
			return 57;
	
		case -481967001:
			return 28;
	
		case -445211559:
			return 61;
	
		case -433615745:
			return 18;
	
		case -426171916:
			return 80;
	
		case -310473775:
			return 42;
	
		case -301101630:
			return 24;
	
		case -268604689:
			return 37;
	
		case -193269670:
			return 30;
	
		case -23947011:
			return 50;
	
		case 0:
			return 0;
	
		case 6418928:
			return 71;
	
		case 80515440:
			return 70;
	
		case 178615350:
			return 1;
	
		case 283037683:
			return 13;
	
		case 296923297:
			return 45;
	
		case 350498312:
			return 27;
	
		case 404503428:
			return 4;
	
		case 431390894:
			return 23;
	
		case 513932985:
			return 29;
	
		case 707545953:
			return 64;
	
		case 713940276:
			return 11;
	
		case 777603945:
			return 19;
	
		case 837028314:
			return 58;
	
		case 867156718:
			return 79;
	
		case 876535472:
			return 75;
	
		case 876797088:
			return 53;
	
		case 928493661:
			return 22;
	
		case 961676983:
			return 55;
	
		case 977450639:
			return 9;
	
		case 1018353621:
			return 17;
	
		case 1046468203:
			return 16;
	
		case 1071744295:
			return 8;
	
		case 1199580439:
			return 41;
	
		case 1200878026:
			return 52;
	
		case 1205492208:
			return 40;
	
		case 1237718549:
			return 49;
	
		case 1254970547:
			return 78;
	
		case 1295334688:
			return 51;
	
		case 1300659195:
			return 56;
	
		case 1484386316:
			return 77;
	
		case 1495063555:
			return 15;
	
		case 1593315648:
			return 6;
	
		case 1658153743:
			return 33;
	
		case 1744281750:
			return 12;
	
		case 1818898449:
			return 38;
	
		case 1842975347:
			return 34;
	
		case 1901494236:
			return 10;
	
		case 1950972546:
			return 67;
	
		case 2062813606:
			return 74;
	
		case 2094043703:
			return 2;
	
		default:
		
	}

	iParam1 >= 1;
	return -1;
}

void func_1456(Hash hParam0, Hash hParam1, var uParam2, var uParam3, var uParam4, var uParam5, var uParam6, var uParam7) // Position - 0x38A9F (232095)
{
	int num;
	int num2;
	int num3;
	int num4;
	int num5;
	int num6;
	int num7;
	int num8;

	if (func_76(hParam0, hParam1, true))
	{
		num = func_68(hParam1);
		num2 = func_69(hParam0);
		num3 = func_69(hParam0) - func_69(hParam1);
		num4 = func_68(hParam0) - func_68(hParam1);
		num5 = func_67(hParam0) - func_67(hParam1);
		num6 = func_64(hParam0) - func_64(hParam1);
		num7 = func_65(hParam0) - func_65(hParam1);
		num8 = func_66(hParam0) - func_66(hParam1);
	}
	else
	{
		num = func_68(hParam0);
		num2 = func_69(hParam1);
		num3 = func_69(hParam1) - func_69(hParam0);
		num4 = func_68(hParam1) - func_68(hParam0);
		num5 = func_67(hParam1) - func_67(hParam0);
		num6 = func_64(hParam1) - func_64(hParam0);
		num7 = func_65(hParam1) - func_65(hParam0);
		num8 = func_66(hParam1) - func_66(hParam0);
	}

	while (num8 < 0)
	{
		num8 = num8 + 60;
		num7 = num7 - 1;
	}

	while (num8 > 59)
	{
		num8 = num8 - 60;
		num7 = num7 + 1;
	}

	while (num7 < 0)
	{
		num7 = num7 + 60;
		num6 = num6 - 1;
	}

	while (num7 > 59)
	{
		num7 = num7 - 60;
		num6 = num6 + 1;
	}

	while (num6 < 0)
	{
		num6 = num6 + 24;
		num5 = num5 - 1;
	}

	while (num6 > 23)
	{
		num6 = num6 - 24;
		num5 = num5 + 1;
	}

	while (num5 < 0)
	{
		while (num4 < 0)
		{
			num4 = num4 + 12;
			num3 = num3 - 1;
		}
	
		num5 = num5 + func_223(num, num2);
		num4 = num4 - 1;
		num = BUILTIN::ROUND(func_1557(BUILTIN::TO_FLOAT(num + 1), 0f, 12f));
	}

	while (num4 < 0)
	{
		num4 = num4 + 12;
		num3 = num3 - 1;
	}

	while (num4 > 12)
	{
		num4 = num4 - 12;
		num3 = num3 + 1;
	}

	*uParam2 = num8;
	*uParam3 = num7;
	*uParam4 = num6;
	*uParam5 = num5;
	*uParam6 = num4;
	*uParam7 = num3;
	return;
}

int func_1457() // Position - 0x38CA1 (232609)
{
	if (func_1558(8))
		return 8;
	else if (func_1558(4))
		return 4;
	else if (func_1558(2))
		return 2;

	return 1;
}

void func_1458(int iParam0) // Position - 0x38CD6 (232662)
{
	Global_40.f_7748.f_4 = Global_40.f_7748.f_4 - Global_40.f_7748.f_4 && iParam0;
	return;
}

BOOL func_1459(int iParam0) // Position - 0x38CFA (232698)
{
	if (iParam0 <= -1 || iParam0 > 9)
		return false;

	return true;
}

int func_1460() // Position - 0x38D19 (232729)
{
	return Global_40.f_7748.f_1;
}

void func_1461(int iParam0, int iParam1) // Position - 0x38D29 (232745)
{
	Global_40.f_7731[iParam0 /*5*/].f_2 = iParam1;
	return;
}

int func_1462(int iParam0) // Position - 0x38D3F (232767)
{
	return Global_40.f_7731[iParam0 /*5*/];
}

Hash func_1463(int iParam0) // Position - 0x38D51 (232785)
{
	if (!func_365(iParam0))
		return 0;

	if (Global_40.f_358[iParam0 /*12*/].f_5 & 2 != 0)
		return 5;

	if (Global_40.f_358[iParam0 /*12*/] > 0 && PLAYER::GET_WANTED_LEVEL_THRESHOLD(5) > 0)
		return func_1559(Global_40.f_358[iParam0 /*12*/]);

	return 0;
}

void func_1464(int iParam0, BOOL bParam1) // Position - 0x38DAD (232877)
{
	if (bParam1)
		MAP::_MAP_ENABLE_REGION_BLIP(func_1560(iParam0), joaat("BLIP_STYLE_WANTED_REGION"));
	else if (MAP::_MAP_IS_REGION_HIGHLIGHTED_WITH_STYLE(func_1560(iParam0), joaat("BLIP_STYLE_REGION_LOCKDOWN")) || MAP::_MAP_IS_REGION_HIGHLIGHTED_WITH_STYLE(func_1560(iParam0), joaat("BLIP_STYLE_WANTED_REGION")))
		MAP::_MAP_DISABLE_REGION_BLIP(func_1560(iParam0));

	return;
}

int func_1465(eStackSize essParam0) // Position - 0x38DFD (232957)
{
	int num;

	num = 0;

	switch (essParam0)
	{
		case -3:
			num = 1300413597;
			break;
	
		case -2:
			num = joaat("GOLD");
			break;
	
		case 0:
			num = joaat("Challenge");
			break;
	
		case 1:
			num = joaat("feature");
			break;
	
		case 2:
			num = joaat("MISSION_STORY");
			break;
	
		case 3:
			num = joaat("MISSION_PROCEDURAL");
			break;
	
		case 4:
			num = joaat("MISSION_MINIGAME");
			break;
	
		case 5:
			num = joaat("MISSION_FREE_MODE_EVENT");
			break;
	
		case 6:
			num = joaat("MISSION_VERSUS");
			break;
	
		case 7:
			num = joaat("Property");
			break;
	
		case 8:
			num = joaat("Recipe");
			break;
	
		case 9:
			num = joaat("TITLE");
			break;
	
		case 10:
			num = joaat("SHOP");
			break;
	
		case 11:
			num = joaat("GFH_GIVERS");
			break;
	
		case 12:
			num = joaat("GFH_LOCATIONS");
			break;
	
		case 13:
			num = 1332629624;
			break;
	
		case 14:
			num = 1746212499;
			break;
	
		case 15:
			num = joaat("GVO_UNLOCKS");
			break;
	
		case 16:
			num = 1151893103;
			break;
	
		case 17:
			num = -312924468;
			break;
	}

	return num;
}

void func_1466(int iParam0, int iParam1, int iParam2) // Position - 0x38F52 (233298)
{
	int num;
	int num2;

	num2 = func_1561(iParam1);
	func_1562(iParam1, iParam2);

	if (num2 >= 0 && iParam0->f_26 > 0)
	{
		func_1563(&(iParam0->f_26), num2);
	
		if (func_1564(iParam0->f_26, &num))
			func_1565(num, num2);
	}

	return;
}

int func_1467(var uParam0, var uParam1, var uParam2, var uParam3, int iParam4, BOOL bParam5) // Position - 0x38F9B (233371)
{
	int num;
	var unk;
	int num2;
	var unk15;
	var unk44;
	var unk62;

	num = -1;

	if (!INVENTORY::_INVENTORY_IS_GUID_VALID(&uParam0))
		return num;

	unk.f_9 = joaat("SLOTID_NONE");

	if (!func_1101(uParam0, &unk, true, false))
		return num;

	if (unk.f_10 == iParam4)
		return num;

	num2 = func_552(unk.f_4);

	if (num2 == joaat("HORSE"))
	{
		unk15 = { func_1566(uParam0, true) };
		unk15.f_10 = iParam4;
		num = func_1567(joaat("UPDATE"), &unk15, bParam5);
	
		if (num == -1)
			return num;
	}
	else if (num2 == joaat("CLOTHING"))
	{
		unk44 = { func_1568(uParam0, true) };
		unk44.f_10 = iParam4;
		num = func_1569(joaat("UPDATE"), &unk44, bParam5);
	
		if (num == -1)
			return num;
	}
	else
	{
		unk62 = { func_1570(&unk) };
		unk62.f_10 = iParam4;
		num = func_1571(joaat("UPDATE"), &unk62, bParam5);
	
		if (num == -1)
			return num;
	}

	return num;
}

BOOL func_1468(Hash hParam0, int iParam1) // Position - 0x39092 (233618)
{
	int i;
	int outSlotId;
	int num;
	Hash category;
	int num2;

	if (hParam0 != 0)
	{
		category = func_555(hParam0);
	
		if (category != 0)
		{
			num2 = func_1337(hParam0);
		
			for (i = 0; i < num2; i = i + 1)
			{
				if (ITEMDATABASE::_ITEMDATABASE_GET_HAS_SLOT_INFO(category, i, &outSlotId))
				{
					num = outSlotId;
				
					if (num == iParam1)
						return true;
				}
			}
		}
	}

	return false;
}

void func_1469(var uParam0) // Position - 0x390E6 (233702)
{
	*uParam0 = 0;
	uParam0->f_1 = -1;
	uParam0->f_2 = 0;
	func_1572(&(uParam0->f_3));
	return;
}

void func_1470(var uParam0) // Position - 0x39104 (233732)
{
	if (uParam0->f_3)
		return;

	func_1573(&(uParam0->f_3), *uParam0, uParam0->f_2);
	return;
}

BOOL func_1471(var uParam0, int iParam1) // Position - 0x39125 (233765)
{
	return *uParam0 && iParam1 != false;
}

BOOL func_1472(Ped pedParam0, var uParam1) // Position - 0x39135 (233781)
{
	int i;
	int metaPedType;

	if (uParam1->f_1 == 0)
		return false;

	if (!func_1471(uParam1, 2))
	{
		metaPedType = PED::_GET_META_PED_TYPE(pedParam0);
	
		for (i = 0; i < 39; i = i + 1)
		{
			if (uParam1->f_1.f_1[i /*3*/] == Global_1946054.f_57[i /*11*/])
			{
			}
			else
			{
				uParam1->f_135[uParam1->f_134 /*2*/] = PED::_REQUEST_META_PED_COMPONENT(metaPedType, uParam1->f_1.f_1[i /*3*/], 0, 0, 0);
				uParam1->f_135[uParam1->f_134 /*2*/].f_1 = i;
				uParam1->f_134 = uParam1->f_134 + 1;
			}
		}
	
		func_1476(uParam1, 2);
	}

	return func_1477(pedParam0, uParam1);
}

void func_1473(var uParam0) // Position - 0x391CD (233933)
{
	int i;
	var unk;

	uParam0->f_1 = 0;

	for (i = 0; i < uParam0->f_134; i = i + 1)
	{
		if (PED::_IS_META_PED_ASSET_VALID(uParam0->f_135[i /*2*/]))
			PED::_RELEASE_META_PED_ASSET_REQUEST(uParam0->f_135[i /*2*/]);
	
		uParam0->f_135[i /*2*/].f_1 = -1;
	}

	for (i = 0; i < 39; i = i + 1)
	{
		uParam0->f_1.f_1[i /*3*/] = { unk };
	}

	func_1114(&(uParam0->f_120));
	uParam0->f_134 = 0;
	*uParam0 = 0;
	return;
}

void func_1474(var uParam0) // Position - 0x39249 (234057)
{
	int i;

	*uParam0 = Global_1946054.f_1497;

	for (i = 0; i < 39; i = i + 1)
	{
		uParam0->f_1[i /*3*/] = { Global_1946054.f_1497.f_1[i /*3*/] };
	}

	return;
}

BOOL func_1475(var uParam0, var uParam1, Hash hParam2, eStackSize essParam3, BOOL bParam4, int iParam5) // Position - 0x39287 (234119)
{
	int num;

	if (!func_1574(uParam0, essParam3, hParam2) && !func_1209(uParam0, hParam2, uParam1, false, bParam4, false, 0))
		return false;

	num = 10;

	if (func_703(32768))
		if (!*uParam1 || *uParam1 && uParam0->f_1[num /*3*/] != Global_1946054.f_57[num /*11*/])
			func_1105(1108822547);
		else
			func_1481(1108822547);

	func_1111(uParam0, false, 0);
	func_1336(iParam5);
	return true;
}

void func_1476(var uParam0, int iParam1) // Position - 0x39311 (234257)
{
	*uParam0 = *uParam0 || iParam1;
	return;
}

BOOL func_1477(Ped pedParam0, var uParam1) // Position - 0x39322 (234274)
{
	int i;

	if (!ENTITY::DOES_ENTITY_EXIST(pedParam0))
		return true;

	if (uParam1->f_1 == 0)
		return false;

	for (i = 0; i < uParam1->f_134; i = i + 1)
	{
		if (!PED::_HAS_META_PED_ASSET_LOADED(uParam1->f_135[i /*2*/]))
			return false;
	}

	return PED::IS_PED_READY_TO_RENDER(pedParam0);
}

int func_1478(Ped pedParam0, var uParam1, BOOL bParam2, BOOL bParam3, BOOL bParam4, BOOL bParam5) // Position - 0x39373 (234355)
{
	BOOL flag;
	BOOL flag2;
	eStackSize stackSize;
	Hash hash;
	int num;

	flag = false;
	flag2 = true;

	if (uParam1->f_1 == 0)
		return 0;

	if (!func_1477(pedParam0, uParam1))
		flag2 = false;

	hash = uParam1->f_1;
	stackSize = func_995(hash);

	if (stackSize == -1)
		stackSize = 0;

	if (stackSize >= 0 && stackSize <= 5)
		flag = true;

	Global_1905941 = stackSize;
	func_623(Global_40.f_7729, 4096);
	func_621(Global_1905941, 4096);
	Global_40.f_7729 = Global_1905941;
	func_1575(&(uParam1->f_1));
	num = -1;

	if (!flag)
		num = func_1576(uParam1->f_1);

	func_1413(&(Global_1946054.f_1497), num, false);
	func_1577(hash, pedParam0, flag, true, flag2, false);
	func_1578(pedParam0);

	if (bParam2)
		func_1473(uParam1);

	if (bParam3)
		func_1579();

	if (bParam4)
		if (bParam5)
			func_706(0);
		else
			func_706(2048);

	return 1;
}

int func_1479(int iParam0) // Position - 0x39459 (234585)
{
	int i;
	int j;
	var unk;

	if (Global_1946054.f_2535.f_1 <= 0)
		return 0;

	if (iParam0 == 0)
	{
		Global_1946054.f_2535.f_2 = 0;
		Global_1946054.f_2535.f_1 = 0;
	
		for (i = 0; i < 5; i = i + 1)
		{
			Global_1946054.f_2535.f_43[i /*2*/] = { unk };
		}
	
		for (j = 0; j < 39; j = j + 1)
		{
			Global_1946054.f_2535.f_3[j] = false;
		}
	
		return 1;
	}

	i = func_1580(iParam0);

	if (i == -1)
		return 0;

	Global_1946054.f_2535.f_2 = Global_1946054.f_2535.f_2 - Global_1946054.f_2535.f_2 && Global_1946054.f_2535.f_43[i /*2*/].f_1;

	for (j = 0; j < 39; j = j + 1)
	{
		if (func_1581(j, Global_1946054.f_2535.f_43[i /*2*/].f_1))
			func_1582(j, Global_1946054.f_2535.f_43[i /*2*/].f_1);
	}

	Global_1946054.f_2535.f_1 = Global_1946054.f_2535.f_1 - 1;
	Global_1946054.f_2535.f_43[i /*2*/] = { Global_1946054.f_2535.f_43[Global_1946054.f_2535.f_1 /*2*/] };
	Global_1946054.f_2535.f_43[Global_1946054.f_2535.f_1 /*2*/].f_1 = 0;
	Global_1946054.f_2535.f_43[Global_1946054.f_2535.f_1 /*2*/] = 0;
	return 1;
}

BOOL func_1480(BOOL bParam0) // Position - 0x395BA (234938)
{
	int i;
	int num;
	int num2;

	for (i = 0; i < 39; i = i + 1)
	{
		num2 = func_1102(i, 1);
	
		if (!func_1358(num2, 2))
		{
		}
		else if (Global_1946054.f_2535.f_3[i] != false)
		{
		}
		else
		{
			if (bParam0 && func_1583(i) == -1)
			{
				func_1107(i, 0);
				func_1483(&Global_1946054.f_2589.f_2[Global_1946054.f_2589 - 1 /*2*/], 2, 6);
			}
		
			func_1112(num2, 3, 6);
			Global_1946054.f_2456[i /*2*/] = 0;
			Global_1946054.f_2456[i /*2*/].f_1 = 0;
			num = num + 1;
		}
	}

	return num > 0;
}

void func_1481(int iParam0) // Position - 0x3965F (235103)
{
	func_1534(iParam0, 8, 6);
	return;
}

BOOL func_1482(var uParam0, int iParam1) // Position - 0x39670 (235120)
{
	return uParam0->f_1 && iParam1 != false;
}

void func_1483(int iParam0, int iParam1, int iParam2) // Position - 0x39681 (235137)
{
	iParam0->f_1 = iParam0->f_1 || iParam1;
	return;
}

BOOL func_1484(int iParam0, int iParam1) // Position - 0x39694 (235156)
{
	return iParam0->f_1 && iParam1 != false;
}

void func_1485(int iParam0, int iParam1) // Position - 0x396A5 (235173)
{
	iParam0->f_1 = iParam0->f_1 || iParam1;
	return;
}

void func_1486(Hash hParam0, int iParam1, int iParam2) // Position - 0x396B8 (235192)
{
	Global_36638.f_45.f_350.f_26[iParam2 /*120*/].f_1.f_1[iParam1 /*3*/] = { *hParam0 };
	Global_36638.f_45.f_350.f_26[iParam2 /*120*/].f_1.f_1[iParam1 /*3*/].f_2 = Global_36638.f_45.f_350.f_26[iParam2 /*120*/].f_1.f_1[iParam1 /*3*/].f_2 - Global_26796.f_26[iParam2 /*120*/].f_1.f_1[iParam1 /*3*/].f_2 & 1;
	return;
}

void func_1487(var uParam0, int iParam1) // Position - 0x39722 (235298)
{
	int i;

	if (func_2() == -1)
	{
		if (iParam1 == -1)
			iParam1 = Global_26796.f_776;
	
		Global_26796.f_26[iParam1 /*120*/].f_1 = *uParam0;
	
		for (i = 0; i < 39; i = i + 1)
		{
			func_1212(&uParam0->f_1[i /*3*/], i, iParam1);
		}
	
		return;
	}

	if (iParam1 == -1)
		iParam1 = Global_36638.f_45.f_350.f_1011;

	Global_36638.f_45.f_350.f_26[iParam1 /*120*/].f_1 = *uParam0;

	for (i = 0; i < 39; i = i + 1)
	{
		func_1486(&uParam0->f_1[i /*3*/], i, iParam1);
	}

	return;
}

void func_1488(BOOL bParam0, int iParam1, int iParam2) // Position - 0x397BD (235453)
{
	if (func_2() == -1)
	{
		if (iParam1 == -1)
			iParam1 = Global_26796.f_776;
	
		if (iParam1 > -1 && iParam1 < 5)
			Global_26796.f_26[iParam1 /*120*/] = Global_26796.f_26[iParam1 /*120*/] || bParam0;
	
		return;
	}

	if (iParam1 == -1)
		iParam1 = Global_36638.f_45.f_350.f_1011;

	if (iParam1 > -1 && iParam1 < 5)
		Global_36638.f_45.f_350.f_26[iParam1 /*120*/] = Global_36638.f_45.f_350.f_26[iParam1 /*120*/] || bParam0;

	return;
}

void func_1489(var uParam0, float fParam1) // Position - 0x39845 (235589)
{
	uParam0->f_1 = func_1372() - fParam1;
	func_1584(uParam0, 1);
	func_1585(uParam0, 2);
	uParam0->f_2 = 0f;
	return;
}

void func_1490(BOOL bParam0, int iParam1) // Position - 0x3986B (235627)
{
	*bParam0 = *bParam0 || iParam1;
	return;
}

void func_1491(BOOL bParam0, int iParam1) // Position - 0x3987C (235644)
{
	*bParam0 = *bParam0 - *bParam0 && iParam1;
	return;
}

void func_1492(Any* panParam0) // Position - 0x39891 (235665)
{
	MISC::COPY_SCRIPT_STRUCT(panParam0, &(Global_1879534.f_7301), 243);
	return;
}

eStackSize func_1493() // Position - 0x398A8 (235688)
{
	return Global_1894899.f_2;
}

eStackSize func_1494(Vector3 vParam0, var uParam1, var uParam2, BOOL bParam3) // Position - 0x398B6 (235702)
{
	int num;
	int num2;
	int num3;
	BOOL flag;
	int num4;

	num = func_1586(vParam0);
	num2 = -1;

	if (Global_1894882[num] > 0)
	{
		num3 = Global_1894882[num] - 1;
		flag = false;
	
		while (num3 >= 0 && !flag)
		{
			num4 = Global_1894065[num /*51*/][num3];
		
			if (VOLUME::DOES_VOLUME_EXIST(Global_1888801[num4 /*35*/].f_3))
			{
				if (VOLUME::IS_POINT_IN_VOLUME(Global_1888801[num4 /*35*/].f_3, vParam0))
				{
					switch (Global_1888801[num4 /*35*/].f_20)
					{
						case 5:
							if (!bParam3)
							{
								num2 = num4;
								flag = true;
							}
							break;
					
						default:
							num2 = num4;
							flag = true;
							break;
					}
				}
			}
		
			num3 = num3 - 1;
		}
	}

	if (num2 != -1)
	{
	}

	return num2;
}

BOOL func_1495() // Position - 0x3996D (235885)
{
	if (func_85(43) && !func_85(44))
		return false;

	if (func_85(67) && func_255() != 8)
		return false;

	return true;
}

BOOL func_1496(BOOL bParam0) // Position - 0x399A8 (235944)
{
	return Global_1392040 && bParam0 != false;
}

int func_1497(int iParam0, int iParam1) // Position - 0x399B9 (235961)
{
	int unk;
	var statId;

	statId = { func_568(iParam0, iParam1) };
	STATS::STAT_ID_GET_INT(&statId, &unk);
	return unk;
}

float func_1498(float fParam0, float fParam1) // Position - 0x399D8 (235992)
{
	if (fParam0 > fParam1)
		return fParam1;

	return fParam0;
}

int func_1499() // Position - 0x399EF (236015)
{
	int num;

	if (func_1228(Global_40.f_8863.f_154, 1))
		num = num + 1;

	if (func_1228(Global_40.f_8863.f_154, 2))
		num = num + 1;

	if (func_1228(Global_40.f_8863.f_154, 4))
		num = num + 1;

	if (func_1228(Global_40.f_8863.f_154, 8))
		num = num + 1;

	if (func_1228(Global_40.f_8863.f_154, 16))
		num = num + 1;

	if (func_1228(Global_40.f_8863.f_154, 32))
		num = num + 1;

	if (func_1228(Global_40.f_8863.f_154, 64))
		num = num + 1;

	if (func_1228(Global_40.f_8863.f_154, 128))
		num = num + 1;

	if (func_1228(Global_40.f_8863.f_154, 256))
		num = num + 1;

	return num;
}

float func_1500(float fParam0, float fParam1) // Position - 0x39AC6 (236230)
{
	if (fParam0 > fParam1)
		return fParam0;

	return fParam1;
}

int func_1501() // Position - 0x39ADD (236253)
{
	int i;
	int num;
	int num2;

	for (i = 0; i <= 20 - 1; i = i + 1)
	{
		num2 = func_1587(i);
	
		if (func_1228(func_1588(), num2))
			num = num + 1;
	}

	return num;
}

void func_1502(var uParam0, var uParam1) // Position - 0x39B17 (236311)
{
	int num;
	int num2;
	int num3;

	ENTITY::IS_ENTITY_DEAD(Global_35);
	*uParam0 = ATTRIBUTE::GET_ATTRIBUTE_RANK(Global_35, 0);
	*uParam0 = *uParam0 + ATTRIBUTE::GET_ATTRIBUTE_RANK(Global_35, 1);
	*uParam0 = *uParam0 + ATTRIBUTE::GET_ATTRIBUTE_RANK(Global_35, 2);
	*uParam1 = ATTRIBUTE::GET_MAX_ATTRIBUTE_RANK(Global_35, 0);
	*uParam1 = *uParam1 + ATTRIBUTE::GET_MAX_ATTRIBUTE_RANK(Global_35, 1);
	*uParam1 = *uParam1 + ATTRIBUTE::GET_MAX_ATTRIBUTE_RANK(Global_35, 2);
	*uParam1 = *uParam1 + 6;
	num = func_537(joaat("UPGRADE_HEALTH_TANK_1"), false, false);
	num2 = func_537(joaat("UPGRADE_STAMINA_TANK_1"), false, false);
	num3 = func_537(joaat("UPGRADE_DEADEYE_TANK_1"), false, false);
	*uParam0 = *uParam0 + num + num2 + num3;
	return;
}

int func_1503(int iParam0) // Position - 0x39BB7 (236471)
{
	int unk;
	var statId;

	statId = { func_566(iParam0) };
	STATS::STAT_ID_GET_INT(&statId, &unk);
	return unk;
}

int func_1504() // Position - 0x39BD4 (236500)
{
	int i;
	int num;
	Hash chalHash;

	for (i = 0; i < 9; i = i + 1)
	{
		chalHash = func_1589(i);
	
		if (STATS::CHAL_GET_NUM_RANKS_COMPLETED(chalHash) >= STATS::CHAL_GET_MAX_RANKS(chalHash))
			num = num + 1;
	}

	return num;
}

int func_1505(int iParam0) // Position - 0x39C0E (236558)
{
	int i;
	var unk;

	for (i = iParam0; i < *Global_1058888.f_40431; i = i + 1)
	{
		if (i + 1 < 32)
			Global_1058888.f_40431.f_1[i /*2*/] = { Global_1058888.f_40431.f_1[i + 1 /*2*/] };
	}

	unk = -1;

	if (*Global_1058888.f_40431 < 32)
		Global_1058888.f_40431.f_1[*Global_1058888.f_40431 /*2*/] = { unk };

	Global_1058888.f_40431 = *Global_1058888.f_40431 - 1;

	if (*Global_1058888.f_40431 < 0)
		Global_1058888.f_40431 = 0;

	return 1;
}

int func_1506(int iParam0) // Position - 0x39CC2 (236738)
{
	int num;
	var unk;

	num = *Global_1058888.f_40431 - 1;
	unk = -1;

	while (num >= iParam0)
	{
		if (num + 1 < 32)
			Global_1058888.f_40431.f_1[num + 1 /*2*/] = { Global_1058888.f_40431.f_1[num /*2*/] };
	
		num = num - 1;
	}

	Global_1058888.f_40431.f_1[iParam0 /*2*/] = { unk };
	Global_1058888.f_40431 = *Global_1058888.f_40431 + 1;

	if (*Global_1058888.f_40431 > 32)
		Global_1058888.f_40431 = 32;

	return 1;
}

void func_1507(int iParam0, int iParam1) // Position - 0x39D63 (236899)
{
	var unk;

	unk = { Global_1898164.f_1[iParam0 /*5*/] };
	Global_1898164.f_1[iParam0 /*5*/] = { Global_1898164.f_1[iParam1 /*5*/] };
	Global_1898164.f_1[iParam1 /*5*/] = { unk };
	return;
}

var func_1508(BOOL bParam0, var uParam1, var uParam2) // Position - 0x39DA3 (236963)
{
	if (bParam0)
		return uParam1;

	return uParam2;
}

void func_1509(int iParam0, BOOL bParam1) // Position - 0x39DBA (236986)
{
	Global_1954819.f_1 = iParam0;

	if (bParam1)
		func_1590(bParam1);

	return;
}

void func_1510(Hash hParam0) // Position - 0x39DD5 (237013)
{
	COMPAPP::_0x74BCCEB233AD95B2(joaat("HonorMeterValue"), hParam0);
	return;
}

char* func_1511(int iParam0) // Position - 0x39DE8 (237032)
{
	if (iParam0 <= -320)
		return "HONOR_BAD_8";
	else if (iParam0 <= -280)
		return "HONOR_BAD_7";
	else if (iParam0 <= -240)
		return "HONOR_BAD_6";
	else if (iParam0 <= -200)
		return "HONOR_BAD_5";
	else if (iParam0 <= -160)
		return "HONOR_BAD_4";
	else if (iParam0 <= -120)
		return "HONOR_BAD_3";
	else if (iParam0 <= -80)
		return "HONOR_BAD_2";
	else if (iParam0 < 0)
		return "HONOR_BAD_1";
	else if (iParam0 <= 40)
		return "HONOR_GOOD_1";
	else if (iParam0 >= 320)
		return "HONOR_GOOD_8";
	else if (iParam0 >= 280)
		return "HONOR_GOOD_7";
	else if (iParam0 >= 240)
		return "HONOR_GOOD_6";
	else if (iParam0 >= 200)
		return "HONOR_GOOD_5";
	else if (iParam0 >= 160)
		return "HONOR_GOOD_4";
	else if (iParam0 >= 120)
		return "HONOR_GOOD_3";
	else if (iParam0 >= 80)
		return "HONOR_GOOD_2";

	return "HONOR_GOOD_1";
}

BOOL func_1512(var uParam0) // Position - 0x39F09 (237321)
{
	var unk;

	if (!func_1254(23, &unk))
		return false;

	unk.f_2 = 1781729525;

	if (DATAFILE::PARSEDDATA_RQ_FILLOUT_NODE(&(unk.f_1), &unk))
	{
		unk.f_2 = -2103982008;
		*uParam0 = DATAFILE::_PARSEDDATA_RQ_GET_NUM_NODES(&unk);
		return true;
	}

	return false;
}

BOOL func_1513(int iParam0, var uParam1, var uParam2) // Position - 0x39F51 (237393)
{
	var unk;
	var unk6;

	if (!func_1254(23, &unk))
		return false;

	unk.f_2 = 1781729525;

	if (DATAFILE::PARSEDDATA_RQ_FILLOUT_NODE(&(unk.f_1), &unk))
	{
		unk.f_2 = -57097983;
		unk.f_3 = iParam0;
	
		if (DATAFILE::PARSEDDATA_RQ_FILLOUT_NODE(&(unk.f_1), &unk))
		{
			unk.f_2 = 2027336698;
			DATAFILE::PARSEDDATA_RQ_FILLOUT_HASH(&unk6, &unk);
			*uParam1 = unk6;
			unk.f_2 = 316053773;
			DATAFILE::PARSEDDATA_RQ_FILLOUT_HASH(&unk6, &unk);
			*uParam2 = unk6;
			return true;
		}
	}

	return false;
}

Hash func_1514(Hash hParam0) // Position - 0x39FD1 (237521)
{
	return hParam0;
}

int func_1515() // Position - 0x39FDB (237531)
{
	int num;

	num = func_1396();

	switch (num)
	{
		case 120:
		case 160:
		case 200:
			return joaat("SHOP_HONOR_LOW");
	
		case 240:
		case 280:
		case 320:
			return joaat("SHOP_HONOR_HIGH");
	
		default:
		
	}

	return joaat("SHOP_HONOR_AMORAL");
}

void func_1516(Hash hParam0) // Position - 0x3A02A (237610)
{
	var unk;
	BOOL flag;
	BOOL flag2;
	var unk17;
	int num;
	int i;
	int j;
	int k;
	int num2;
	var unk33;
	BOOL flag3;

	func_299(hParam0, 1, true, -142743235, true);
	unk = 15;
	unk17 = 15;
	num = func_1591(hParam0, &unk17);
	func_1592(hParam0, &unk17, &num, true);

	if (func_693() == -2125499975)
		num2 = 2020890174;
	else
		num2 = 1105329772;

	func_1593(hParam0, &(Global_26796.f_627.f_121.f_20));
	func_1072(hParam0, true, true);

	for (j = 0; j < num; j = j + 1)
	{
		func_299(unk17[j], 1, true, -142743235, true);
	
		switch (func_555(unk17[j]))
		{
			case -2061583405:
				func_1593(unk17[j], &(Global_26796.f_627.f_121.f_21));
				break;
		
			case -1719060085:
				func_1593(unk17[j], &(Global_26796.f_627.f_121.f_24));
				break;
		
			case -525676072:
				func_1593(unk17[j], &(Global_26796.f_627.f_121.f_22));
				break;
		
			case -413129408:
				func_1593(unk17[j], &(Global_26796.f_627.f_121.f_25));
				break;
		
			case 81053684:
				func_1593(unk17[j], &(Global_26796.f_627.f_121.f_23));
				break;
		}
	
		func_1072(unk17[j], true, true);
		unk[j] = func_700(func_1207(unk17[j]), 1);
	}

	func_1474(&(Global_1946054.f_1616));
	func_1209(&(Global_1946054.f_1616), num2, &unk33, true, false, false, 0);
	Global_1946054.f_1616.f_1[8 /*3*/] = { func_1210(8, 0) };
	Global_1946054.f_1616.f_1[9 /*3*/] = { func_1210(9, 0) };
	Global_1946054.f_1616.f_1[0 /*3*/] = { func_1210(0, 0) };
	Global_1946054.f_1616.f_1[2 /*3*/] = { func_1210(2, 0) };
	Global_1946054.f_1616.f_1[3 /*3*/] = { func_1210(3, 0) };
	Global_1946054.f_1616.f_1[1 /*3*/] = { func_1210(1, 0) };
	Global_1946054.f_1616.f_1[5 /*3*/] = { func_1210(5, 0) };
	Global_1946054.f_1616.f_1[6 /*3*/] = { func_1210(6, 0) };
	Global_1946054.f_1616.f_1[7 /*3*/] = { func_1210(7, 0) };

	for (i = 0; i < 5; i = i + 1)
	{
		for (j = 0; j < num; j = j + 1)
		{
			if (unk17[j] == func_1211(unk[j], i))
			{
				func_1072(func_1594(i), true, true);
				func_1595(i);
			
				if (i == 0)
				{
					flag2 = 1;
				
					for (k = 0; k < 39; k = k + 1)
					{
						if (!func_1533(&Global_1946054.f_1616.f_1[k /*3*/], 2))
						{
						}
						else
						{
							func_1212(&Global_1946054.f_1616.f_1[k /*3*/], k, 0);
							Global_1946054.f_1497.f_1[k /*3*/] = { Global_1946054.f_1616.f_1[k /*3*/] };
						}
					}
				}
			
				break;
			}
		}
	}

	for (j = 0; j < num; j = j + 1)
	{
		if (unk17[j] == Global_1946054.f_1497.f_1[unk[j] /*3*/])
		{
			flag = true;
			break;
		}
	}

	if (flag || flag2 || Global_40.f_7729 == func_995(hParam0))
	{
		if (!func_1089(8))
		{
			if (func_693() == -2125499975)
			{
				if (flag2)
				{
					func_1209(&(Global_1946054.f_1616), 1661121390, &unk33, false, true, false, -2125499975);
					Global_1946054.f_1616 = 166243423;
					func_1487(&(Global_1946054.f_1616), 0);
				
					if (Global_40.f_7729 == 0)
						func_1488(2, 0, 6);
				}
			
				if (flag || Global_40.f_7729 == func_995(hParam0))
					Global_1905941 = 6;
			}
			else
			{
				if (flag2)
				{
					func_1209(&(Global_1946054.f_1616), -361635024, &unk33, false, true, false, 1160113249);
					Global_1946054.f_1616 = 166243423;
					func_1487(&(Global_1946054.f_1616), 0);
				
					if (Global_40.f_7729 == 0)
						func_1488(2, 0, 6);
				}
			
				if (flag || Global_40.f_7729 == func_995(hParam0))
					Global_1905941 = 62;
			}
		
			if (flag || Global_40.f_7729 == func_995(hParam0))
			{
				if (ENTITY::IS_ENTITY_DEAD(PLAYER::GET_PLAYER_PED(PLAYER::PLAYER_ID())))
				{
					func_623(Global_40.f_7729, 4096);
					func_621(Global_1905941, 4096);
					Global_40.f_7729 = Global_1905941;
				}
				else
				{
					func_1596(PLAYER::GET_PLAYER_PED(PLAYER::PLAYER_ID()), Global_1905941, true, false, 0);
				}
			}
		}
	}

	flag3 = false;

	for (j = 0; j < num; j = j + 1)
	{
		if (unk17[j] == Global_26796.f_627.f_1.f_1.f_1[unk[j] /*3*/])
		{
			flag3 = true;
			break;
		}
	}

	if (!flag3)
		return;

	func_1209(&(Global_1946054.f_1616), 1661121390, &unk33, false, true, false, -2125499975);
	func_1209(&(Global_1946054.f_1616), 2020890174, &unk33, true, false, false, -2125499975);
	Global_1946054.f_1616.f_1[8 /*3*/] = { Global_26796.f_627.f_1.f_1.f_1[8 /*3*/] };
	Global_1946054.f_1616.f_1[9 /*3*/] = { Global_26796.f_627.f_1.f_1.f_1[9 /*3*/] };
	Global_1946054.f_1616.f_1[0 /*3*/] = { Global_26796.f_627.f_1.f_1.f_1[0 /*3*/] };
	Global_1946054.f_1616.f_1[2 /*3*/] = { Global_26796.f_627.f_1.f_1.f_1[2 /*3*/] };
	Global_1946054.f_1616.f_1[3 /*3*/] = { Global_26796.f_627.f_1.f_1.f_1[3 /*3*/] };
	Global_1946054.f_1616.f_1[1 /*3*/] = { Global_26796.f_627.f_1.f_1.f_1[1 /*3*/] };
	Global_1946054.f_1616.f_1[5 /*3*/] = { Global_26796.f_627.f_1.f_1.f_1[5 /*3*/] };
	Global_1946054.f_1616.f_1[6 /*3*/] = { Global_26796.f_627.f_1.f_1.f_1[6 /*3*/] };
	Global_1946054.f_1616.f_1[7 /*3*/] = { Global_26796.f_627.f_1.f_1.f_1[7 /*3*/] };
	Global_26796.f_627 = Global_1946054.f_1616;
	Global_26796.f_627.f_1.f_1 = Global_1946054.f_1616;

	for (j = 0; j < 39; j = j + 1)
	{
		Global_26796.f_627.f_1.f_1.f_1[j /*3*/] = { Global_1946054.f_1616.f_1[j /*3*/] };
	}

	return;
}

int func_1517(int iParam0, var uParam1, var uParam2, var uParam3, var uParam4) // Position - 0x3A68B (239243)
{
	int i;
	var data;
	Hash outBundle;
	var unk5;
	int bundleItemCount;
	var unk9;

	if (iParam0 == 0)
		return 0;

	data = 1;
	bundleItemCount = ITEMDATABASE::_ITEMDATABASE_GET_BUNDLE_ITEM_COUNT(iParam0, &data);
	unk9 = { uParam1 };

	for (i = 0; i < bundleItemCount; i = i + 1)
	{
		if (ITEMDATABASE::_ITEMDATABASE_GET_BUNDLE_ITEM_INFO(iParam0, &data, i, &outBundle))
		{
			if (func_286(outBundle, 0))
			{
				unk9.f_4 = outBundle.f_1;
			
				if (func_1246(outBundle, uParam1, unk9.f_4, false) > 0)
				{
				}
				else
				{
					func_1597(&unk5);
				
					if (func_947(outBundle, &unk5, &unk9, -1, -142743235, false, false))
					{
					}
				}
			}
		}
	}

	return 1;
}

struct<6> func_1518() // Position - 0x3A71D (239389)
{
	var unk;
	var unk7;
	var unk8;
	var unk9;
	var unk10;
	var unk11;
	var unk12;

	if (func_1341(joaat("SLOTID_HORSE_BEDROLL"), &unk7))
		unk.f_4 = unk7;

	if (func_1341(joaat("SLOTID_HORSE_BLANKET"), &unk8))
		unk = unk8;

	if (func_1341(joaat("SLOTID_HORSE_HORN"), &unk9))
		unk.f_2 = unk9;

	if (func_1341(joaat("SLOTID_HORSE_SADDLEBAG"), &unk10))
		unk.f_5 = unk10;

	if (func_1341(joaat("SLOTID_HORSE_STIRRUP"), &unk11))
		unk.f_3 = unk11;

	if (func_1341(joaat("SLOTID_HORSE_SADDLE"), &unk12))
		unk.f_1 = unk12;

	return unk;
}

int _STOPWATCH_IS_INITIALIZED(var uParam0) // Position - 0x3A79F (239519)
{
	return uParam0->f_1;
}

void func_1520(var uParam0) // Position - 0x3A7AB (239531)
{
	func_1598(uParam0);
	func_1600(uParam0, func_1599(-1346384396));
	func_1601(uParam0, func_1599(-712836614));
	func_1602(uParam0, func_1599(-1629133289));
	func_1603(uParam0, func_1599(1302066700));
	func_1604(uParam0, func_1599(599669344));
	func_1605(uParam0, func_1599(-1555511632));
	return;
}

void func_1521(Hash hParam0, var uParam1, var uParam2, var uParam3, var uParam4, var uParam5) // Position - 0x3A813 (239635)
{
	!func_1083(hParam0.f_4, true);
	!func_1083(hParam0, true);
	!func_1083(hParam0.f_2, true);
	!func_1083(hParam0.f_5, true);
	!func_1083(hParam0.f_3, true);
	!func_1083(hParam0.f_1, true);
	return;
}

int func_1522(var uParam0, var uParam1, var uParam2) // Position - 0x3A867 (239719)
{
	BOOL flag;

	*uParam0 = 0;
	*uParam1 = 0;
	*uParam2 = 0;

	if (func_70())
	{
		if (func_469())
		{
			flag = false;
		
			if (!func_226(Global_1835011[15 /*74*/].f_1, true) && !func_554(42))
				flag = true;
		
			if (flag)
			{
				*uParam0 = func_1606();
				*uParam1 = func_1607();
				*uParam2 = func_1608();
				return 1;
			}
			else
			{
				*uParam0 = func_1609();
				*uParam1 = func_1610();
				*uParam2 = func_1611();
				return 1;
			}
		}
		else if (func_315())
		{
			if (!func_226(Global_1835011[60 /*74*/].f_1, true))
			{
				*uParam0 = func_1612();
				*uParam1 = func_1613();
				*uParam2 = func_1614();
				return 1;
			}
			else
			{
				*uParam0 = func_1615();
				*uParam1 = func_1616();
				*uParam2 = func_1617();
				return 1;
			}
		}
	}
	else if (func_469())
	{
		*uParam0 = func_1618();
		*uParam1 = func_1619();
		*uParam2 = func_1620();
		return 1;
	}
	else if (func_315())
	{
		*uParam0 = func_1621();
		*uParam1 = func_1622();
		*uParam2 = func_1623();
		return 1;
	}

	return 0;
}

int func_1523(int iParam0) // Position - 0x3A981 (240001)
{
	iParam0 = func_1624(iParam0);

	if (iParam0 == -1)
		return 0;

	if (iParam0 >= 7)
		return 0;

	return Global_40.f_1095.f_1[iParam0 /*436*/].f_8;
}

void func_1524(int iParam0, int iParam1) // Position - 0x3A9B4 (240052)
{
	iParam0 = func_1624(iParam0);

	if (iParam0 == -1)
		return;

	if (iParam0 >= 7)
		return;

	Global_40.f_1095.f_1[iParam0 /*436*/].f_8 = iParam1;
	return;
}

void func_1525(int iParam0, int iParam1) // Position - 0x3A9E7 (240103)
{
	iParam0 = func_1624(iParam0);

	if (iParam0 == -1)
		return;

	if (iParam0 >= 7)
		return;

	Global_40.f_1095.f_1[iParam0 /*436*/].f_9 = iParam1;
	return;
}

void func_1526(int iParam0, int iParam1) // Position - 0x3AA1A (240154)
{
	iParam0 = func_1624(iParam0);

	if (iParam0 == -1)
		return;

	if (iParam0 >= 7)
		return;

	Global_40.f_1095.f_1[iParam0 /*436*/].f_10 = iParam1;
	return;
}

void func_1527(int iParam0, int iParam1) // Position - 0x3AA4D (240205)
{
	iParam0 = func_1624(iParam0);

	if (iParam0 == -1)
		return;

	if (iParam0 >= 7)
		return;

	Global_40.f_1095.f_1[iParam0 /*436*/].f_434 = iParam1;
	return;
}

BOOL func_1528(int iParam0) // Position - 0x3AA81 (240257)
{
	Hash hash;
	var unk;

	hash = func_1625(iParam0);

	if (hash == 0)
		return false;

	unk = { func_691(false) };

	if (func_1626(&unk, hash, false) > 0)
		return true;

	return false;
}

int func_1529(int iParam0) // Position - 0x3AAB6 (240310)
{
	var unk;
	var unk30;

	unk.f_9 = joaat("SLOTID_NONE");

	if (!func_1627(iParam0, &unk))
		return 0;

	unk30 = { unk.f_5 };
	unk30.f_4 = unk.f_9;

	if (!func_947(unk.f_4, &unk, &unk30, -1, -142743235, false, false))
		return 0;

	return 1;
}

Hash func_1530(int iParam0) // Position - 0x3AB0C (240396)
{
	if (iParam0 == joaat("a_c_horse_mp_mangy_backup"))
		return joaat("HORSE_BREED_MANGY_BACKUP");

	switch (iParam0)
	{
		case joaat("a_c_horse_john_endlesssummer"):
			return 887669186;
	
		case joaat("a_c_horse_ardennes_irongreyroan"):
			return joaat("HORSE_BREED_ARDENNES_IRONGREYROAN");
	
		case joaat("a_c_horse_arabian_black"):
			return joaat("HORSE_BREED_ARABIAN_BLACK");
	
		case joaat("a_c_horse_americanpaint_greyovero"):
			return joaat("HORSE_BREED_AMERICANPAINT_GREYOVERO");
	
		case joaat("a_c_horse_thoroughbred_bloodbay"):
			return joaat("HORSE_BREED_THOROUGHBRED_BLOODBAY");
	
		case joaat("a_c_horse_hungarianhalfbred_liverchestnut"):
			return -1754375530;
	
		case joaat("a_c_horse_suffolkpunch_redchestnut"):
			return joaat("HORSE_BREED_SUFFOLKPUNCH_REDCHESTNUT");
	
		case joaat("a_c_horse_americanpaint_tobiano"):
			return joaat("HORSE_BREED_AMERICANPAINT_TOBIANO");
	
		case joaat("a_c_horse_tennesseewalker_flaxenroan"):
			return joaat("HORSE_BREED_TENNESSEEWALKER_FLAXENROAN");
	
		case joaat("a_c_horse_turkoman_silver"):
			return joaat("HORSE_BREED_TURKOMAN_SILVER");
	
		case joaat("a_c_horse_suffolkpunch_sorrel"):
			return joaat("HORSE_BREED_SUFFOLKPUNCH_SORREL");
	
		case joaat("a_c_horse_appaloosa_leopardblanket"):
			return joaat("HORSE_BREED_APPALOOSA_LEOPARDBLANKET");
	
		case joaat("a_c_horse_ardennes_bayroan"):
			return joaat("HORSE_BREED_ARDENNES_BAYROAN");
	
		case joaat("a_c_horse_arabian_redchestnut_pc"):
			return joaat("HORSE_BREED_ARABIAN_REDCHESTNUT_PC");
	
		case joaat("a_c_horse_kentuckysaddle_buttermilkbuckskin_pc"):
			return joaat("HORSE_BREED_KENTUCKYSADDLE_BUTTERMILKBUCKSKIN");
	
		case joaat("a_c_horse_missourifoxtrotter_amberchampagne"):
			return joaat("HORSE_BREED_MISSOURIFOXTROTTER_AMBERCHAMPAGNE");
	
		case joaat("a_c_horse_kentuckysaddle_chestnutpinto"):
			return joaat("HORSE_BREED_KENTUCKYSADDLE_CHESTNUTPINTO");
	
		case joaat("a_c_horse_nokota_whiteroan"):
			return joaat("HORSE_BREED_NOKOTA_WHITEROAN");
	
		case joaat("a_c_horse_americanstandardbred_black"):
			return joaat("HORSE_BREED_AMERICANSTANDARDBRED_BLACK");
	
		case joaat("a_c_horse_mustang_grullodun"):
			return joaat("HORSE_BREED_MUSTANG_GRULLODUN");
	
		case joaat("a_c_horse_missourifoxtrotter_silverdapplepinto"):
			return joaat("HORSE_BREED_MISSOURIFOXTROTTER_SILVERDAPPLEPINTO");
	
		case joaat("a_c_horse_appaloosa_leopard"):
			return joaat("HORSE_BREED_APPALOOSA_LEOPARD");
	
		case joaat("a_c_horse_morgan_liverchestnut_pc"):
			return joaat("HORSE_BREED_MORGAN_LIVERCHESTNUT");
	
		case joaat("a_c_horse_morgan_flaxenchestnut"):
			return joaat("HORSE_BREED_MORGAN_FLAXENCHESTNUT");
	
		case joaat("a_c_horse_appaloosa_brownleopard"):
			return joaat("HORSE_BREED_APPALOOSA_BROWNLEOPARD");
	
		case joaat("a_c_horse_appaloosa_blacksnowflake"):
			return -1692268955;
	
		case joaat("a_c_horse_arabian_white"):
			return joaat("HORSE_BREED_ARABIAN_WHITE");
	
		case joaat("a_c_horse_murfreebrood_mange_02"):
			return -2011111190;
	
		case joaat("a_c_horse_hungarianhalfbred_darkdapplegrey"):
			return joaat("HORSE_BREED_HUNGARIANHALFBRED_DARKDAPPLEGREY");
	
		case joaat("a_c_horse_tennesseewalker_redroan"):
			return joaat("HORSE_BREED_TENNESSEEWALKER_REDROAN");
	
		case joaat("a_c_horse_ardennes_strawberryroan"):
			return joaat("HORSE_BREED_ARDENNES_STRAWBERRYROAN");
	
		case joaat("a_c_horse_murfreebrood_mange_03"):
			return -535752499;
	
		case joaat("a_c_horse_belgian_blondchestnut"):
			return joaat("HORSE_BREED_BELGIAN_BLONDCHESTNUT");
	
		case joaat("a_c_horse_thoroughbred_brindle"):
			return joaat("HORSE_BREED_THOROUGHBRED_BRINDLE");
	
		case joaat("a_c_horse_americanstandardbred_silvertailbuckskin"):
			return joaat("HORSE_BREED_AMERICANSTANDARDBRED_SILVERTAILBUCKSKIN");
	
		case joaat("a_c_horse_americanpaint_overo"):
			return joaat("HORSE_BREED_AMERICANPAINT_OVERO");
	
		case joaat("a_c_horse_andalusian_darkbay"):
			return joaat("HORSE_BREED_ANDALUSIAN_DARKBAY");
	
		case joaat("a_c_horse_missourifoxtrotter_sablechampagne"):
			return -71211764;
	
		case joaat("a_c_horse_arabian_rosegreybay"):
			return joaat("HORSE_BREED_ARABIAN_ROSEGREYBAY");
	
		case joaat("a_c_horse_americanstandardbred_buckskin"):
			return joaat("HORSE_BREED_AMERICANSTANDARDBRED_BUCKSKIN");
	
		case joaat("a_c_horse_kentuckysaddle_black"):
			return joaat("horse_breed_kentuckysaddle_black");
	
		case joaat("a_c_horse_tennesseewalker_dapplebay"):
			return joaat("HORSE_BREED_TENNESSEEWALKER_DAPPLEBAY");
	
		case joaat("a_c_horse_hungarianhalfbred_piebaldtobiano"):
			return joaat("HORSE_BREED_HUNGARIANHALFBRED_PIEBALDTOBIANO");
	
		case joaat("a_c_horse_shire_lightgrey"):
			return joaat("HORSE_BREED_SHIRE_LIGHTGREY");
	
		case joaat("a_c_horse_mustang_tigerstripedbay"):
			return joaat("HORSE_BREED_MUSTANG_TIGERSTRIPEDBAY");
	
		case joaat("a_c_horse_americanstandardbred_palominodapple"):
			return joaat("HORSE_BREED_AMERICANSTANDARDBRED_PALOMINODAPPLE");
	
		case joaat("a_c_horse_arabian_grey"):
			return 2130706226;
	
		case joaat("a_c_horse_morgan_palomino"):
			return joaat("horse_breed_morgan_palomino");
	
		case joaat("a_c_horse_nokota_reversedappleroan"):
			return joaat("HORSE_BREED_NOKOTA_REVERSEDAPPLEROAN");
	
		case joaat("a_c_horse_tennesseewalker_mahoganybay"):
			return joaat("HORSE_BREED_TENNESSEEWALKER_MAHOGANYBAY");
	
		case joaat("a_c_horse_mustang_goldendun"):
			return -1390353518;
	
		case joaat("a_c_horse_buell_warvets"):
			return -41062704;
	
		case joaat("a_c_horse_appaloosa_fewspotted_pc"):
			return joaat("HORSE_BREED_APPALOOSA_FEWSPOTTED");
	
		case joaat("a_c_horse_dutchwarmblood_chocolateroan"):
			return joaat("HORSE_BREED_DUTCHWARMBLOOD_CHOCOLATEROAN");
	
		case joaat("a_c_horse_andalusian_perlino"):
			return joaat("HORSE_BREED_ANDALUSIAN_PERLINO");
	
		case joaat("a_c_horse_andalusian_rosegray"):
			return joaat("HORSE_BREED_ANDALUSIAN_ROSEGRAY");
	
		case joaat("a_c_horse_shire_ravenblack"):
			return joaat("HORSE_BREED_SHIRE_RAVENBLACK");
	
		case joaat("a_c_horse_dutchwarmblood_sealbrown"):
			return joaat("HORSE_BREED_DUTCHWARMBLOOD_SEALBROWN");
	
		case joaat("a_c_horse_thoroughbred_reversedappleblack"):
			return joaat("HORSE_BREED_THOROUGHBRED_REVERSEDAPPLEBLACK");
	
		case joaat("a_c_horse_murfreebrood_mange_01"):
			return 2102774612;
	
		case joaat("a_c_horse_belgian_mealychestnut"):
			return joaat("HORSE_BREED_BELGIAN_MEALYCHESTNUT");
	
		case joaat("a_c_horse_tennesseewalker_goldpalomino_pc"):
			return joaat("HORSE_BREED_TENNESSEEWALKER_GOLDPALOMINO");
	
		case joaat("a_c_horse_shire_darkbay"):
			return joaat("HORSE_BREED_SHIRE_DARKBAY");
	
		case joaat("a_c_horse_tennesseewalker_blackrabicano"):
			return joaat("HORSE_BREED_TENNESSEEWALKER_BLACKRABICANO");
	
		case joaat("a_c_horse_tennesseewalker_chestnut"):
			return joaat("horse_breed_tennesseewalker_chestnut");
	
		case joaat("a_c_horse_turkoman_darkbay"):
			return joaat("HORSE_BREED_TURKOMAN_DARKBAY");
	
		case joaat("a_c_horse_morgan_bayroan"):
			return joaat("HORSE_BREED_MORGAN_BAYROAN");
	
		case joaat("a_c_horse_arabian_redchestnut"):
			return joaat("HORSE_BREED_ARABIAN_REDCHESTNUT");
	
		case joaat("a_c_horse_arabian_warpedbrindle_pc"):
			return joaat("HORSE_BREED_ARABIAN_WARPEDBRINDLE");
	
		case joaat("a_c_horse_dutchwarmblood_sootybuckskin"):
			return joaat("HORSE_BREED_DUTCHWARMBLOOD_SOOTYBUCKSKIN");
	
		case joaat("a_c_horse_kentuckysaddle_silverbay"):
			return joaat("HORSE_BREED_KENTUCKYSADDLE_SILVERBAY");
	
		case joaat("a_c_horse_turkoman_gold"):
			return joaat("HORSE_BREED_TURKOMAN_GOLD");
	
		case joaat("a_c_horse_hungarianhalfbred_flaxenchestnut"):
			return joaat("HORSE_BREED_HUNGARIANHALFBRED_FLAXENCHESTNUT");
	
		case joaat("a_c_donkey_01"):
			return joaat("HORSE_DONKEY");
	
		case joaat("a_c_horse_americanpaint_splashedwhite"):
			return joaat("HORSE_BREED_AMERICANPAINT_SPLASHEDWHITE");
	
		case joaat("a_c_horse_thoroughbred_dapplegrey"):
			return joaat("HORSE_BREED_THOROUGHBRED_DAPPLEGREY");
	
		case joaat("a_c_horse_kentuckysaddle_grey"):
			return joaat("horse_breed_kentuckysaddle_grey");
	
		case joaat("a_c_horse_morgan_bay"):
			return joaat("HORSE_BREED_MORGAN_BAY");
	
		case joaat("a_c_horse_mustang_wildbay"):
			return joaat("HORSE_BREED_MUSTANG_WILDBAY");
	
		case joaat("a_c_horse_appaloosa_blanket"):
			return joaat("HORSE_BREED_APPALOOSA_BLANKET");
	
		case joaat("a_c_horse_nokota_blueroan"):
			return joaat("HORSE_BREED_NOKOTA_BLUEROAN");
	
		default:
		
	}

	return 0;
}

int func_1531(int iParam0, Hash hParam1) // Position - 0x3AFA0 (241568)
{
	Hash hash;
	var unk;
	var unk6;

	if (!func_286(hParam1, 0))
		return 0;

	if (!func_1628(hParam1))
		return 0;

	if (func_1528(iParam0))
		return 0;

	hash = func_1625(iParam0);

	if (hash == 0)
		return 0;

	unk = { func_691(false) };
	unk.f_4 = hash;

	if (!func_993(hParam1, &unk6, &unk, 1, 752097756, false))
		return 0;

	return 1;
}

BOOL func_1532(int iParam0, var uParam1, var uParam2, var uParam3, var uParam4, BOOL bParam5) // Position - 0x3B00D (241677)
{
	int i;
	var data;
	Hash outBundle;
	var unk5;
	int bundleItemCount;
	var unk9;

	if (iParam0 == 0)
		return false;

	data = 1;
	bundleItemCount = ITEMDATABASE::_ITEMDATABASE_GET_BUNDLE_ITEM_COUNT(iParam0, &data);
	unk9 = { uParam1 };

	for (i = 0; i < bundleItemCount; i = i + 1)
	{
		if (ITEMDATABASE::_ITEMDATABASE_GET_BUNDLE_ITEM_INFO(iParam0, &data, i, &outBundle))
		{
			if (func_286(outBundle, 0))
			{
				unk9.f_4 = outBundle.f_1;
			
				if (func_1246(outBundle, uParam1, unk9.f_4, false) > 0)
				{
				}
				else
				{
					func_1597(&unk5);
				
					if (func_993(outBundle, &unk5, &unk9, 1, 752097756, true))
						if (bParam5)
							func_1339(unk5, 1);
				}
			}
		}
	}

	return true;
}

BOOL func_1533(Hash hParam0, int iParam1) // Position - 0x3B0AD (241837)
{
	return hParam0->f_2 && iParam1 != false;
}

void func_1534(int iParam0, int iParam1, int iParam2) // Position - 0x3B0BE (241854)
{
	Global_1946054.f_57[func_700(iParam0, 1) /*11*/].f_10 = Global_1946054.f_57[func_700(iParam0, 1) /*11*/].f_10 || iParam1;
	return;
}

BOOL func_1535(Hash hParam0, Hash hParam1, var uParam2, var uParam3, BOOL bParam4, BOOL bParam5) // Position - 0x3B0EB (241899)
{
	var outData;
	int i;

	*uParam3 = 0;

	if (*uParam2 < 15)
		return false;

	if (!func_286(hParam0, 0))
		return false;

	outData.f_4 = 15;
	outData.f_36 = 10;

	if (!ITEMDATABASE::_ITEMDATABASE_FILLOUT_ACQUIRE_COST(hParam0, hParam1, &outData))
	{
		!bParam5;
		return false;
	}

	!bParam5;
	*uParam3 = outData.f_3;

	for (i = 0; i < outData.f_3; i = i + 1)
	{
		!bParam5;
		uParam2->[i /*2*/] = { outData.f_4[i /*2*/] };
	}

	if (bParam4)
		func_1629(hParam0, hParam1, uParam2, *uParam3);

	return true;
}

char* func_1536(int iParam0) // Position - 0x3B188 (242056)
{
	switch (iParam0)
	{
		case 0:
			return "HEADSHOT_DUTCH";
	
		case 1:
			return "HEADSHOT_JOHN";
	
		case 2:
			return "HEADSHOT_JAVIER";
	
		case 3:
			return "HEADSHOT_BILL";
	
		case 4:
			return "HEADSHOT_UNCLE";
	
		case 5:
			return "HEADSHOT_HOSEA";
	
		case 6:
			return "HEADSHOT_MICAH";
	
		case 7:
			return "HEADSHOT_CHARLES";
	
		case 8:
			return "HEADSHOT_SEAN";
	
		case 9:
			return "HEADSHOT_LENNY";
	
		case 10:
			return "HEADSHOT_KIERAN";
	
		case 11:
			return "HEADSHOT_SADIE";
	
		case 13:
			return "HEADSHOT_ABIGAIL";
	
		case 14:
			return "HEADSHOT_JACK";
	
		case 15:
			return "HEADSHOT_MARYBETH";
	
		case 16:
			return "HEADSHOT_MOLLY";
	
		case 17:
			return "HEADSHOT_PEARSON";
	
		case 18:
			return "HEADSHOT_STRAUSS";
	
		case 19:
			return "HEADSHOT_SUSAN";
	
		case 20:
			return "HEADSHOT_KAREN";
	
		case 21:
			return "HEADSHOT_SWANSON";
	
		case 22:
			return "HEADSHOT_TILLY";
	
		case 23:
			return "HEADSHOT_TRELAWNY";
	
		case 24:
			return "HEADSHOT_CLEET";
	
		case 25:
			return "HEADSHOT_JOE";
	
		default:
		
	}

	return "";
}

void func_1537(int iParam0, BOOL bParam1) // Position - 0x3B2E1 (242401)
{
	if (iParam0 < 0 || iParam0 >= 15)
		return;

	if (bParam1)
		if (!MISC::IS_BIT_SET(Global_1347701, iParam0))
			MISC::SET_BIT(&Global_1347701, iParam0);
	else if (MISC::IS_BIT_SET(Global_1347701, iParam0))
		MISC::CLEAR_BIT(&Global_1347701, iParam0);

	return;
}

int func_1538(int iParam0) // Position - 0x3B335 (242485)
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

BOOL func_1539(int iParam0, var uParam1) // Position - 0x3B3AB (242603)
{
	return false;
}

BOOL func_1540() // Position - 0x3B3B4 (242612)
{
	return false;
}

int func_1541(int iParam0) // Position - 0x3B3BD (242621)
{
	switch (iParam0)
	{
		case 0:
			return INVENTORY::_INVENTORY_GET_INVENTORY_ITEM_COUNT_WITH_ITEMID(func_738(false), joaat("UPGRADE_HEALTH_TANK_1"), false);
	
		case 1:
			return INVENTORY::_INVENTORY_GET_INVENTORY_ITEM_COUNT_WITH_ITEMID(func_738(false), joaat("UPGRADE_STAMINA_TANK_1"), false);
	
		case 2:
			return INVENTORY::_INVENTORY_GET_INVENTORY_ITEM_COUNT_WITH_ITEMID(func_738(false), joaat("UPGRADE_DEADEYE_TANK_1"), false);
	}

	return 0;
}

struct<4> func_1542(int iParam0, int iParam1) // Position - 0x3B41F (242719)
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

const char* func_1543(var uParam0, var uParam1, var uParam2, var uParam3) // Position - 0x3B451 (242769)
{
	return HUD::_GET_TEXT_SUBSTRING_2(&uParam0, HUD::GET_LENGTH_OF_LITERAL_STRING(&uParam0));
}

char* func_1544(int iParam0) // Position - 0x3B465 (242789)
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

char* func_1545(int iParam0) // Position - 0x3B4A0 (242848)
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

int func_1546(int iParam0) // Position - 0x3B4DB (242907)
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

int func_1547(int iParam0) // Position - 0x3B516 (242966)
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

int func_1548(int iParam0) // Position - 0x3B545 (243013)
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

BOOL func_1549(var uParam0, int iParam1, int iParam2, var uParam3) // Position - 0x3B580 (243072)
{
	Ped ped;
	var unk;
	int num;

	if (func_1630(iParam1) && !func_1631(iParam1))
		ped = func_1632(iParam1);
	else
		return false;

	func_1633(uParam3);
	num = func_1634(iParam2);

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

void func_1550(Entity eParam0, var uParam1) // Position - 0x3B61F (243231)
{
	Ped pedIndexFromEntityIndex;

	pedIndexFromEntityIndex = ENTITY::GET_PED_INDEX_FROM_ENTITY_INDEX(eParam0);

	if (ENTITY::DOES_ENTITY_EXIST(pedIndexFromEntityIndex))
	{
		func_1635(pedIndexFromEntityIndex, &(uParam1->f_5), &(uParam1->f_6), &(uParam1->f_7), &(uParam1->f_4));
	
		if (func_1636(&(uParam1->f_1), pedIndexFromEntityIndex, uParam1->f_7, uParam1->f_5))
		{
		}
	}

	return;
}

BOOL func_1551(Hash hParam0) // Position - 0x3B669 (243305)
{
	if (!func_286(hParam0, 0))
		return false;

	if (func_297(hParam0, -1066545920))
		return true;

	return false;
}

BOOL func_1552(Hash hParam0) // Position - 0x3B693 (243347)
{
	if (!func_286(hParam0, 0))
		return false;

	if (func_297(hParam0, -284267618))
		return true;

	return false;
}

BOOL func_1553(Hash hParam0) // Position - 0x3B6BD (243389)
{
	if (!func_286(hParam0, 0))
		return false;

	if (func_297(hParam0, 363491182))
		return true;

	return false;
}

BOOL func_1554(Hash hParam0) // Position - 0x3B6E7 (243431)
{
	if (!func_286(hParam0, 0))
		return false;

	if (func_297(hParam0, 1406113494))
		return true;

	return false;
}

Hash func_1555(int iParam0, int iParam1) // Position - 0x3B711 (243473)
{
	switch (iParam1)
	{
		case 0:
			return func_1637(iParam0);
	
		case 1:
			return func_1638(iParam0);
	
		case 2:
			return func_1639(iParam0);
	
		case 3:
			return func_1640(iParam0);
	}

	return 0;
}

Hash func_1556(int iParam0, int iParam1) // Position - 0x3B76A (243562)
{
	switch (iParam1)
	{
		case 0:
			return func_1641(iParam0);
	
		case 1:
			return func_1642(iParam0);
	
		case 2:
			return func_1643(iParam0);
	
		case 3:
			return func_1644(iParam0);
	
		case 4:
			return func_1645(iParam0);
	
		case 5:
			return func_1646(iParam0);
	
		case 6:
			return func_1647(iParam0);
	
		case 7:
			return func_1648(iParam0);
	
		case 8:
			return func_1649(iParam0);
	}

	return 0;
}

float func_1557(float fParam0, float fParam1, float fParam2) // Position - 0x3B81D (243741)
{
	float num;

	if (fParam1 == fParam2)
		return fParam1;

	num = fParam2 - fParam1;
	fParam0 = fParam0 - ((float)BUILTIN::ROUND((fParam0 - fParam1) / num) * num);

	if (fParam0 < fParam1)
		fParam0 = fParam0 + num;

	return fParam0;
}

BOOL func_1558(int iParam0) // Position - 0x3B85F (243807)
{
	return Global_40.f_7748.f_4 && iParam0 != false;
}

int func_1559(Hash hParam0) // Position - 0x3B874 (243828)
{
	int i;

	for (i = 5; i >= 1; i = i + -1)
	{
		if (hParam0 >= PLAYER::GET_WANTED_LEVEL_THRESHOLD(i))
			return i;
	}

	return 0;
}

Hash func_1560(int iParam0) // Position - 0x3B89F (243871)
{
	var unk;
	const char* str;

	TEXT_LABEL_ASSIGN_STRING(&unk, func_1650(iParam0), 64);
	str = func_1651(unk);
	return MISC::GET_HASH_KEY(str);
}

int func_1561(int iParam0) // Position - 0x3B8C2 (243906)
{
	return Global_1946054.f_2657.f_26.f_7[iParam0];
}

void func_1562(int iParam0, int iParam1) // Position - 0x3B8D9 (243929)
{
	int num;

	num = Global_1946054.f_2657.f_26.f_7[iParam0];
	Global_1946054.f_2657.f_26.f_7[iParam0] = Global_1946054.f_2657.f_26.f_7[iParam1];
	Global_1946054.f_2657.f_26.f_7[iParam1] = num;
	return;
}

void func_1563(var uParam0, int iParam1) // Position - 0x3B921 (244001)
{
	*uParam0 = *uParam0 - 1;
	func_1469(&uParam0->f_1[iParam1 /*5*/]);
	uParam0->f_1[iParam1 /*5*/] = { uParam0->f_1[*uParam0 /*5*/] };
	return;
}

BOOL func_1564(int iParam0, var uParam1) // Position - 0x3B952 (244050)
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

void func_1565(int iParam0, int iParam1) // Position - 0x3B996 (244118)
{
	Global_1946054.f_2657.f_26.f_7[iParam0] = iParam1;
	return;
}

struct<29> func_1566(var uParam0, var uParam1, var uParam2, var uParam3, BOOL bParam4) // Position - 0x3B9AF (244143)
{
	var unk;
	var unk30;

	unk.f_9 = 1;
	unk.f_11 = joaat("SLOTID_NONE");

	if (!INVENTORY::_INVENTORY_IS_GUID_VALID(&uParam0))
		return unk;

	unk30.f_9 = joaat("SLOTID_NONE");

	if (!INVENTORY::_INVENTORY_GET_FULL_INVENTORY_ITEM_DATA(func_738(bParam4), &uParam0, &unk30, 29, 1))
		return unk;

	unk = { func_1570(&unk30) };
	unk.f_17 = { unk30.f_16 };
	unk.f_25 = unk30.f_25;
	unk.f_26 = unk30.f_27;
	unk.f_27 = unk30.f_28;
	unk.f_28 = unk30.f_24;
	return unk;
}

int func_1567(Hash hParam0, Any* panParam1, BOOL bParam2) // Position - 0x3BA48 (244296)
{
	int num;

	num = -1;

	if (bParam2)
	{
		if (NETSHOPPING::_CASHINVENTORY_TRANSACTION_START(&num, joaat("basket"), hParam0))
		{
			if (func_1652(num, hParam0, panParam1))
			{
				if (NETSHOPPING::_CASHINVENTORY_TRANSACTION_CHECKOUT(num))
				{
					func_1653(num, 1);
					return num;
				}
			
				NETSHOPPING::_CASHINVENTORY_TRANSACTION_DELETE(num);
			}
			else if (NETSHOPPING::_CASHINVENTORY_TRANSACTION_GET_NUM_OF_ITEMS(num) == 0)
			{
				NETSHOPPING::_CASHINVENTORY_TRANSACTION_DELETE(num);
			}
		
			func_1653(num, 2);
			return -1;
		}
	}
	else if (NETSHOPPING::_CASHINVENTORY_TRANSACTION_FIRE_AND_FORGET_ITEM(hParam0, &num, panParam1, 29))
	{
		func_1653(num, 1);
		return num;
	}

	return -1;
}

struct<18> func_1568(var uParam0, var uParam1, var uParam2, var uParam3, BOOL bParam4) // Position - 0x3BACF (244431)
{
	var unk;
	var unk19;

	unk.f_9 = 1;
	unk.f_11 = joaat("SLOTID_NONE");

	if (!INVENTORY::_INVENTORY_IS_GUID_VALID(&uParam0))
		return unk;

	unk19.f_9 = joaat("SLOTID_NONE");

	if (!INVENTORY::_INVENTORY_GET_FULL_INVENTORY_ITEM_DATA(func_738(bParam4), &uParam0, &unk19, 15, 1))
		return unk;

	unk = { func_1570(&unk19) };
	unk.f_17 = unk19.f_14;
	return unk;
}

int func_1569(Hash hParam0, Any* panParam1, BOOL bParam2) // Position - 0x3BB42 (244546)
{
	int num;

	num = -1;

	if (bParam2)
	{
		if (NETSHOPPING::_CASHINVENTORY_TRANSACTION_START(&num, joaat("basket"), hParam0))
		{
			if (func_1654(num, hParam0, panParam1))
			{
				if (NETSHOPPING::_CASHINVENTORY_TRANSACTION_CHECKOUT(num))
				{
					func_1653(num, 1);
					return num;
				}
			
				NETSHOPPING::_CASHINVENTORY_TRANSACTION_DELETE(num);
			}
			else if (NETSHOPPING::_CASHINVENTORY_TRANSACTION_GET_NUM_OF_ITEMS(num) == 0)
			{
				NETSHOPPING::_CASHINVENTORY_TRANSACTION_DELETE(num);
			}
		
			func_1653(num, 2);
			return -1;
		}
	}
	else if (NETSHOPPING::_CASHINVENTORY_TRANSACTION_FIRE_AND_FORGET_ITEM(hParam0, &num, panParam1, 18))
	{
		func_1653(num, 1);
		return num;
	}

	return -1;
}

struct<17> func_1570(var uParam0) // Position - 0x3BBC9 (244681)
{
	var unk;

	unk.f_9 = 1;
	unk.f_11 = joaat("SLOTID_NONE");
	unk = { *uParam0 };
	unk.f_4 = { uParam0->f_5 };
	unk.f_8 = uParam0->f_4;
	unk.f_9 = uParam0->f_11;
	unk.f_11 = uParam0->f_9;
	unk.f_10 = uParam0->f_10;
	return unk;
}

int func_1571(Hash hParam0, Any* panParam1, BOOL bParam2) // Position - 0x3BC1D (244765)
{
	int num;

	num = -1;

	if (bParam2)
	{
		if (NETSHOPPING::_CASHINVENTORY_TRANSACTION_START(&num, joaat("basket"), hParam0))
		{
			if (func_1655(num, hParam0, panParam1))
			{
				if (NETSHOPPING::_CASHINVENTORY_TRANSACTION_CHECKOUT(num))
				{
					func_1653(num, 1);
					return num;
				}
			
				NETSHOPPING::_CASHINVENTORY_TRANSACTION_DELETE(num);
			}
			else if (NETSHOPPING::_CASHINVENTORY_TRANSACTION_GET_NUM_OF_ITEMS(num) == 0)
			{
				NETSHOPPING::_CASHINVENTORY_TRANSACTION_DELETE(num);
			}
		
			func_1653(num, 2);
			return -1;
		}
	}
	else if (NETSHOPPING::_CASHINVENTORY_TRANSACTION_FIRE_AND_FORGET_ITEM(hParam0, &num, panParam1, 17))
	{
		func_1653(num, 1);
		return num;
	}

	return -1;
}

void func_1572(var uParam0) // Position - 0x3BCA4 (244900)
{
	if (*uParam0 && PED::_IS_META_PED_ASSET_VALID(uParam0->f_1))
	{
		PED::_RELEASE_META_PED_ASSET_REQUEST(uParam0->f_1);
		uParam0->f_1 = -1;
	}

	*uParam0 = 0;
	return;
}

void func_1573(var uParam0, Any anParam1, int iParam2) // Position - 0x3BCD0 (244944)
{
	int metaPedType;

	metaPedType = func_1656(func_693());

	if (*uParam0)
		func_1572(uParam0);

	uParam0->f_1 = PED::_REQUEST_META_PED_COMPONENT(metaPedType, anParam1, 0, func_2() != -1, iParam2);
	*uParam0 = 1;
	return;
}

BOOL func_1574(var uParam0, eStackSize essParam1, Hash hParam2) // Position - 0x3BD07 (244999)
{
	if (essParam1 == -1)
		return false;

	if (hParam2 != 0 && func_1594(essParam1) != hParam2)
		return false;

	if (func_1361(2, essParam1))
	{
		func_1657(uParam0, essParam1);
		return true;
	}

	return false;
}

void func_1575(var uParam0) // Position - 0x3BD49 (245065)
{
	int i;

	Global_1946054.f_1497 = *uParam0;

	for (i = 0; i < 39; i = i + 1)
	{
		Global_1946054.f_1497.f_1[i /*3*/] = { uParam0->f_1[i /*3*/] };
	}

	return;
}

int func_1576(Hash hParam0) // Position - 0x3BD87 (245127)
{
	int num;
	int num2;

	num2 = func_1016(0);
	func_1017(&(Global_1946054.f_964), num2, hParam0, 0, 0, 0);
	DATAFILE::_PARSEDDATA_GET_FILE(&(Global_1946054.f_964));

	if (!DATAFILE::_PARSEDDATA_GET_ENTRIES(&(Global_1946054.f_964)))
		return -1;

	if (!DATAFILE::_PARSEDDATA_GET_SECTION(&num, &(Global_1946054.f_964), 2049745650))
		return -1;

	return func_1412(num);
}

void func_1577(Hash hParam0, Ped pedParam1, BOOL bParam2, BOOL bParam3, BOOL bParam4, BOOL bParam5) // Position - 0x3BDE6 (245222)
{
	BOOL flag;
	Hash hash;
	Hash hash2;
	eStackSize stackSize;
	eStackSize stackSize2;

	flag = false;
	hash = 0;
	hash2 = hParam0;
	stackSize = -1;
	stackSize2 = func_995(hParam0);

	if (stackSize2 >= 0 && stackSize2 <= 5)
		stackSize = stackSize2;

	if (func_2() != -1)
		return;

	func_1103();

	if (bParam5)
		if (!func_1475(&(Global_1946054.f_1378), &flag, hash2, stackSize, true, 0))
			return;

	if (func_703(32768) && Global_1946054.f_1378.f_1[10 /*3*/] != Global_1946054.f_57[10 /*11*/])
		func_704();

	func_1658(stackSize, true, true, 1, true, true);
	func_325(31, 0, 0, 0, false);
	func_706(0);

	if (!bParam3)
		return;

	if (flag)
		hash = 8;

	if (!bParam4)
		if (PED::IS_PED_A_PLAYER(pedParam1))
			func_325(2, hash, 2, 0, false);
		else
			func_325(2, hash, 3, pedParam1, false);
	else
		func_1659(&(Global_1946054.f_1497), pedParam1, true, -1, true, true, true);

	return;
}

void func_1578(Ped pedParam0) // Position - 0x3BED9 (245465)
{
	PED::_SET_PED_DIRT_CLEANED(pedParam0, 0f, -1, true, true);
	PED::CLEAR_PED_ENV_DIRT(pedParam0);
	PED::CLEAR_PED_DAMAGE_DECAL_BY_ZONE(pedParam0, 10, "ALL");
	PED::CLEAR_PED_BLOOD_DAMAGE(Global_35);
	return;
}

void func_1579() // Position - 0x3BF04 (245508)
{
	char* animName;

	if (PED::IS_PED_RAGDOLL(Global_35))
		return;

	if (CAM::IS_FIRST_PERSON_CAMERA_ACTIVE(1, 1, 1))
		return;

	if (!func_703(true))
		return;

	animName = "outfit_change_unarmed";

	switch (Global_1946054.f_859)
	{
		case 0:
			animName = "outfit_change_offhand";
			break;
	
		case 1:
			animName = "outfit_change_longarms";
			break;
	
		case 2:
			animName = "outfit_change_unarmed";
			break;
	}

	TASK::TASK_PLAY_ANIM(Global_35, func_1660(), animName, 1090519040, -1056964608, -1, 67108880, 0, false, 0, false, "Satchel_and_ik_hand_helpers_filter", false);
	func_1115(true);
	STREAMING::REMOVE_ANIM_DICT(func_1660());
	return;
}

int func_1580(int iParam0) // Position - 0x3BFA5 (245669)
{
	int i;

	for (i = 0; i < Global_1946054.f_2535.f_1; i = i + 1)
	{
		if (Global_1946054.f_2535.f_43[i /*2*/] == iParam0)
			return i;
	}

	return -1;
}

BOOL func_1581(int iParam0, BOOL bParam1) // Position - 0x3BFDF (245727)
{
	return Global_1946054.f_2535.f_3[iParam0] && bParam1 != false;
}

void func_1582(int iParam0, BOOL bParam1) // Position - 0x3BFF9 (245753)
{
	Global_1946054.f_2535.f_3[iParam0] = Global_1946054.f_2535.f_3[iParam0] - Global_1946054.f_2535.f_3[iParam0] && bParam1;
	return;
}

int func_1583(int iParam0) // Position - 0x3C02E (245806)
{
	int i;

	for (i = 0; i < Global_1946054.f_2589; i = i + 1)
	{
		if (Global_1946054.f_2589.f_2[i /*2*/] == iParam0)
			return i;
	}

	return -1;
}

void func_1584(var uParam0, int iParam1) // Position - 0x3C066 (245862)
{
	*uParam0 = *uParam0 || iParam1;
	return;
}

void func_1585(var uParam0, int iParam1) // Position - 0x3C077 (245879)
{
	*uParam0 = *uParam0 - *uParam0 && iParam1;
	return;
}

int func_1586(var uParam0, var uParam1, var uParam2) // Position - 0x3C08C (245900)
{
	int num;

	num = func_1661(uParam0, 0f, 0f, 0, 2);
	return func_1661(uParam0, Global_1894052[num /*3*/].f_1, Global_1894052[num /*3*/].f_2, Global_1894052[num /*3*/], 4);
}

int func_1587(int iParam0) // Position - 0x3C0C7 (245959)
{
	switch (iParam0)
	{
		case 0:
			return 2;
	
		case 1:
			return 4;
	
		case 2:
			return 8;
	
		case 3:
			return 16;
	
		case 4:
			return 32;
	
		case 5:
			return 64;
	
		case 6:
			return 128;
	
		case 7:
			return 256;
	
		case 8:
			return 512;
	
		case 9:
			return 1024;
	
		case 10:
			return 2048;
	
		case 11:
			return 4096;
	
		case 12:
			return 8192;
	
		case 13:
			return 16384;
	
		case 14:
			return 32768;
	
		case 15:
			return 65536;
	
		case 16:
			return 131072;
	
		case 17:
			return 262144;
	
		case 18:
			return 524288;
	
		case 19:
			return 1048576;
	
		default:
		
	}

	return 1;
}

int func_1588() // Position - 0x3C1C5 (246213)
{
	return Global_40.f_8863.f_148;
}

Hash func_1589(int iParam0) // Position - 0x3C1D5 (246229)
{
	switch (iParam0)
	{
		case 0:
			return joaat("sp_chal_band_root");
	
		case 1:
			return joaat("sp_chal_expl_root");
	
		case 2:
			return joaat("sp_chal_gamb_root");
	
		case 3:
			return joaat("sp_chal_herb_root");
	
		case 4:
			return joaat("sp_chal_horse_root");
	
		case 5:
			return joaat("sp_chal_hunt_root");
	
		case 6:
			return joaat("sp_chal_shot_root");
	
		case 7:
			return joaat("sp_chal_surv_root");
	
		case 8:
			return joaat("sp_chal_weap_root");
	
		default:
		
	}

	return 0;
}

void func_1590(BOOL bParam0) // Position - 0x3C263 (246371)
{
	func_1662(bParam0);
	Global_1954819.f_1.f_1 = bParam0;

	if (bParam0 == true)
		HUD::_ENABLE_HUD_CONTEXT(joaat("HUD_CTX_HONOR_SHOW"));
	else
		HUD::_DISABLE_HUD_CONTEXT(joaat("HUD_CTX_HONOR_SHOW"));

	return;
}

int func_1591(Hash hParam0, var uParam1) // Position - 0x3C296 (246422)
{
	var unk;
	int num;
	int num2;

	num2 = 0;

	if (!func_622(hParam0, func_693()))
		return 0;

	num = func_1016(func_693());
	num.f_1 = hParam0;
	DATAFILE::_PARSEDDATA_GET_FILE(&num);

	if (!DATAFILE::_PARSEDDATA_GET_ENTRIES(&num))
		return 0;

	while (DATAFILE::_PARSEDDATA_GET_ENTRIES(&num))
	{
		if (!DATAFILE::_PARSEDDATA_GET_SECTION(&unk, &num, joaat("Component")))
		{
		}
		else
		{
			uParam1->[num2] = unk;
			num2 = num2 + 1;
		}
	}

	return num2;
}

int func_1592(Hash hParam0, var uParam1, var uParam2, BOOL bParam3) // Position - 0x3C307 (246535)
{
	int num;
	int num2;
	int i;
	int j;
	eStackSize stackSize;
	var unk;
	int num3;
	var unk15;

	unk.f_9 = joaat("SLOTID_NONE");
	num3 = func_1016(func_693());
	unk15 = { func_1020(0, joaat("SLOTID_NONE"), joaat("SLOTID_NONE"), joaat("SLOTID_NONE"), -999503751, 0) };

	if (!func_1023(&unk15, &num, &num2, bParam3))
		return 0;

	for (i = 0; i < num2; i = i + 1)
	{
		if (!func_384(&unk, i, num, num2))
		{
		}
		else if (hParam0 == unk.f_4)
		{
		}
		else
		{
			stackSize = func_995(unk.f_4);
		
			if (stackSize >= 0 && stackSize <= 5)
			{
			}
			else
			{
				for (j = *uParam2 - 1; j >= 0; j = j + -1)
				{
					func_1017(&(Global_1946054.f_964), num3, unk.f_4, joaat("Component"), 1, uParam1->[j]);
					DATAFILE::_PARSEDDATA_GET_FILE(&(Global_1946054.f_964));
				
					if (!DATAFILE::_PARSEDDATA_GET_ENTRIES(&(Global_1946054.f_964)))
					{
					}
					else
					{
						*uParam2 = *uParam2 - 1;
						uParam1->[j] = uParam1->[*uParam2];
						uParam1->[*uParam2] = 0;
					}
				}
			}
		}
	}

	func_385(num);
	return 1;
}

void func_1593(Hash hParam0, var uParam1) // Position - 0x3C41D (246813)
{
	int i;
	BOOL flag;
	Hash hash;

	flag = false;
	hash = hParam0;

	if (!func_1333(hash, &i))
		return;

	for (i = 0; i < Global_26796.f_627.f_121.f_19; i = i + 1)
	{
		if (hash == Global_26796.f_627.f_121[i])
		{
			flag = true;
			break;
		}
	}

	if (!flag)
		return;

	if (Global_26796.f_627.f_121.f_19 == 1)
	{
		Global_26796.f_627.f_121.f_19 = 0;
		*uParam1 = 0;
		Global_26796.f_627.f_121[0] = 0;
		return;
	}

	Global_26796.f_627.f_121.f_19 = Global_26796.f_627.f_121.f_19 - 1;
	*uParam1 = *uParam1 - 1;
	Global_26796.f_627.f_121[i] = Global_26796.f_627.f_121[Global_26796.f_627.f_121.f_19];
	Global_26796.f_627.f_121[Global_26796.f_627.f_121.f_19] = 0;
	return;
}

Hash func_1594(eStackSize essParam0) // Position - 0x3C4F5 (247029)
{
	if (essParam0 == -1)
		essParam0 = func_1663();

	if (func_2() == -1)
		return Global_26796.f_26[essParam0 /*120*/].f_1;

	return Global_36638.f_45.f_350.f_26[essParam0 /*120*/].f_1;
}

void func_1595(int iParam0) // Position - 0x3C52F (247087)
{
	int i;
	Hash hash;

	if (func_2() == -1)
	{
		Global_26796.f_26[iParam0 /*120*/] = false;
		Global_26796.f_26[iParam0 /*120*/].f_1 = 0;
	
		for (i = 0; i < 39; i = i + 1)
		{
			hash = Global_1946054.f_57[i /*11*/];
			func_1212(&hash, i, iParam0);
		}
	
		return;
	}

	Global_36638.f_45.f_350.f_26[iParam0 /*120*/] = false;
	Global_36638.f_45.f_350.f_26[iParam0 /*120*/].f_1 = 0;

	for (i = 0; i < 39; i = i + 1)
	{
		hash = Global_1946054.f_57[i /*11*/];
		func_1486(&hash, i, iParam0);
	}

	return;
}

int func_1596(Ped pedParam0, eStackSize essParam1, BOOL bParam2, BOOL bParam3, Hash hParam4) // Position - 0x3C5CA (247242)
{
	Hash hash;

	if (ENTITY::IS_ENTITY_DEAD(pedParam0))
		return 0;

	if (essParam1 == -1)
		return 0;

	hash = func_619(essParam1);

	if (hParam4 != 0)
		hash = hParam4;
	else if (essParam1 > -1 && essParam1 <= 5)
		hash = func_1594(essParam1);

	if (bParam3 && func_620(essParam1, 4096) && Global_1946054.f_1497 == hParam4)
		return 1;

	Global_1905941 = essParam1;

	if (essParam1 > 5 || hParam4 != 0 && !func_622(hash, Global_1946054.f_1))
		return 0;

	if (bParam2)
	{
		func_623(Global_40.f_7729, 4096);
		func_621(Global_1905941, 4096);
		Global_40.f_7729 = Global_1905941;
	}

	if (DECORATOR::DECOR_EXIST_ON(pedParam0, "metaped_outfit_request") || DECORATOR::DECOR_EXIST_ON(pedParam0, "metaped_outfit_request_name"))
		func_1664(pedParam0);

	func_1579();

	if (!func_1665(essParam1))
		func_1577(hash, pedParam0, func_1666(essParam1), true, false, true);

	func_1578(pedParam0);
	return 1;
}

void func_1597(var uParam0) // Position - 0x3C6D9 (247513)
{
	*uParam0 = 0;
	uParam0->f_1 = 0;
	uParam0->f_2 = 0;
	uParam0->f_3 = 0;
	return;
}

void func_1598(var uParam0) // Position - 0x3C6F4 (247540)
{
	*uParam0 = 0;
	uParam0->f_1 = 0;
	uParam0->f_2 = 0;
	uParam0->f_3 = 0;
	uParam0->f_4 = 0;
	uParam0->f_5 = 0;
	return;
}

int func_1599(int iParam0) // Position - 0x3C719 (247577)
{
	if (func_469())
	{
		switch (iParam0)
		{
			case -1629133289:
				return joaat("horse_equipment_horn_new_000");
		
			case -1555511632:
				return joaat("horse_equipment_horse_saddlebag_used_000");
		
			case -1346384396:
				return joaat("horse_equipment_horse_blanket_00_new_000");
		
			case -712836614:
				return joaat("horse_equipment_motherhubbard_01_stock_new_saddle_000");
		
			case 599669344:
				return joaat("horse_equipment_horse_bedroll_01_used_000");
		
			case 1302066700:
				return joaat("horse_equipment_stirrup_new_000");
		}
	}
	else if (func_315())
	{
		switch (iParam0)
		{
			case -1629133289:
				return joaat("horse_equipment_horn_new_012");
		
			case -1555511632:
				return joaat("horse_equipment_horse_saddlebag_new_003");
		
			case -1346384396:
				return joaat("horse_equipment_horse_blanket_09_new_001");
		
			case -712836614:
				return joaat("horse_equipment_western_04_stock_new_saddle_005");
		
			case 599669344:
				return joaat("horse_equipment_horse_bedroll_00_used_003");
		
			case 1302066700:
				return joaat("horse_equipment_stirrup_new_006");
		}
	}

	return 0;
}

void func_1600(var uParam0, int iParam1) // Position - 0x3C80F (247823)
{
	*uParam0 = iParam1;
	return;
}

void func_1601(var uParam0, int iParam1) // Position - 0x3C81C (247836)
{
	uParam0->f_1 = iParam1;
	return;
}

void func_1602(var uParam0, int iParam1) // Position - 0x3C82A (247850)
{
	uParam0->f_2 = iParam1;
	return;
}

void func_1603(var uParam0, int iParam1) // Position - 0x3C838 (247864)
{
	uParam0->f_3 = iParam1;
	return;
}

void func_1604(var uParam0, int iParam1) // Position - 0x3C846 (247878)
{
	uParam0->f_4 = iParam1;
	return;
}

void func_1605(var uParam0, int iParam1) // Position - 0x3C854 (247892)
{
	uParam0->f_5 = iParam1;
	return;
}

int func_1606() // Position - 0x3C862 (247906)
{
	return joaat("breed_tennesseewalker_mahoganybay");
}

int func_1607() // Position - 0x3C86F (247919)
{
	return joaat("a_c_horse_tennesseewalker_mahoganybay");
}

int func_1608() // Position - 0x3C87C (247932)
{
	return 1;
}

int func_1609() // Position - 0x3C885 (247941)
{
	return joaat("breed_tennesseewalker_chestnut");
}

int func_1610() // Position - 0x3C892 (247954)
{
	return joaat("a_c_horse_tennesseewalker_chestnut");
}

int func_1611() // Position - 0x3C89F (247967)
{
	return 1;
}

int func_1612() // Position - 0x3C8A8 (247976)
{
	return joaat("breed_john_endlesssummer");
}

int func_1613() // Position - 0x3C8B5 (247989)
{
	return joaat("a_c_horse_john_endlesssummer");
}

int func_1614() // Position - 0x3C8C2 (248002)
{
	return 2;
}

int func_1615() // Position - 0x3C8CB (248011)
{
	return joaat("breed_tennesseewalker_chestnut");
}

int func_1616() // Position - 0x3C8D8 (248024)
{
	return joaat("a_c_horse_tennesseewalker_chestnut");
}

int func_1617() // Position - 0x3C8E5 (248037)
{
	return 1;
}

int func_1618() // Position - 0x3C8EE (248046)
{
	return joaat("breed_morgan_bay");
}

int func_1619() // Position - 0x3C8FB (248059)
{
	return joaat("a_c_horse_morgan_bay");
}

int func_1620() // Position - 0x3C908 (248072)
{
	return 1;
}

int func_1621() // Position - 0x3C911 (248081)
{
	return joaat("breed_kentuckysaddle_grey");
}

int func_1622() // Position - 0x3C91E (248094)
{
	return joaat("a_c_horse_kentuckysaddle_grey");
}

int func_1623() // Position - 0x3C92B (248107)
{
	return 1;
}

int func_1624(int iParam0) // Position - 0x3C934 (248116)
{
	if (iParam0 == 7)
		return Global_40.f_1095;

	return iParam0;
}

Hash func_1625(int iParam0) // Position - 0x3C94D (248141)
{
	switch (iParam0)
	{
		case 0:
		case 7:
			return 1782082944;
	
		case 1:
			return -832337898;
	
		case 2:
			return 1271463052;
	
		case 3:
			return 1983140194;
	
		case 4:
			return 677262775;
	}

	return 0;
}

int func_1626(Any* panParam0, Hash hParam1, BOOL bParam2) // Position - 0x3C9B9 (248249)
{
	return INVENTORY::INVENTORY_GET_CHILDREN_IN_SLOT_COUNT(func_738(bParam2), panParam0, hParam1);
}

BOOL func_1627(int iParam0, Any* panParam1) // Position - 0x3C9CF (248271)
{
	Hash hash;
	var unk;
	var unk15;

	if (!func_1528(iParam0))
		return false;

	hash = func_1625(iParam0);

	if (hash == 0)
		return false;

	unk.f_9 = joaat("SLOTID_NONE");
	unk15 = { func_691(false) };

	if (!func_1667(unk15, hash, &unk, 0, false))
		return false;

	if (!func_1668(&unk, panParam1))
		return false;

	return true;
}

BOOL func_1628(Hash hParam0) // Position - 0x3CA34 (248372)
{
	return func_552(hParam0) == joaat("HORSE");
}

void func_1629(Hash hParam0, Hash hParam1, var uParam2, int iParam3) // Position - 0x3CA48 (248392)
{
	int i;
	int j;
	int k;
	int l;
	int numberOfModifiedPrices;
	int numberOfModifiers;
	Hash key;
	int outData;
	var outData2;
	var unk13;

	if (*uParam2 < 15)
		return;
	else if (iParam3 > *uParam2 || iParam3 < 1)
		return;

	outData.f_1 = 10;

	if (!ITEMDATABASE::_ITEMDATABASE_GET_ITEM_PRICE_MODIFIERS(hParam0, &outData) || outData == 0)
		return;

	unk13 = 15;

	for (i = 0; i < iParam3; i = i + 1)
	{
		unk13[i /*2*/] = uParam2->[i /*2*/];
		unk13[i /*2*/].f_1 = 1f;
	}

	for (j = 0; j < outData; j = j + 1)
	{
		key = outData.f_1[j];
		numberOfModifiedPrices = ITEMDATABASE::_ITEMDATABASE_GET_NUMBER_OF_MODIFIED_PRICES(key);
	
		for (k = 0; k < numberOfModifiedPrices; k = k + 1)
		{
			if (ITEMDATABASE::_ITEMDATABASE_GET_MODIFIED_PRICE(key, k) != hParam1)
			{
			}
			else
			{
				numberOfModifiers = ITEMDATABASE::_ITEMDATABASE_GET_NUMBER_OF_MODIFIERS(key);
			
				for (l = 0; l < numberOfModifiers; l = l + 1)
				{
					if (!ITEMDATABASE::_ITEMDATABASE_FILLOUT_MODIFIER(key, l, &outData2))
					{
					}
					else
					{
						for (i = 0; i < iParam3; i = i + 1)
						{
							if (unk13[i /*2*/] == outData2)
							{
								unk13[i /*2*/].f_1 = unk13[i /*2*/].f_1 - outData2.f_1;
								break;
							}
						}
					}
				}
			}
		}
	}

	for (i = 0; i < iParam3; i = i + 1)
	{
		if (unk13[i /*2*/].f_1 != 1f)
			uParam2->[i /*2*/].f_1 = BUILTIN::FLOOR((float)uParam2->[i /*2*/].f_1 * (unk13[i /*2*/].f_1 / 1f));
	}

	return;
}

BOOL func_1630(int iParam0) // Position - 0x3CBAF (248751)
{
	iParam0 = func_1624(iParam0);

	if (iParam0 <= -1)
		return false;

	if (iParam0 >= 7)
		return false;

	if (ENTITY::DOES_ENTITY_EXIST(Global_1900383[iParam0 /*45*/]))
		return true;

	return false;
}

BOOL func_1631(int iParam0) // Position - 0x3CBE7 (248807)
{
	Ped ped;

	iParam0 = func_1624(iParam0);

	if (iParam0 == -1)
		return false;

	if (iParam0 >= 7)
		return false;

	if (!func_1630(iParam0))
		return false;

	ped = func_1632(iParam0);

	if (ENTITY::IS_ENTITY_DEAD(ped) || PED::IS_PED_INJURED(ped))
		return true;

	return false;
}

Ped func_1632(int iParam0) // Position - 0x3CC3B (248891)
{
	iParam0 = func_1624(iParam0);

	if (iParam0 == -1)
		return 0;

	if (iParam0 >= 7)
		return 0;

	return Global_1900383[iParam0 /*45*/];
}

void func_1633(var uParam0) // Position - 0x3CC67 (248935)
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

int func_1634(int iParam0) // Position - 0x3CD0E (249102)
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

void func_1635(Ped pedParam0, var uParam1, var uParam2, var uParam3, var uParam4) // Position - 0x3CD46 (249158)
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

BOOL func_1636(Any anParam0, Ped pedParam1, int iParam2, var uParam3) // Position - 0x3CDBB (249275)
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

Hash func_1637(int iParam0) // Position - 0x3CDE4 (249316)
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

Hash func_1638(int iParam0) // Position - 0x3CE73 (249459)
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

Hash func_1639(int iParam0) // Position - 0x3CF02 (249602)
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

Hash func_1640(int iParam0) // Position - 0x3CF91 (249745)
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

Hash func_1641(int iParam0) // Position - 0x3D020 (249888)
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

Hash func_1642(int iParam0) // Position - 0x3D069 (249961)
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

Hash func_1643(int iParam0) // Position - 0x3D0B2 (250034)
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

Hash func_1644(int iParam0) // Position - 0x3D0FB (250107)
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

Hash func_1645(int iParam0) // Position - 0x3D144 (250180)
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

Hash func_1646(int iParam0) // Position - 0x3D18D (250253)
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

Hash func_1647(int iParam0) // Position - 0x3D1D6 (250326)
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

Hash func_1648(int iParam0) // Position - 0x3D21F (250399)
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

Hash func_1649(int iParam0) // Position - 0x3D268 (250472)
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

char* func_1650(int iParam0) // Position - 0x3D2B1 (250545)
{
	switch (iParam0)
	{
		case 0:
			return "LBS_AMBARINO_BOUNTY";
	
		case 1:
			return "LBS_NEW_HANOVER_BOUNTY";
	
		case 2:
			return "LBS_LEMOYNE_BOUNTY";
	
		case 3:
			return "LBS_W_ELIZABETH_BOUNTY";
	
		case 4:
			return "LBS_NEW_AUSTIN_BOUNTY";
	
		case 5:
			return "LBS_GUARMA_BOUNTY";
	
		default:
		
	}

	return "LBS_INVALID_BOUNTY";
}

const char* func_1651(var uParam0, var uParam1, var uParam2, var uParam3, var uParam4, var uParam5, var uParam6, var uParam7) // Position - 0x3D313 (250643)
{
	return HUD::_GET_TEXT_SUBSTRING_2(&uParam0, HUD::GET_LENGTH_OF_LITERAL_STRING(&uParam0));
}

BOOL func_1652(int iParam0, Hash hParam1, Any* panParam2) // Position - 0x3D327 (250663)
{
	return NETSHOPPING::_0xA3B8D31C13CB4239(iParam0, hParam1, panParam2, 29, panParam2, 0);
}

void func_1653(int iParam0, int iParam1) // Position - 0x3D33E (250686)
{
	int i;

	if (iParam0 == -1)
		return;

	for (i = 0; i < Global_1223212; i = i + 1)
	{
		if (Global_1223212.f_1[i /*9*/] == iParam0)
		{
			if (Global_1223212.f_1[i /*9*/].f_1 == iParam1)
			{
			}
			else
			{
				Global_1223212.f_1[i /*9*/].f_1 = iParam1;
			}
		
			return;
		}
	}

	func_1669(iParam0, iParam1);
	return;
}

BOOL func_1654(int iParam0, Hash hParam1, Any* panParam2) // Position - 0x3D3A0 (250784)
{
	return NETSHOPPING::_0xA3B8D31C13CB4239(iParam0, hParam1, panParam2, 18, panParam2, 0);
}

BOOL func_1655(int iParam0, Hash hParam1, Any* panParam2) // Position - 0x3D3B7 (250807)
{
	return NETSHOPPING::_0xA3B8D31C13CB4239(iParam0, hParam1, panParam2, 17, panParam2, 0);
}

int func_1656(int iParam0) // Position - 0x3D3CE (250830)
{
	if (func_2() == -1)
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

void func_1657(var uParam0, eStackSize essParam1) // Position - 0x3D425 (250917)
{
	int i;

	if (func_2() == -1)
	{
		if (essParam1 == -1)
			essParam1 = Global_26796.f_776;
	
		*uParam0 = Global_26796.f_26[essParam1 /*120*/].f_1;
	
		for (i = 0; i < 39; i = i + 1)
		{
			uParam0->f_1[i /*3*/] = { Global_26796.f_26[essParam1 /*120*/].f_1.f_1[i /*3*/] };
		}
	
		return;
	}

	if (essParam1 == -1)
		essParam1 = Global_36638.f_45.f_350.f_1011;

	*uParam0 = Global_36638.f_45.f_350.f_26[essParam1 /*120*/].f_1;

	for (i = 0; i < 39; i = i + 1)
	{
		uParam0->f_1[i /*3*/] = { Global_36638.f_45.f_350.f_26[essParam1 /*120*/].f_1.f_1[i /*3*/] };
	}

	return;
}

void func_1658(eStackSize essParam0, BOOL bParam1, BOOL bParam2, int iParam3, BOOL bParam4, BOOL bParam5) // Position - 0x3D4DF (251103)
{
	eStackSize stackSize;
	int num;

	num = 1;

	if (bParam2)
		if (essParam0 == -1 || essParam0 == func_1663() || bParam5)
			func_1670();

	if (func_2() == -1)
	{
		stackSize = Global_40.f_7729;
	
		if (DECORATOR::DECOR_EXIST_ON(Global_35, "playerChangeOutfits") && DECORATOR::DECOR_GET_BOOL(Global_35, "playerChangeOutfits"))
			stackSize = Global_1905941;
	
		if (bParam4 && stackSize > 5 && func_1671(Global_1946054.f_1497))
		{
			if (Global_40.f_7157[Global_40.f_7729 /*3*/] & 512 != 0)
			{
				Global_40.f_7157[Global_40.f_7729 /*3*/] = Global_40.f_7157[Global_40.f_7729 /*3*/] - Global_40.f_7157[Global_40.f_7729 /*3*/] & 4096;
				Global_40.f_7729 = 0;
				Global_1905941 = Global_40.f_7729;
				stackSize = Global_40.f_7729;
				Global_40.f_7157[Global_40.f_7729 /*3*/] = Global_40.f_7157[Global_40.f_7729 /*3*/] | 4096;
				Global_1946054.f_1497 = func_619(Global_40.f_7729);
				Global_1946054.f_1378 = func_619(Global_40.f_7729);
				iParam3 = 1;
			}
		}
	
		num = func_1666(stackSize);
	}

	if (iParam3 && num)
		func_1362(essParam0, false, 6);

	if (bParam1)
		func_1080(false, true);

	func_1336(0);
	return;
}

void func_1659(Hash hParam0, Ped pedParam1, BOOL bParam2, int iParam3, BOOL bParam4, BOOL bParam5, BOOL bParam6) // Position - 0x3D630 (251440)
{
	int i;
	int num;
	Hash componentHash;
	int num2;
	BOOL isMp;

	isMp = func_2() != -1;
	Global_1946054.f_857 = 0;

	if (iParam3 == -1 && bParam6)
	{
		PED::_RESET_PED_COMPONENTS(pedParam1);
	
		if (!isMp)
		{
			if (Global_1347477.f_189 != 0)
				PED::_EQUIP_META_PED_OUTFIT(pedParam1, Global_1347477.f_189);
		
			if (Global_1946054.f_1 == -2125499975 || Global_1946054.f_1 == -449205311 && Global_1347477.f_190 != 0)
				PED::_EQUIP_META_PED_OUTFIT(pedParam1, Global_1347477.f_190);
		
			func_650(262144);
		}
	}
	else
	{
		bParam6 = false;
	
		if (iParam3 == -1 || iParam3 == 8)
		{
			func_1672(pedParam1, 29, isMp, true, 0);
			func_1672(pedParam1, 31, isMp, true, 0);
			func_1672(pedParam1, 30, isMp, true, 0);
			func_1672(pedParam1, 22, isMp, true, 0);
			func_1672(pedParam1, 37, isMp, true, 0);
		}
	}

	if (func_703(32768) && func_1358(1108822547, 8) && func_1353(10, iParam3))
		func_1673(pedParam1, false, true);

	for (i = 0; i < 39; i = i + 1)
	{
		num = Global_1946054.f_57.f_430[i];
	
		if (num <= -1 || num >= 39)
		{
		}
		else
		{
			num2 = func_1102(num, 1);
		
			if (func_1358(num2, 8))
			{
			}
			else if (Global_1946054.f_57[num /*11*/].f_2[0] == joaat("MISSING") || hParam0->f_1[num /*3*/] == 0)
			{
			}
			else
			{
				componentHash = hParam0->f_1[num /*3*/];
			
				if (!func_1353(num, iParam3))
				{
				}
				else if (func_1358(num2, 6) || hParam0->f_1[num /*3*/] == Global_1946054.f_57[num /*11*/] || hParam0->f_1[num /*3*/].f_1 == 289238755)
				{
					if (!func_1358(num2, 1) || bParam2)
					{
						Global_1946054.f_857 = Global_1946054.f_857 + 1;
					
						if (!bParam6)
							func_1672(pedParam1, num, isMp, true, 0);
					
						if (hParam0->f_1[num /*3*/].f_1 == 289238755)
							Global_1946054.f_2456[num /*2*/].f_1 = 289238755;
					
						func_1534(num2, 1, 6);
					}
				}
				else
				{
					if (!bParam6)
					{
						if (!bParam2 && hParam0->f_1[num /*3*/] == Global_1946054.f_2456[num /*2*/] && hParam0->f_1[num /*3*/].f_1 == Global_1946054.f_2456[num /*2*/].f_1)
						{
						}
						else
						{
							if (Global_1946054.f_57[num /*11*/].f_1 > 1)
								func_1672(pedParam1, num, isMp, true, hParam0->f_1[num /*3*/]);
						
							Global_1946054.f_2456[num /*2*/] = hParam0->f_1[num /*3*/];
							Global_1946054.f_2456[num /*2*/].f_1 = hParam0->f_1[num /*3*/].f_1;
						
							if (func_1358(num2, 1))
								func_1112(num2, 1, 6);
						
							Global_1946054.f_857 = Global_1946054.f_857 + 1;
							PED::_APPLY_SHOP_ITEM_TO_PED(pedParam1, componentHash, false, isMp, false);
						
							if (hParam0->f_1[num /*3*/].f_1 != 0)
								PED::_UPDATE_SHOP_ITEM_WEARABLE_STATE(pedParam1, componentHash, hParam0->f_1[num /*3*/].f_1, 0, isMp, 1);
						}
					}
				
					Global_1946054.f_2456[num /*2*/] = hParam0->f_1[num /*3*/];
					Global_1946054.f_2456[num /*2*/].f_1 = hParam0->f_1[num /*3*/].f_1;
				
					if (func_1358(num2, 1))
						func_1112(num2, 1, 6);
				
					Global_1946054.f_857 = Global_1946054.f_857 + 1;
					PED::_APPLY_SHOP_ITEM_TO_PED(pedParam1, componentHash, false, isMp, false);
				
					if (hParam0->f_1[num /*3*/].f_1 != 0)
						PED::_UPDATE_SHOP_ITEM_WEARABLE_STATE(pedParam1, componentHash, hParam0->f_1[num /*3*/].f_1, 0, isMp, 1);
				}
			}
		}
	}

	if (Global_1946054.f_857 <= 0)
		return;

	if (bParam4)
	{
		PED::_SET_ACTIVE_META_PED_COMPONENTS_UPDATED(pedParam1, isMp);
		PED::_UPDATE_PED_VARIATION(pedParam1, false, true, true, true, bParam5);
	}

	return;
}

char* func_1660() // Position - 0x3D979 (252281)
{
	return "MECH_INVENTORY@CLOTHING@OUTFIT_CHANGE";
}

int func_1661(float fParam0, var uParam1, var uParam2, float fParam3, float fParam4, int iParam5, int iParam6) // Position - 0x3D985 (252293)
{
	if (fParam0 < fParam3)
		if (fParam0.f_1 < fParam4)
			return iParam5 + iParam6;
		else
			return iParam5;

	if (fParam0.f_1 < fParam4)
		return iParam5 + iParam6 + 1;

	return iParam5 + 1;
}

void func_1662(BOOL bParam0) // Position - 0x3D9CD (252365)
{
	COMPAPP::_0xB6FD96420C0126A1(joaat("HonorMeterVisible"), bParam0);
	return;
}

eStackSize func_1663() // Position - 0x3D9E0 (252384)
{
	if (func_2() == -1)
		return Global_26796.f_776;

	return Global_36638.f_45.f_350.f_1011;
}

void func_1664(Ped pedParam0) // Position - 0x3DA04 (252420)
{
	DECORATOR::DECOR_REMOVE(pedParam0, "metaped_outfit_request");
	DECORATOR::DECOR_REMOVE(pedParam0, "metaped_outfit_request_name");
	return;
}

BOOL func_1665(eStackSize essParam0) // Position - 0x3DA22 (252450)
{
	return false;
}

int func_1666(eStackSize essParam0) // Position - 0x3DA2B (252459)
{
	switch (essParam0)
	{
		case 0:
			return 1;
	
		case 1:
			return 1;
	
		case 2:
			return 1;
	
		case 3:
			return 1;
	
		case 4:
			return 1;
	
		case 5:
			return 1;
	
		default:
		
	}

	return 0;
}

BOOL func_1667(var uParam0, var uParam1, var uParam2, var uParam3, Hash hParam4, Any* panParam5, int iParam6, BOOL bParam7) // Position - 0x3DA78 (252536)
{
	int inventoryId;

	inventoryId = func_738(bParam7);

	if (INVENTORY::INVENTORY_GET_CHILDREN_IN_SLOT_COUNT(inventoryId, &uParam0, hParam4) <= iParam6)
		return false;

	if (!INVENTORY::_INVENTORY_GET_INVENTORY_ITEM_EQUIPPED_IN_SLOT(inventoryId, &uParam0, hParam4, iParam6, panParam5))
		return false;

	return true;
}

BOOL func_1668(Any* panParam0, Any* panParam1) // Position - 0x3DAB2 (252594)
{
	if (!INVENTORY::_INVENTORY_IS_GUID_VALID(panParam0))
		return false;

	if (!INVENTORY::_INVENTORY_GET_FULL_INVENTORY_ITEM_DATA(func_738(false), panParam0, panParam1, 29, 1))
		return false;

	return true;
}

void func_1669(int iParam0, int iParam1) // Position - 0x3DAE1 (252641)
{
	int i;
	int num;

	if (iParam0 == -1)
		return;

	if (Global_1223212 < 20)
	{
		Global_1223212 = Global_1223212 + 1;
	}
	else
	{
		for (i = 0; i < 19; i = i + 1)
		{
			Global_1223212.f_1[i /*9*/] = { Global_1223212.f_1[i + 1 /*9*/] };
		}
	}

	num = -1;
	num = iParam0;
	num.f_1 = iParam1;
	Global_1223212.f_1[Global_1223212 - 1 /*9*/] = { num };
	return;
}

void func_1670() // Position - 0x3DB5E (252766)
{
	int i;

	Global_1946054.f_1497 = Global_1946054.f_1378;

	for (i = 0; i < 39; i = i + 1)
	{
		Global_1946054.f_1497.f_1[i /*3*/] = { Global_1946054.f_1378.f_1[i /*3*/] };
	}

	return;
}

BOOL func_1671(Hash hParam0) // Position - 0x3DBA5 (252837)
{
	int num;
	BOOL num2;

	num = func_1016(0);
	num2 = 0;
	func_1017(&(Global_1946054.f_964), num, hParam0, 0, 0, 0);
	DATAFILE::_PARSEDDATA_GET_FILE(&(Global_1946054.f_964));

	if (!DATAFILE::_PARSEDDATA_GET_ENTRIES(&(Global_1946054.f_964)))
		return false;

	if (!DATAFILE::_PARSEDDATA_GET_BOOL(&num2, &(Global_1946054.f_964), -1516819610))
		return false;

	return num2;
}

void func_1672(Ped pedParam0, int iParam1, BOOL bParam2, BOOL bParam3, Hash hParam4) // Position - 0x3DC03 (252931)
{
	int i;
	Hash shopItemComponentCategory;
	int num;

	num = func_1102(iParam1, 1);

	if (!bParam2 && num == joaat("MP_COMPONENT_TYPE_BEARD"))
		bParam3 = false;

	if (hParam4 != 0)
		if (num == 1108822547)
			shopItemComponentCategory = func_1674(hParam4);
		else if (hParam4 != Global_1946054.f_57[iParam1 /*11*/])
			shopItemComponentCategory = PED::_GET_SHOP_ITEM_COMPONENT_CATEGORY(hParam4, PED::_GET_META_PED_TYPE(pedParam0), bParam2);

	if (bParam3)
	{
		for (i = 0; i < Global_1946054.f_57[iParam1 /*11*/].f_1; i = i + 1)
		{
			if (Global_1946054.f_57[iParam1 /*11*/].f_2[i] != shopItemComponentCategory)
				PED::REMOVE_SHOP_ITEM_FROM_PED_BY_CATEGORY(pedParam0, Global_1946054.f_57[iParam1 /*11*/].f_2[i], 0, bParam2);
		}
	}
	else
	{
		for (i = 0; i < Global_1946054.f_57[iParam1 /*11*/].f_1; i = i + 1)
		{
			if (Global_1946054.f_57[iParam1 /*11*/].f_2[i] != shopItemComponentCategory)
				PED::REMOVE_TAG_FROM_META_PED(pedParam0, Global_1946054.f_57[iParam1 /*11*/].f_2[i], 0);
		}
	}

	return;
}

void func_1673(Ped pedParam0, BOOL bParam1, BOOL bParam2) // Position - 0x3DD00 (253184)
{
	int num;

	num = 10;

	if (func_1358(1108822547, 6))
	{
		if (bParam2)
		{
			func_1672(pedParam0, num, func_2() != -1, false, 0);
			func_1534(1108822547, 1, 6);
		}
		else
		{
			return;
		}
	}
	else
	{
		PED::_SET_META_PED_TAG(pedParam0, Global_1946054.f_2776.f_1, Global_1946054.f_2776.f_3[0], Global_1946054.f_2776.f_3[1], Global_1946054.f_2776.f_3[2], Global_1946054.f_2776.f_8, Global_1946054.f_2776.f_9, Global_1946054.f_2776.f_10, Global_1946054.f_2776.f_11);
		func_1112(1108822547, 1, 6);
	}

	Global_1946054.f_857 = Global_1946054.f_857 + 1;

	if (!bParam1)
		return;

	PED::_UPDATE_PED_VARIATION(pedParam0, false, true, true, true, false);
	return;
}

Hash func_1674(Hash hParam0) // Position - 0x3DDC8 (253384)
{
	Hash hash;

	hash = func_555(hParam0);

	switch (hash)
	{
		case -2061583405:
			return joaat("HATS");
	
		case -525676072:
			return joaat("MASKS_LARGE");
	
		default:
		
	}

	return 0;
}

