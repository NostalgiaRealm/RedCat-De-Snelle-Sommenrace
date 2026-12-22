
/* ==== FUN_0045aea8 @ 0045aea8 ==== 
 * signature: int __cdecl FUN_0045aea8(int param_1, int param_2)
 * body: 0045aea8-0045af05
 */

int __cdecl FUN_0045aea8(int param_1,int param_2)

{
  int iVar1;
  uint local_10;
  
  iVar1 = DAT_0049e75c;
  if (*(float *)(param_2 + 0xc) <= *(float *)(param_1 + 0xc)) {
    local_10 = (uint)(*(float *)(param_1 + 0xc) != *(float *)(param_2 + 0xc));
    iVar1 = -DAT_0049e75c * local_10;
  }
  return iVar1;
}


