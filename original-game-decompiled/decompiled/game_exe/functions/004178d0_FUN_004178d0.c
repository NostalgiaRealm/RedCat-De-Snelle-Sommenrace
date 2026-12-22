
/* ==== FUN_004178d0 @ 004178d0 ==== 
 * signature: undefined __cdecl FUN_004178d0(int param_1, int param_2)
 * body: 004178d0-00417afc
 */

void __cdecl FUN_004178d0(int param_1,int param_2)

{
  int iVar1;
  float local_54;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  
  if ((param_1 < 0) || (6 < param_1)) {
    FUN_004611f0(s__s__d____Illegal_car_type___d__00485a00);
  }
  iVar1 = *(int *)(param_2 * 0xb0 + 8 + DAT_004de6c8);
  FUN_004176c0();
  iVar1 = iVar1 * 0xa9;
  FUN_00441bf0(param_2,*(undefined4 *)(DAT_005054c0 + 4 + iVar1),1,-local_54,local_50,local_4c,0,0,0
              );
  FUN_00441bf0(param_2,*(undefined4 *)(DAT_005054c0 + 4 + iVar1),1,local_54,local_50,local_4c,0,0,0)
  ;
  FUN_00441bf0(param_2,*(undefined4 *)(DAT_005054c0 + 4 + iVar1),1,-local_48,local_44,local_40,0,0,0
              );
  FUN_00441bf0(param_2,*(undefined4 *)(DAT_005054c0 + 4 + iVar1),1,local_48,local_44,local_40,0,0,0)
  ;
  return;
}


