
/* ==== FUN_0040bb40 @ 0040bb40 ==== 
 * signature: undefined __cdecl FUN_0040bb40(int param_1)
 * body: 0040bb40-0040bc00
 */

void __cdecl FUN_0040bb40(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = param_1 * 0x24;
  iVar3 = (&DAT_004a1148)[param_1 * 9];
  iVar1 = *(int *)(DAT_004de6c8 + 0x20 + iVar3 * 0xb0);
  iVar2 = FUN_00433080(*(int *)(&DAT_004a115c + iVar4));
  if (*(int *)(&DAT_004a1158 + iVar4) == *(int *)(&DAT_004da3d4 + iVar2 * 0x340)) {
    *(undefined4 *)(DAT_004de6c8 + 0x8c + iVar3 * 0xb0) = 0;
    iVar3 = iVar1 * 0x50 + DAT_004e0410;
    if ((((*(int *)(iVar3 + 0x24) < 2) && (iVar3 = *(int *)(iVar3 + 0x20), iVar3 != -1)) &&
        (iVar3 = iVar3 * 0x50 + DAT_004e0410, *(int *)(iVar3 + 0x24) < 1)) &&
       ((iVar3 = *(int *)(iVar3 + 0x20), iVar3 != -1 &&
        (*(int *)(iVar3 * 0x50 + 0x24 + DAT_004e0410) < 1)))) {
      *(undefined4 *)(&DAT_004a114c + iVar4) = 0;
      *(undefined4 *)((&DAT_004a1148)[param_1 * 9] * 0xb0 + 0x84 + DAT_004de6c8) = 0x41200000;
    }
  }
  return;
}


