
/* ==== FUN_0042f80a @ 0042f80a ==== 
 * signature: undefined __stdcall FUN_0042f80a(int param_1, char * param_2, char * param_3, float param_4, float param_5, float param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, int param_10, undefined4 param_11, int param_12)
 * body: 0042f80a-0042f80f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042f80a(int param_1,char *param_2,char *param_3,float param_4,float param_5,float param_6,
                 undefined4 param_7,undefined4 param_8,undefined4 param_9,int param_10,
                 undefined4 param_11,int param_12)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  FUN_0044d9d0(param_2,param_3,&param_3,&param_12,param_12,1);
  if (((int)param_3 < 0) || (param_12 < 0)) {
    FUN_00465b80(s___s___d__Anim__s_not_found_in_et_0049595c);
  }
  fVar1 = _DAT_0049d8b0 * 0.0027777778;
  param_4 = param_4 * fVar1;
  param_5 = -(param_5 * fVar1);
  param_6 = param_6 * fVar1;
  uVar3 = FUN_00446140(param_1);
  uVar4 = FUN_00446170(param_1);
  iVar2 = param_10;
  iVar5 = FUN_004437a0(param_7,param_8,param_9,param_4,param_5,param_6,param_3,param_12,uVar3,uVar4,
                       0,param_10);
  *(undefined4 *)(iVar5 * 0xb0 + 0x18 + DAT_004e6030) = param_11;
  switch(param_1) {
  case 1:
    FUN_0042fa40(iVar5,iVar2);
    return;
  case 2:
    FUN_0042ef60(iVar5,(byte *)s_PION_HIT_CAR_0049598c);
    return;
  case 3:
    FUN_0042ef60(iVar5,(byte *)s_PAAL_HIT_CAR_004959ac);
    return;
  case 5:
    FUN_0042fa80(iVar5,0,0,0);
    return;
  case 7:
    FUN_0042ef60(iVar5,(byte *)s_PAAL_HIT_CAR_0049599c);
    return;
  case 8:
    FUN_0042fad0(iVar5,0,0,0);
    return;
  case 9:
    FUN_004102f0(iVar5);
    return;
  case 10:
    FUN_0042fb20(iVar5,0,0,0);
  }
  return;
}


