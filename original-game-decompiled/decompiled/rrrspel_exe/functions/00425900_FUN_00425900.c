
/* ==== FUN_00425900 @ 00425900 ==== 
 * signature: undefined __cdecl FUN_00425900(int param_1)
 * body: 00425900-004259b5
 */

void __cdecl FUN_00425900(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar2 = FUN_004258a0(param_1);
  iVar2 = *(int *)(&DAT_004d6fcc + iVar2 * 300) % 5;
  if (2 < iVar2) {
    iVar2 = 4 - iVar2;
  }
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  if (2 < iVar2) {
    iVar2 = 2;
  }
  iVar4 = 0;
  puVar5 = &DAT_00491774 + iVar2 * 0xc;
  do {
    iVar2 = FUN_004258d0(iVar4);
    iVar3 = FUN_004258a0(param_1);
    *(undefined4 *)(&DAT_004d6f08 + iVar3 * 300 + iVar2 * 0x20) = puVar5[-1];
    iVar2 = FUN_004258d0(iVar4);
    iVar3 = FUN_004258a0(param_1);
    uVar1 = *puVar5;
    iVar4 = iVar4 + 1;
    puVar5 = puVar5 + 2;
    *(undefined4 *)(&DAT_004d6f0c + iVar3 * 300 + iVar2 * 0x20) = uVar1;
  } while (iVar4 < 6);
  return;
}


