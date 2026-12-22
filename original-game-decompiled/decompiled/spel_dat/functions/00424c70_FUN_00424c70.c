
/* ==== FUN_00424c70 @ 00424c70 ==== 
 * signature: undefined __cdecl FUN_00424c70(int param_1, int param_2, int param_3)
 * body: 00424c70-00424d21
 */

void __cdecl FUN_00424c70(int param_1,int param_2,int param_3)

{
  int iVar1;
  float local_80 [16];
  float local_40 [16];
  
  iVar1 = FUN_00424750(param_1);
  if (*(int *)(&DAT_004d2b40 + iVar1 * 0x1910) + 2 < 100) {
    FUN_004248f0(param_2,local_40,local_80);
    FUN_004249b0(param_3,(int)local_40,(int)local_80);
    FUN_00424a10(0,(int)local_40,(int)local_80);
    FUN_00424a90(param_1,local_40,local_80);
    iVar1 = FUN_00424750(param_1);
    *(int *)(&DAT_004d2b40 + iVar1 * 0x1910) = *(int *)(&DAT_004d2b40 + iVar1 * 0x1910) + 2;
  }
  return;
}


