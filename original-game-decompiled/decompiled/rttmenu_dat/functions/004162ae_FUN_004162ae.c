
/* ==== FUN_004162ae @ 004162ae ==== 
 * signature: uint __fastcall FUN_004162ae(uint param_1)
 * body: 004162ae-00416313
 */

uint __fastcall FUN_004162ae(uint param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = *(int *)(param_1 + 0x20) + 1;
  if ((iVar2 == 3) || (iVar2 < 3)) {
    puVar3 = (undefined4 *)(param_1 + 0x2c + *(int *)(param_1 + 0x20) * 0x10c);
    for (iVar2 = 0x43; register0x00000010 = (BADSPACEBASE *)((int)register0x00000010 + 4),
        iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *(undefined4 *)register0x00000010;
      puVar3 = puVar3 + 1;
    }
    iVar2 = *(int *)(param_1 + 0x20) + 1;
    *(int *)(param_1 + 0x20) = iVar2;
    uVar1 = CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
  else {
    uVar1 = param_1 & 0xffffff00;
  }
  return uVar1;
}


