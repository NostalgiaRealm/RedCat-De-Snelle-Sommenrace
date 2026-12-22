
/* ==== FUN_004039f0 @ 004039f0 ==== 
 * signature: undefined4 __cdecl FUN_004039f0(undefined4 param_1, undefined4 param_2)
 * body: 004039f0-00403a64
 */

undefined4 __cdecl FUN_004039f0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  uVar1 = DAT_004d5be8;
  iVar5 = 3;
  piVar3 = &DAT_004a0b6c;
  do {
    if (*piVar3 == -1) break;
    piVar3 = piVar3 + 0x1b;
    iVar5 = iVar5 + 1;
  } while ((int)piVar3 < 0x4a107c);
  iVar4 = iVar5 * 0x6c;
  if ((&DAT_004a0a28)[iVar5 * 0x1b] == -1) {
    (&DAT_004a0a28)[iVar5 * 0x1b] = param_1;
    uVar2 = DAT_004d5bec;
    *(undefined4 *)(&DAT_004a0a2c + iVar4) = 0x13;
    *(undefined4 *)(&DAT_004a0a30 + iVar4) = uVar1;
    (&DAT_004a0a5c)[iVar5 * 0x1b] = uVar2;
    (&DAT_004a0a38)[iVar5 * 0x1b] = param_2;
    *(undefined4 *)(&DAT_004a0a48 + iVar4) = 0;
    return 1;
  }
  return 0;
}


