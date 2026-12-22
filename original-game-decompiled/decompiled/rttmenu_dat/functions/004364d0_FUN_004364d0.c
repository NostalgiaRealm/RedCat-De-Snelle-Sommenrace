
/* ==== FUN_004364d0 @ 004364d0 ==== 
 * signature: undefined4 * __fastcall FUN_004364d0(int param_1)
 * body: 004364d0-00436613
 */

/* WARNING: Removing unreachable block (ram,0x004365ca) */
/* WARNING: Removing unreachable block (ram,0x004365e6) */
/* WARNING: Removing unreachable block (ram,0x004365ec) */
/* WARNING: Removing unreachable block (ram,0x004365c2) */
/* WARNING: Removing unreachable block (ram,0x004365f9) */

undefined4 * __fastcall FUN_004364d0(int param_1)

{
  int *unaff_EBX;
  undefined4 *unaff_EDI;
  undefined4 *unaff_retaddr;
  int *local_18;
  undefined4 uStack_14;
  void *local_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0044a9f7;
  pvStack_c = ExceptionList;
  local_10 = (void *)0x0;
  local_18 = (int *)0x0;
  local_4 = 1;
  ExceptionList = &pvStack_c;
  (**(code **)(**(int **)(param_1 + 0x51) + 0x48))(*(int **)(param_1 + 0x51),&local_18);
  if (unaff_EDI == (undefined4 *)0x0) {
    FUN_00423d00((byte *)s__s__d____Error_getting_IHTMLDocu_00469168);
    uStack_14 = 1;
    *unaff_retaddr = 0;
    pcStack_8 = (code *)((uint)pcStack_8 & 0xffffff00);
    if (unaff_EBX != (int *)0x0) {
      (**(code **)(*unaff_EBX + 8))(unaff_EBX);
    }
  }
  else {
    (**(code **)*unaff_EDI)(unaff_EDI,&DAT_0044cfd8,&stack0xffffffe4);
    pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,2);
    FUN_00423d00((byte *)s__s__d____Error_QI_IHTMLDocument2_00469134);
    uStack_14 = 1;
    *unaff_retaddr = 0;
    pcStack_8._0_1_ = 1;
    if (local_18 != (int *)0x0) {
      (**(code **)(*local_18 + 8))(local_18);
    }
  }
  ExceptionList = local_10;
  return unaff_retaddr;
}


