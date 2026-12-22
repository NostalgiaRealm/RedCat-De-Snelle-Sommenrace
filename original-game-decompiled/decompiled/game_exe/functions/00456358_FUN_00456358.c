
/* ==== FUN_00456358 @ 00456358 ==== 
 * signature: int __cdecl FUN_00456358(int param_1, int param_2)
 * body: 00456358-004563b5
 */

int __cdecl FUN_00456358(int param_1,int param_2)

{
  int iVar1;
  uint local_10;
  
  iVar1 = DAT_004970a4;
  if (*(float *)(param_2 + 0xc) <= *(float *)(param_1 + 0xc)) {
    local_10 = (uint)(*(float *)(param_1 + 0xc) != *(float *)(param_2 + 0xc));
    iVar1 = -DAT_004970a4 * local_10;
  }
  return iVar1;
}


