
/* ==== FUN_00425c60 @ 00425c60 ==== 
 * signature: undefined __cdecl FUN_00425c60(int param_1)
 * body: 00425c60-00425cf9
 */

void __cdecl FUN_00425c60(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  iVar2 = FUN_004258a0(param_1);
  iVar3 = FUN_004258d0(0);
  uVar1 = *(uint *)(&DAT_004d6f00 + iVar2 * 300 + iVar3 * 0x20);
  uVar4 = DAT_004dc108 >> 0x18;
  iVar2 = FUN_004258a0(param_1);
  uVar4 = uVar4 / *(uint *)(&DAT_004d6fc8 + iVar2 * 300);
  if (uVar4 == 0) {
    uVar4 = 1;
  }
  uVar5 = uVar1 >> 0x18;
  if (uVar5 != 0) {
    uVar5 = uVar5 - uVar4;
  }
  iVar2 = FUN_004258a0(param_1);
  iVar3 = FUN_004258d0(0);
  *(uint *)(&DAT_004d6f00 + iVar2 * 300 + iVar3 * 0x20) = uVar5 << 0x18 | uVar1 & 0xffffff;
  return;
}


