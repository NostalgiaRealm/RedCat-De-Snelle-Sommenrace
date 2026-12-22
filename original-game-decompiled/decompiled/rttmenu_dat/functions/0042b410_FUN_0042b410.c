
/* ==== FUN_0042b410 @ 0042b410 ==== 
 * signature: int __cdecl FUN_0042b410(int param_1, undefined4 param_2, int param_3)
 * body: 0042b410-0042b479
 */

int __cdecl FUN_0042b410(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  if ((param_1 < 0) || (DAT_0047369c < param_1)) {
    FUN_00423d00((byte *)s__s__d_____get_next_control_index_0046673c);
  }
  if ((param_1 != DAT_0047369c) && (param_1 < DAT_0047369c)) {
    iVar2 = DAT_004736a0 + 8 + param_1 * 0x1c;
    do {
      piVar1 = (int *)(iVar2 + 0x1c);
      iVar2 = iVar2 + 0x1c;
      param_1 = param_1 + 1;
      if (*piVar1 == param_3) {
        return param_1;
      }
    } while (param_1 < DAT_0047369c);
  }
  return -1;
}


