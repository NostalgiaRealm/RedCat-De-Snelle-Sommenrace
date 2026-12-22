
/* ==== FUN_00416fd0 @ 00416fd0 ==== 
 * signature: undefined __stdcall FUN_00416fd0(void)
 * body: 00416fd0-00417026
 */

void FUN_00416fd0(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int local_10 [4];
  
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0;
  local_10[3] = 0;
  local_10[DAT_005005e8] = 1;
  piVar3 = &DAT_004a9260;
  do {
    iVar1 = 0;
    piVar2 = local_10;
    do {
      if (*piVar2 == 0) {
        *piVar3 = iVar1;
        local_10[iVar1] = 1;
        break;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < 4);
    piVar3 = (int *)((int)piVar3 + 0x72);
    if (0x4a93b5 < (int)piVar3) {
      return;
    }
  } while( true );
}


