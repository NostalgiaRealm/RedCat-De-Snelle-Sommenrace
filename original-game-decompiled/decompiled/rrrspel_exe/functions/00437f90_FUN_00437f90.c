
/* ==== FUN_00437f90 @ 00437f90 ==== 
 * signature: undefined __fastcall FUN_00437f90(DWORD * param_1)
 * body: 00437f90-00437fe3
 */

void __fastcall FUN_00437f90(DWORD *param_1)

{
  DWORD DVar1;
  
  DVar1 = GetTickCount();
  if ((uint)(1000 / (longlong)(int)param_1[3]) < DVar1 - *param_1) {
    if (param_1[0x13] == 0) {
      param_1[5] = (param_1[5] + 1) % 0;
      DVar1 = GetTickCount();
      *param_1 = DVar1;
      return;
    }
    param_1[5] = (param_1[5] + 1) % (uint)((int)(param_1[0x14] - param_1[0x13]) >> 2);
    DVar1 = GetTickCount();
    *param_1 = DVar1;
  }
  return;
}


