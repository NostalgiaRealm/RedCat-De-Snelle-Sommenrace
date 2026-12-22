
/* ==== FUN_00417d81 @ 00417d81 ==== 
 * signature: undefined __stdcall FUN_00417d81(int param_1, int param_2)
 * body: 00417d81-00417d8f
 */

void FUN_00417d81(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float fStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  float fStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  if ((param_1 < 0) || (6 < param_1)) {
    FUN_00465b80(s__s__d____Illegal_car_type___d__0048cad0);
  }
  iVar2 = param_2 * 0xb0;
  iVar1 = *(int *)(DAT_004e6030 + 8 + iVar2);
  FUN_00417b80();
  iVar1 = iVar1 * 0xa9;
  FUN_00445870(param_2,*(undefined4 *)(DAT_0050ce28 + 4 + iVar1),1,-fStack_54,uStack_50,uStack_4c,0,
               0,0);
  FUN_00445870(param_2,*(undefined4 *)(DAT_0050ce28 + 4 + iVar1),1,fStack_54,uStack_50,uStack_4c,0,0
               ,0);
  FUN_00445870(param_2,*(undefined4 *)(DAT_0050ce28 + 4 + iVar1),1,-fStack_48,uStack_44,uStack_40,0,
               0,0);
  FUN_00445870(param_2,*(undefined4 *)(DAT_0050ce28 + 4 + iVar1),1,fStack_48,uStack_44,uStack_40,0,0
               ,0);
  iVar1 = FUN_00443db0((void *)(DAT_004e6030 + iVar2),0);
  FUN_004521f4(DAT_0050ce28 + iVar1 * 0xa9);
  iVar1 = FUN_00443db0((void *)(DAT_004e6030 + iVar2),1);
  FUN_004521f4(DAT_0050ce28 + iVar1 * 0xa9);
  iVar1 = FUN_00443db0((void *)(DAT_004e6030 + iVar2),2);
  FUN_004521f4(DAT_0050ce28 + iVar1 * 0xa9);
  iVar1 = FUN_00443db0((void *)(DAT_004e6030 + iVar2),3);
  FUN_004521f4(DAT_0050ce28 + iVar1 * 0xa9);
  return;
}


