
/* ==== FUN_00477920 @ 00477920 ==== 
 * signature: undefined __cdecl FUN_00477920(int * param_1)
 * body: 00477920-0047797c
 */

void __cdecl FUN_00477920(int *param_1)

{
  int iVar1;
  
  DAT_0051603c = DAT_0051603c + 1;
  iVar1 = FUN_0046e130(0x1000);
  param_1[2] = iVar1;
  if (iVar1 != 0) {
    param_1[3] = param_1[3] | 8;
    param_1[6] = 0x1000;
    *param_1 = param_1[2];
    param_1[1] = 0;
    return;
  }
  param_1[6] = 2;
  param_1[3] = param_1[3] | 4;
  param_1[2] = (int)(param_1 + 5);
  *param_1 = (int)(param_1 + 5);
  param_1[1] = 0;
  return;
}


