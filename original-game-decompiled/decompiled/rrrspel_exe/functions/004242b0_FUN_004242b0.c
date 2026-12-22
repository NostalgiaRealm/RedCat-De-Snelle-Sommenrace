
/* ==== FUN_004242b0 @ 004242b0 ==== 
 * signature: undefined __cdecl FUN_004242b0(int param_1, int param_2, int param_3)
 * body: 004242b0-00424395
 */

void __cdecl FUN_004242b0(int param_1,int param_2,int param_3)

{
  int iVar1;
  longlong lVar2;
  float local_80 [16];
  float local_40 [16];
  
  FUN_00424000(param_2,local_40,local_80);
  FUN_004240c0(param_3,(int)local_40,(int)local_80);
  FUN_00424120(0,(int)local_40,(int)local_80);
  FUN_004241a0(param_1,local_40,local_80);
  iVar1 = FUN_00423e30(param_1);
  *(undefined4 *)(&DAT_004aff68 + iVar1 * 0x1910) = 2;
  FUN_00445e10(0x4e60c0);
  lVar2 = __ftol();
  iVar1 = FUN_00423e30(param_1);
  *(int *)(&DAT_004b1870 + iVar1 * 0x1910) = (int)lVar2;
  iVar1 = FUN_00423e30(param_1);
  *(undefined4 *)(&DAT_004b186c + iVar1 * 0x1910) = 1;
  return;
}


