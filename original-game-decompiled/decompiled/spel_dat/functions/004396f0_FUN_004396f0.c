
/* ==== FUN_004396f0 @ 004396f0 ==== 
 * signature: int __fastcall FUN_004396f0(int param_1)
 * body: 004396f0-00439705
 */

int __fastcall FUN_004396f0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
  if (iVar1 == 0) {
    return 0;
  }
  return *(int *)(*(int *)(param_1 + 4) + 8) - iVar1 >> 2;
}


