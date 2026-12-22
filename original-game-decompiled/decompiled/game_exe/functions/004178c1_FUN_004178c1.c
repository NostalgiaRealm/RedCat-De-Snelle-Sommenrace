
/* ==== FUN_004178c1 @ 004178c1 ==== 
 * signature: undefined __stdcall FUN_004178c1(int param_1, int param_2)
 * body: 004178c1-004178cf
 */

void FUN_004178c1(int param_1,int param_2)

{
  int iVar1;
  float fStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  float fStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  if ((param_1 < 0) || (6 < param_1)) {
    FUN_004611f0(s__s__d____Illegal_car_type___d__00485a00);
  }
  iVar1 = *(int *)(param_2 * 0xb0 + 8 + DAT_004de6c8);
  FUN_004176c0();
  iVar1 = iVar1 * 0xa9;
  FUN_00441bf0(param_2,*(undefined4 *)(DAT_005054c0 + 4 + iVar1),1,-fStack_54,uStack_50,uStack_4c,0,
               0,0);
  FUN_00441bf0(param_2,*(undefined4 *)(DAT_005054c0 + 4 + iVar1),1,fStack_54,uStack_50,uStack_4c,0,0
               ,0);
  FUN_00441bf0(param_2,*(undefined4 *)(DAT_005054c0 + 4 + iVar1),1,-fStack_48,uStack_44,uStack_40,0,
               0,0);
  FUN_00441bf0(param_2,*(undefined4 *)(DAT_005054c0 + 4 + iVar1),1,fStack_48,uStack_44,uStack_40,0,0
               ,0);
  return;
}


