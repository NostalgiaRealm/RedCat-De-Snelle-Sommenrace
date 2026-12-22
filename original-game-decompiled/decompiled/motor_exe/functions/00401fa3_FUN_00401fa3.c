
/* ==== FUN_00401fa3 @ 00401fa3 ==== 
 * signature: undefined __cdecl FUN_00401fa3(undefined4 * param_1)
 * body: 00401fa3-00401fcd
 */

void __cdecl FUN_00401fa3(undefined4 *param_1)

{
  if (((param_1[3] & 0x83) != 0) && ((param_1[3] & 8) != 0)) {
    FUN_004019d6((LPVOID)param_1[2]);
    *(ushort *)(param_1 + 3) = *(ushort *)(param_1 + 3) & 0xfbf7;
    *param_1 = 0;
    param_1[2] = 0;
    param_1[1] = 0;
  }
  return;
}


