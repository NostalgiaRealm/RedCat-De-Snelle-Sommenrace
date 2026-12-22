
/* ==== FUN_0042efda @ 0042efda ==== 
 * signature: undefined __stdcall FUN_0042efda(int param_1, char * param_2, char * param_3, float param_4, float param_5, float param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, int param_10, undefined4 param_11, int param_12)
 * body: 0042efda-0042efdf
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042efda(int param_1,char *param_2,char *param_3,float param_4,float param_5,float param_6,
                 undefined4 param_7,undefined4 param_8,undefined4 param_9,int param_10,
                 undefined4 param_11,int param_12)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  FUN_004492e0(param_2,param_3,&param_3,&param_12,param_12);
  if (((int)param_3 < 0) || (param_12 < 0)) {
    FUN_004611f0(s___s___d__Anim__s_not_found_in_et_0048e874);
  }
  fVar1 = _DAT_00496290 * 0.0027777778;
  param_4 = param_4 * fVar1;
  param_5 = -(param_5 * fVar1);
  param_6 = param_6 * fVar1;
  uVar3 = FUN_004424b0(param_1);
  uVar4 = FUN_004424e0(param_1);
  iVar2 = param_10;
  iVar5 = FUN_0043fc00(param_7,param_8,param_9,param_4,param_5,param_6,param_3,param_12,uVar3,uVar4,
                       0,param_10);
  *(undefined4 *)(iVar5 * 0xb0 + 0x18 + DAT_004de6c8) = param_11;
  switch(param_1) {
  case 1:
    FUN_0042f210(iVar5,iVar2);
    return;
  case 2:
    FUN_0042e740(iVar5,(byte *)s_PION_HIT_CAR_0048e8a4);
    return;
  case 3:
    FUN_0042e740(iVar5,(byte *)s_PAAL_HIT_CAR_0048e8c4);
    return;
  case 5:
    FUN_0042f250(iVar5,0,0,0);
    return;
  case 7:
    FUN_0042e740(iVar5,(byte *)s_PAAL_HIT_CAR_0048e8b4);
    return;
  case 8:
    FUN_0042f2a0(iVar5,0,0,0);
    return;
  case 9:
    FUN_004100b0(iVar5);
    return;
  case 10:
    FUN_0042f2f0(iVar5,0,0,0);
  }
  return;
}


