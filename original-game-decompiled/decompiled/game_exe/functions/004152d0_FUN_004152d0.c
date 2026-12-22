
/* ==== FUN_004152d0 @ 004152d0 ==== 
 * signature: undefined __stdcall FUN_004152d0(void)
 * body: 004152d0-00415325
 */

void FUN_004152d0(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int local_10 [4];
  
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0;
  local_10[3] = 0;
  local_10[DAT_004d5c20] = 1;
  piVar3 = &DAT_00484b68;
  do {
    iVar1 = 0;
    piVar2 = (int *)&stack0xffffffec;
    do {
      piVar2 = piVar2 + 1;
      if (*piVar2 == 0) {
        *piVar3 = iVar1;
        local_10[iVar1] = 1;
        break;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < 4);
    piVar3 = piVar3 + 0x16;
    if (0x484c6f < (int)piVar3) {
      return;
    }
  } while( true );
}


