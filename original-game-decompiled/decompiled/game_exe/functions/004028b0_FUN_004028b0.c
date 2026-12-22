
/* ==== FUN_004028b0 @ 004028b0 ==== 
 * signature: undefined __cdecl FUN_004028b0(int param_1, int param_2, undefined4 * param_3, int * param_4)
 * body: 004028b0-0040294f
 */

void __cdecl FUN_004028b0(int param_1,int param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = 0;
  iVar1 = DAT_004e03c8 + param_1 * 0x184;
  iVar3 = *(int *)(DAT_004e03c8 + 0xe4 + param_1 * 0x184);
  if (0 < iVar3) {
    piVar4 = (int *)(iVar1 + 0x124);
    do {
      if (*piVar4 == param_2) {
        *param_3 = 0;
        *param_4 = iVar2;
        return;
      }
      iVar2 = iVar2 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar2 < iVar3);
  }
  iVar3 = 0;
  if (0 < *(int *)(iVar1 + 0xe8)) {
    piVar4 = (int *)(iVar1 + 0x154);
    do {
      if (*piVar4 == param_2) {
        *param_3 = 1;
        *param_4 = iVar3;
        return;
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < *(int *)(iVar1 + 0xe8));
  }
  FUN_004611f0(s__s__d___Waypoint__d_not_found_in_00480798);
  return;
}


