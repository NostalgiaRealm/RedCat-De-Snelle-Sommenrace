
/* ==== FUN_00442880 @ 00442880 ==== 
 * signature: undefined4 __fastcall FUN_00442880(int param_1)
 * body: 00442880-004429d8
 */

/* WARNING: Removing unreachable block (ram,0x0044290b) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint __fastcall FUN_00442880(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *unaff_EBX;
  void *local_18;
  int *local_14;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0045a160;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00442730(param_1);
  local_4 = 0;
  if (local_14 == (int *)0x0) {
    FUN_004265ba((byte *)s__s__d____No_document_pointer_for_00473850);
  }
  local_18 = (void *)0x0;
  local_4 = CONCAT31(local_4._1_3_,1);
  (**(code **)(*local_14 + 0x5c))(local_14);
  if (&local_18 == (void **)0x0) {
    FUN_004262e6((byte *)s__s__d____No_frames_collection_00473830);
    pvStack_c = (void *)0xffffffff;
    if (unaff_EBX != (int *)0x0) {
      uVar1 = (**(code **)(*unaff_EBX + 8))(unaff_EBX);
      ExceptionList = local_18;
      return uVar1 & 0xffffff00;
    }
  }
  else {
    local_18 = (void *)0x0;
    (*pcRam00000020)(&local_18,&local_18);
    if (local_18 != (void *)0x0) {
      pvStack_c = (void *)((uint)pvStack_c & 0xffffff00);
      if (&local_18 != (void **)0x0) {
        (**(code **)((int)local_18 + 8))(&local_18);
      }
      pvStack_c = (void *)0xffffffff;
      uVar2 = 0;
      if (unaff_EBX != (int *)0x0) {
        uVar2 = (**(code **)(*unaff_EBX + 8))(unaff_EBX);
      }
      ExceptionList = local_14;
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    FUN_004262e6((byte *)s__s__d____Has_no_frames_00473818);
    pvStack_c = (void *)((uint)pvStack_c & 0xffffff00);
    if (&local_18 != (void **)0x0) {
      (**(code **)((int)local_18 + 8))(&local_18);
    }
    pvStack_c = (void *)0xffffffff;
    if (unaff_EBX != (int *)0x0) {
      unaff_EBX = (int *)(**(code **)(*unaff_EBX + 8))(unaff_EBX);
    }
  }
  ExceptionList = local_14;
  return (uint)unaff_EBX & 0xffffff00;
}


