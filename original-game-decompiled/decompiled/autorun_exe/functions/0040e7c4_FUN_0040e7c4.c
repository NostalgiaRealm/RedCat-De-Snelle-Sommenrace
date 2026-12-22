
/* ==== FUN_0040e7c4 @ 0040e7c4 ==== 
 * signature: undefined __register FUN_0040e7c4(int * param_1, undefined4 param_2, int * param_3)
 * body: 0040e7c4-0040e895
 */

void FUN_0040e7c4(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_4c;
  code *pcStack_48;
  code *pcStack_44;
  undefined4 uStack_40;
  code *pcStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  undefined *local_1c;
  undefined4 local_18;
  int *local_14;
  int *local_10;
  undefined4 local_c;
  int *local_8;
  
  puStack_2c = &stack0xfffffffc;
  local_18 = 0;
  local_1c = (undefined *)0x0;
  pcStack_30 = thunk_FUN_00402e18;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  puStack_38 = (undefined1 *)0x40e7f8;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  local_14 = (int *)FUN_00402974((int *)&PTR_FUN_0040b60c,'\x01',param_3);
  pcStack_3c = thunk_FUN_00402e18;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  pcStack_44 = (code *)0x40e817;
  puStack_38 = &stack0xfffffffc;
  (**(code **)(*local_8 + 0x38))(local_8,local_c,local_14);
  pcStack_44 = (code *)0x40e81f;
  FUN_0040bfd8(local_10);
  pcStack_48 = thunk_FUN_00402e18;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  pcStack_44 = (code *)&stack0xfffffffc;
  iVar1 = (**(code **)(*local_14 + 0x14))();
  if (-1 < iVar1 + -1) {
    iVar2 = 0;
    do {
      (**(code **)(*local_14 + 0xc))(local_14,iVar2,&local_1c,&local_18);
      (**(code **)*local_8)(local_8,local_c,local_1c);
      (**(code **)(*local_14 + 0xc))(local_14,iVar2,&local_1c,local_18);
      FUN_0040c9c4(local_10,local_1c,0);
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  *in_FS_OFFSET = uStack_4c;
  pcStack_44 = FUN_0040e89d;
  pcStack_48 = (code *)0x40e895;
  FUN_0040c094(local_10);
  return;
}


