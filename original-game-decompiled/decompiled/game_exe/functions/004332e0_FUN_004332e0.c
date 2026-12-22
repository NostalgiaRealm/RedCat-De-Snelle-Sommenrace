
/* ==== FUN_004332e0 @ 004332e0 ==== 
 * signature: undefined __stdcall FUN_004332e0(void)
 * body: 004332e0-00433357
 */

void FUN_004332e0(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  FUN_004330b0();
  puVar1 = &DAT_004da230;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 10;
  } while ((int)puVar1 < 0x4da3c0);
  iVar4 = 0;
  if (0 < DAT_004de4c0) {
    piVar3 = &DAT_004da3c8;
    do {
      iVar2 = FUN_00433080(iVar4);
      (&DAT_004da6f8)[iVar2 * 0xd0] = 0;
      piVar3[0xcd] = -1;
      if (*(code **)(&DAT_00490cb8 + *piVar3 * 0x14) != (code *)0x0) {
        (**(code **)(&DAT_00490cb8 + *piVar3 * 0x14))(iVar4);
      }
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 0xd0;
    } while (iVar4 < DAT_004de4c0);
  }
  return;
}


