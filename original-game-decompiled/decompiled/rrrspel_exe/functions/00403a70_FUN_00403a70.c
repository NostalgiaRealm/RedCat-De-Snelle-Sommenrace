
/* ==== FUN_00403a70 @ 00403a70 ==== 
 * signature: undefined4 __cdecl FUN_00403a70(undefined4 param_1, undefined4 param_2)
 * body: 00403a70-00403ae4
 */

undefined4 __cdecl FUN_00403a70(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  uVar1 = DAT_004dd320;
  iVar5 = 3;
  piVar3 = &DAT_004a82ac;
  do {
    if (*piVar3 == -1) break;
    piVar3 = piVar3 + 0x1b;
    iVar5 = iVar5 + 1;
  } while ((int)piVar3 < 0x4a87bc);
  iVar4 = iVar5 * 0x6c;
  if ((&DAT_004a8168)[iVar5 * 0x1b] == -1) {
    (&DAT_004a8168)[iVar5 * 0x1b] = param_1;
    uVar2 = DAT_004dd324;
    *(undefined4 *)(&DAT_004a816c + iVar4) = 0x13;
    *(undefined4 *)(&DAT_004a8170 + iVar4) = uVar1;
    (&DAT_004a819c)[iVar5 * 0x1b] = uVar2;
    (&DAT_004a8178)[iVar5 * 0x1b] = param_2;
    *(undefined4 *)(&DAT_004a8188 + iVar4) = 0;
    return 1;
  }
  return 0;
}


