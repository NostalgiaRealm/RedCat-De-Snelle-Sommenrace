
/* ==== FUN_004256d0 @ 004256d0 ==== 
 * signature: undefined __cdecl FUN_004256d0(int param_1)
 * body: 004256d0-00425769
 */

void __cdecl FUN_004256d0(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  iVar2 = FUN_00425310(param_1);
  iVar3 = FUN_00425340(0);
  uVar1 = *(uint *)(&DAT_004cf7c8 + iVar2 * 300 + iVar3 * 0x20);
  uVar4 = DAT_004d49d0 >> 0x18;
  iVar2 = FUN_00425310(param_1);
  uVar4 = uVar4 / *(uint *)(&DAT_004cf890 + iVar2 * 300);
  if (uVar4 == 0) {
    uVar4 = 1;
  }
  uVar5 = uVar1 >> 0x18;
  if (uVar5 != 0) {
    uVar5 = uVar5 - uVar4;
  }
  iVar2 = FUN_00425310(param_1);
  iVar3 = FUN_00425340(0);
  *(uint *)(&DAT_004cf7c8 + iVar2 * 300 + iVar3 * 0x20) = uVar5 << 0x18 | uVar1 & 0xffffff;
  return;
}


