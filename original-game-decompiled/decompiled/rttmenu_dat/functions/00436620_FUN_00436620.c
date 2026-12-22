
/* ==== FUN_00436620 @ 00436620 ==== 
 * signature: undefined4 __fastcall FUN_00436620(int param_1)
 * body: 00436620-00436778
 */

/* WARNING: Removing unreachable block (ram,0x004366ab) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint __fastcall FUN_00436620(int param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int *local_18;
  int *local_14;
  int *piStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0044aa20;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_004364d0(param_1);
  local_4 = 0;
  piVar1 = local_14;
  if (local_14 == (int *)0x0) {
    FUN_00423d00((byte *)s__s__d____No_document_pointer_for_004691c8);
    piVar1 = piStack_10;
  }
  local_14 = (int *)0x0;
  (**(code **)(*piVar1 + 0x5c))(piVar1);
  if (&local_14 == (int **)0x0) {
    FUN_00423b10((byte *)s__s__d____No_frames_collection_004691a8);
    pcStack_8 = (code *)0xffffffff;
    if (local_18 != (int *)0x0) {
      uVar2 = (**(code **)(*local_18 + 8))(local_18);
      ExceptionList = local_14;
      return uVar2 & 0xffffff00;
    }
  }
  else {
    local_14 = (int *)0x0;
    (*pcRam00000020)(&local_14,&local_14);
    if (local_14 != (int *)0x0) {
      pcStack_8 = (code *)((uint)pcStack_8 & 0xffffff00);
      if (&local_14 != (int **)0x0) {
        (*(code *)local_14[2])(&local_14);
      }
      pcStack_8 = (code *)0xffffffff;
      uVar3 = 0;
      if (local_18 != (int *)0x0) {
        uVar3 = (**(code **)(*local_18 + 8))(local_18);
      }
      ExceptionList = piStack_10;
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    FUN_00423b10((byte *)s__s__d____Has_no_frames_00469190);
    pcStack_8 = (code *)((uint)pcStack_8 & 0xffffff00);
    if (&local_14 != (int **)0x0) {
      (*(code *)local_14[2])(&local_14);
    }
    pcStack_8 = (code *)0xffffffff;
    if (local_18 != (int *)0x0) {
      local_18 = (int *)(**(code **)(*local_18 + 8))(local_18);
    }
  }
  ExceptionList = piStack_10;
  return (uint)local_18 & 0xffffff00;
}


