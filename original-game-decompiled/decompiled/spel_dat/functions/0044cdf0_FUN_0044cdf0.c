
/* ==== FUN_0044cdf0 @ 0044cdf0 ==== 
 * signature: undefined __thiscall FUN_0044cdf0(void * this, undefined4 param_1, char * param_2)
 * body: 0044cdf0-0044d21d
 */

void __thiscall FUN_0044cdf0(void *this,undefined4 param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0049e08f;
  local_c = ExceptionList;
  local_4 = 0;
  pcVar2 = &DAT_004a054c;
  if (param_2 != (char *)0x0) {
    pcVar2 = param_2;
  }
  ExceptionList = &local_c;
  FUN_00485460(pcVar2);
  iVar3 = FUN_004855d0(s_BONUS_DATA_004b9f70,s_MAX_BONUS_LEVEL_004b9f60);
  *(int *)this = iVar3;
  FUN_0042cd00(iVar3,1,5);
  iVar3 = FUN_004855d0(s_BONUS_DATA_004b9fbc,s_BULLET0_SPEED_004b9fac);
  *(int *)((int)this + 0xc) = iVar3;
  FUN_0042cd00(iVar3,100,3000);
  iVar3 = FUN_004855d0(s_BONUS_DATA_004ba008,s_BULLET1_SPEED_004b9ff8);
  *(int *)((int)this + 0x10) = iVar3;
  FUN_0042cd00(iVar3,100,3000);
  iVar3 = FUN_004855d0(s_BONUS_DATA_004ba054,s_BULLET2_SPEED_004ba044);
  *(int *)((int)this + 0x14) = iVar3;
  FUN_0042cd00(iVar3,100,3000);
  iVar3 = FUN_004855d0(s_BONUS_DATA_004ba0a4,s_BULLET0_LIFETIME_004ba090);
  *(int *)((int)this + 0x18) = iVar3;
  FUN_0042cd00(iVar3,100,10000);
  iVar3 = FUN_004855d0(s_BONUS_DATA_004ba0f4,s_BULLET1_LIFETIME_004ba0e0);
  *(int *)((int)this + 0x1c) = iVar3;
  FUN_0042cd00(iVar3,100,10000);
  iVar3 = FUN_004855d0(s_BONUS_DATA_004ba144,s_BULLET2_LIFETIME_004ba130);
  *(int *)((int)this + 0x20) = iVar3;
  FUN_0042cd00(iVar3,100,10000);
  iVar3 = FUN_004855d0(s_BONUS_DATA_004ba198,s_WEAPON0_ROTATION_ANGLE_004ba180);
  *(int *)((int)this + 0x30) = iVar3;
  FUN_0042cd00(iVar3,2,0x14);
  iVar3 = FUN_004855d0(s_BONUS_DATA_004ba1ec,s_WEAPON1_ROTATION_ANGLE_004ba1d4);
  *(int *)((int)this + 0x34) = iVar3;
  FUN_0042cd00(iVar3,2,0x14);
  iVar3 = FUN_004855d0(s_BONUS_DATA_004ba240,s_WEAPON2_ROTATION_ANGLE_004ba228);
  *(int *)((int)this + 0x38) = iVar3;
  FUN_0042cd00(iVar3,2,0x14);
  iVar3 = FUN_004855d0(s_BONUS_DATA_004ba290,s_WEAPON0_LOCK_RANGE_004ba27c);
  *(int *)((int)this + 0x24) = iVar3;
  FUN_0042cd00(iVar3,2,0x14);
  iVar3 = FUN_004855d0(s_BONUS_DATA_004ba2e0,s_WEAPON1_LOCK_RANGE_004ba2cc);
  *(int *)((int)this + 0x28) = iVar3;
  FUN_0042cd00(iVar3,2,0x14);
  iVar3 = FUN_004855d0(s_BONUS_DATA_004ba330,s_WEAPON2_LOCK_RANGE_004ba31c);
  *(int *)((int)this + 0x2c) = iVar3;
  FUN_0042cd00(iVar3,2,0x14);
  iVar3 = FUN_004855d0(s_BONUS_DATA_004ba384,s_WEAPON_ROTATION_SPEED_004ba36c);
  *(int *)((int)this + 0x54) = iVar3;
  FUN_0042cd00(iVar3,100,10000);
  uVar4 = FUN_004855d0(s_BONUS_DATA_004ba3d4,s_BONUS_RESPAWN_TIME_004ba3c0);
  *(undefined4 *)((int)this + 4) = uVar4;
  FUN_0042cd00(*(int *)((int)this + 0x54),400,10000);
  iVar3 = FUN_004855d0(s_BONUS_DATA_004ba42c,s_BONUS_TIMEOUT_PICKUP_NEXT_004ba410);
  *(int *)((int)this + 8) = iVar3;
  FUN_0042cd00(iVar3,0x3c,5000);
  iVar3 = FUN_004855d0(s_BONUS_DATA_004ba47c,s_WEAPON_INVINCE_TIME_004ba468);
  *(int *)((int)this + 0x58) = iVar3;
  FUN_0042cd00(iVar3,100,5000);
  iVar3 = FUN_004855d0(s_BONUS_DATA_004ba4cc,s_BONUS_EURO0_VALUE_004ba4b8);
  *(int *)((int)this + 0x3c) = iVar3;
  FUN_0042cd00(iVar3,1,100);
  iVar3 = FUN_004855d0(s_BONUS_DATA_004ba51c,s_BONUS_EURO1_VALUE_004ba508);
  *(int *)((int)this + 0x40) = iVar3;
  FUN_0042cd00(iVar3,1,100);
  iVar3 = FUN_004855d0(s_BONUS_DATA_004ba56c,s_BONUS_EURO2_VALUE_004ba558);
  *(int *)((int)this + 0x44) = iVar3;
  FUN_0042cd00(iVar3,1,100);
  iVar3 = FUN_004855d0(s_BONUS_DATA_004ba5bc,s_BONUS_TURBO_FACTOR0_004ba5a8);
  *(int *)((int)this + 0x48) = iVar3;
  FUN_0042cd00(iVar3,0x32,2000);
  iVar3 = FUN_004855d0(s_BONUS_DATA_004ba60c,s_BONUS_TURBO_FACTOR1_004ba5f8);
  *(int *)((int)this + 0x4c) = iVar3;
  FUN_0042cd00(iVar3,0x32,2000);
  iVar3 = FUN_004855d0(s_BONUS_DATA_004ba65c,s_BONUS_TURBO_FACTOR2_004ba648);
  *(int *)((int)this + 0x50) = iVar3;
  FUN_0042cd00(iVar3,0x32,2000);
  if (param_2 != (char *)0x0) {
    cVar1 = param_2[-1];
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      param_2[-1] = cVar1 + -1;
      ExceptionList = local_c;
      return;
    }
    FUN_0048f970(param_2 + -1);
  }
  ExceptionList = local_c;
  return;
}


