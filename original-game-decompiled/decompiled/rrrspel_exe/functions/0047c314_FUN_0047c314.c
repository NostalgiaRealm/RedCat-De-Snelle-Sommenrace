
/* ==== FUN_0047c314 @ 0047c314 ==== 
 * signature: undefined __stdcall FUN_0047c314(int * param_1)
 * body: 0047c314-0047c31f
 */

void FUN_0047c314(int *param_1)

{
  int iVar1;
  
  DAT_0051d9ac = DAT_0051d9ac + 1;
  iVar1 = FUN_00472aa0(0x1000);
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


