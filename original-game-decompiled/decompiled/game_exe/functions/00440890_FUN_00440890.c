
/* ==== FUN_00440890 @ 00440890 ==== 
 * signature: undefined __fastcall FUN_00440890(int param_1)
 * body: 00440890-004409d0
 */

void __fastcall FUN_00440890(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *local_48;
  int local_44;
  undefined4 local_40 [16];
  
  uVar4 = 0xffffffff;
  if ((*(int *)(param_1 + 0xac) == -1) || (*(int *)(param_1 + 0xa8) == -1)) {
    FUN_0044e025(DAT_005054c0 + *(int *)(param_1 + 8) * 0xa9);
  }
  else {
    iVar1 = *(int *)(param_1 + 8);
    iVar3 = *(int *)(DAT_005054c0 + iVar1 + iVar1 * 0xa8);
    iVar1 = DAT_005054c0 + iVar1 + iVar1 * 0xa8;
    if (iVar3 == 1) {
      uVar4 = *(undefined4 *)(iVar1 + 0x99);
    }
    else if (iVar3 != 2) goto LAB_00440932;
    *(int *)(iVar1 + 0x99) = *(int *)(param_1 + 0xac);
    FUN_0044e025(DAT_005054c0 + *(int *)(param_1 + 8) * 0xa9);
    *(undefined4 *)(DAT_005054c0 + *(int *)(param_1 + 8) * 0xa9 + 0x99) = uVar4;
  }
LAB_00440932:
  local_44 = 0;
  if (0 < *(int *)(param_1 + 0x6c)) {
    local_48 = (int *)(param_1 + 0x4c);
    do {
      iVar1 = *local_48 * 0xa9;
      FUN_0044dab4(DAT_005054c0 + iVar1);
      puVar5 = (undefined4 *)(DAT_005054c0 + 0x10 + iVar1);
      puVar2 = FUN_0044fd2d(local_40,(void *)(DAT_005054c0 + *(int *)(param_1 + 8) * 0xa9 + 0x10),
                            puVar5);
      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar5 = puVar5 + 1;
      }
      FUN_0044e025(DAT_005054c0 + iVar1);
      local_44 = local_44 + 1;
      local_48 = local_48 + 1;
    } while (local_44 < *(int *)(param_1 + 0x6c));
  }
  return;
}


