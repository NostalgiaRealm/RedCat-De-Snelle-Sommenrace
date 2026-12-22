
/* ==== FUN_00424b90 @ 00424b90 ==== 
 * signature: undefined __cdecl FUN_00424b90(int param_1, int param_2, int param_3)
 * body: 00424b90-00424c66
 */

void __cdecl FUN_00424b90(int param_1,int param_2,int param_3)

{
  int iVar1;
  longlong lVar2;
  float local_80 [16];
  float local_40 [16];
  
  FUN_004248f0(param_2,local_40,local_80);
  FUN_004249b0(param_3,(int)local_40,(int)local_80);
  FUN_00424a10(0,(int)local_40,(int)local_80);
  FUN_00424a90(param_1,local_40,local_80);
  iVar1 = FUN_00424750(param_1);
  *(undefined4 *)(&DAT_004d2b40 + iVar1 * 0x1910) = 2;
  FUN_00464af0(0x509578);
  lVar2 = __ftol();
  iVar1 = FUN_00424750(param_1);
  *(int *)(&DAT_004d4448 + iVar1 * 0x1910) = (int)lVar2;
  iVar1 = FUN_00424750(param_1);
  *(undefined4 *)(&DAT_004d4444 + iVar1 * 0x1910) = 1;
  return;
}


