
/* ==== FUN_00477914 @ 00477914 ==== 
 * signature: undefined __stdcall FUN_00477914(int * param_1)
 * body: 00477914-0047791f
 */

void FUN_00477914(int *param_1)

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


