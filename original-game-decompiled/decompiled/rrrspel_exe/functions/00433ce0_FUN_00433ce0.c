
/* ==== FUN_00433ce0 @ 00433ce0 ==== 
 * signature: undefined __stdcall FUN_00433ce0(void)
 * body: 00433ce0-00433d57
 */

void FUN_00433ce0(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  FUN_00433ab0();
  puVar1 = &DAT_004e1b68;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 10;
  } while ((int)puVar1 < 0x4e1cf8);
  iVar4 = 0;
  if (0 < DAT_004e5df8) {
    piVar3 = &DAT_004e1d00;
    do {
      iVar2 = FUN_00433a80(iVar4);
      (&DAT_004e2030)[iVar2 * 0xd0] = 0;
      piVar3[0xcd] = -1;
      if (*(code **)(&DAT_00497da0 + *piVar3 * 0x14) != (code *)0x0) {
        (**(code **)(&DAT_00497da0 + *piVar3 * 0x14))(iVar4);
      }
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 0xd0;
    } while (iVar4 < DAT_004e5df8);
  }
  return;
}


