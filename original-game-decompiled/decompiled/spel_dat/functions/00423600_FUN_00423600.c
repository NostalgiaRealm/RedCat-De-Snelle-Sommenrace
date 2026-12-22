
/* ==== FUN_00423600 @ 00423600 ==== 
 * signature: undefined __cdecl FUN_00423600(int param_1)
 * body: 00423600-004236c5
 */

void __cdecl FUN_00423600(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(DAT_00530b40 + DAT_004c3e18 * 4);
  *(int *)(iVar2 + 0x60) = param_1;
  uVar1 = *(undefined4 *)(param_1 * 0x48 + DAT_00530730);
  *(undefined4 *)(iVar2 + 0x58) = 1;
  *(undefined4 *)(iVar2 + 0x48) = uVar1;
  if (*(int *)(iVar2 + 0x5c) == 1) {
    *(undefined4 *)(iVar2 + 0x58) = 0;
    (**(code **)(**(int **)(iVar2 + 0x54) + 0xc))(*(int **)(iVar2 + 0x54),iVar2);
  }
  if (DAT_00530b04 != param_1) {
    DAT_00530b04 = param_1;
    iVar2 = (**(code **)(*DAT_00530acc + 0x5c))
                      (DAT_00530acc,1,*(undefined4 *)(param_1 * 0x48 + DAT_00530730));
    if (iVar2 != 0) {
      FUN_0047e280(iVar2);
      FUN_00483730((byte *)s__s__d_____TEXTURE__error_setting_004ade60);
    }
  }
  iVar2 = (**(code **)(*DAT_00530acc + 0x74))(DAT_00530acc,6,3,&DAT_004d2a18,4,1);
  if (iVar2 != 0) {
    FUN_00483730((byte *)s__s__d__DP_error_004af1e0);
  }
  return;
}


