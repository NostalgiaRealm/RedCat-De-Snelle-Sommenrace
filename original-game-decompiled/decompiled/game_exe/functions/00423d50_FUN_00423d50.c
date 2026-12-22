
/* ==== FUN_00423d50 @ 00423d50 ==== 
 * signature: undefined __cdecl FUN_00423d50(int param_1, int param_2, int param_3)
 * body: 00423d50-00423e35
 */

void __cdecl FUN_00423d50(int param_1,int param_2,int param_3)

{
  int iVar1;
  longlong lVar2;
  float local_80 [16];
  float local_40 [16];
  
  FUN_00423aa0(param_2,local_40,local_80);
  FUN_00423b60(param_3,(int)local_40,(int)local_80);
  FUN_00423bc0(0,(int)local_40,(int)local_80);
  FUN_00423c40(param_1,local_40,local_80);
  iVar1 = FUN_004238d0(param_1);
  *(undefined4 *)(&DAT_004a8830 + iVar1 * 0x1910) = 2;
  FUN_00442180(0x4de758);
  lVar2 = __ftol();
  iVar1 = FUN_004238d0(param_1);
  *(int *)(&DAT_004aa138 + iVar1 * 0x1910) = (int)lVar2;
  iVar1 = FUN_004238d0(param_1);
  *(undefined4 *)(&DAT_004aa134 + iVar1 * 0x1910) = 1;
  return;
}


