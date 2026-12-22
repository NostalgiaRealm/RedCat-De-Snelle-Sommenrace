
/* ==== FUN_0047c280 @ 0047c280 ==== 
 * signature: int __cdecl FUN_0047c280(int param_1, int param_2)
 * body: 0047c280-0047c2c2
 */

int __cdecl FUN_0047c280(int param_1,int param_2)

{
  if (*(float *)(param_1 + 0xc) < *(float *)(param_2 + 0xc)) {
    return DAT_004c3530;
  }
  if (*(float *)(param_1 + 0xc) != *(float *)(param_2 + 0xc)) {
    return -DAT_004c3530;
  }
  return 0;
}


