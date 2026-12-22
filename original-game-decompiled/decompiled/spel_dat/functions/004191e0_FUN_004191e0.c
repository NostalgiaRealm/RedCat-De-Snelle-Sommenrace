
/* ==== FUN_004191e0 @ 004191e0 ==== 
 * signature: undefined __cdecl FUN_004191e0(int param_1, undefined4 param_2, int param_3)
 * body: 004191e0-004194b8
 */

void __cdecl FUN_004191e0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 unaff_ESI;
  int iVar2;
  float fStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  float fStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  float fStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  float fStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_4;
  
  if ((param_1 < 0) || (8 < param_1)) {
    FUN_00483730((byte *)s__s__d____Illegal_car_type___d__004aa668);
  }
  iVar2 = param_3 * 0xc4;
  iVar1 = *(int *)(iVar2 + 0xc + DAT_00509728);
  FUN_00418f40(param_1,&fStack_50,&fStack_44);
  uStack_28 = uStack_4c;
  uStack_24 = local_48;
  uStack_4 = uStack_4c;
  fStack_14 = fStack_44;
  uStack_1c = uStack_40;
  uStack_10 = uStack_40;
  uStack_18 = uStack_3c;
  uStack_c = uStack_3c;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  iVar1 = iVar1 * 0xa9;
  fStack_2c = -fStack_50;
  fStack_20 = -fStack_44;
  FUN_00467750(param_3,*(undefined4 *)(iVar1 + 4 + DAT_005304e8),1,fStack_2c,uStack_4c,local_48,0,0,
               0,unaff_ESI);
  fStack_2c = 0.0;
  uStack_28 = 0;
  uStack_24 = 0;
  FUN_00467750(param_3,*(undefined4 *)(iVar1 + 4 + DAT_005304e8),1,fStack_50,uStack_4,local_48,0,0,0
               ,unaff_ESI);
  fStack_2c = 0.0;
  uStack_28 = 0;
  uStack_24 = 0;
  FUN_00467750(param_3,*(undefined4 *)(iVar1 + 4 + DAT_005304e8),2,fStack_20,uStack_1c,uStack_18,0,0
               ,0,unaff_ESI);
  fStack_20 = 0.0;
  uStack_1c = 0;
  uStack_18 = 0;
  FUN_00467750(param_3,*(undefined4 *)(iVar1 + 4 + DAT_005304e8),2,fStack_14,uStack_10,uStack_c,0,0,
               0,unaff_ESI);
  iVar1 = FUN_00465ba0((void *)(iVar2 + DAT_00509728),0);
  FUN_004749d0(DAT_005304e8 + iVar1 * 0xa9);
  iVar1 = FUN_00465ba0((void *)(iVar2 + DAT_00509728),1);
  FUN_004749d0(DAT_005304e8 + iVar1 * 0xa9);
  iVar1 = FUN_00465ba0((void *)(iVar2 + DAT_00509728),2);
  FUN_004749d0(DAT_005304e8 + iVar1 * 0xa9);
  iVar1 = FUN_00465ba0((void *)(iVar2 + DAT_00509728),3);
  FUN_004749d0(DAT_005304e8 + iVar1 * 0xa9);
  return;
}


