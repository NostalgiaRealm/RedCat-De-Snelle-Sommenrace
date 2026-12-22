
/* ==== FUN_004243a0 @ 004243a0 ==== 
 * signature: undefined __cdecl FUN_004243a0(int param_1, int param_2, int param_3)
 * body: 004243a0-00424461
 */

void __cdecl FUN_004243a0(int param_1,int param_2,int param_3)

{
  int iVar1;
  float local_80 [16];
  float local_40 [16];
  
  iVar1 = FUN_00423e30(param_1);
  if (*(int *)(&DAT_004aff68 + iVar1 * 0x1910) + 2 < 100) {
    FUN_00424000(param_2,local_40,local_80);
    FUN_004240c0(param_3,(int)local_40,(int)local_80);
    FUN_00424120(0,(int)local_40,(int)local_80);
    FUN_004241a0(param_1,local_40,local_80);
    iVar1 = FUN_00423e30(param_1);
    *(int *)(&DAT_004aff68 + iVar1 * 0x1910) = *(int *)(&DAT_004aff68 + iVar1 * 0x1910) + 2;
  }
  return;
}


