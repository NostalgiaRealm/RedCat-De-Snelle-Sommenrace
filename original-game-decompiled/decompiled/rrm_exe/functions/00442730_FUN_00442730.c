
/* ==== FUN_00442730 @ 00442730 ==== 
 * signature: undefined4 * __fastcall FUN_00442730(int param_1)
 * body: 00442730-00442873
 */

/* WARNING: Removing unreachable block (ram,0x0044282a) */
/* WARNING: Removing unreachable block (ram,0x0044280f) */
/* WARNING: Removing unreachable block (ram,0x00442846) */
/* WARNING: Removing unreachable block (ram,0x0044284c) */
/* WARNING: Removing unreachable block (ram,0x00442859) */
/* WARNING: Removing unreachable block (ram,0x004427af) */

undefined4 * __fastcall FUN_00442730(int param_1)

{
  int *unaff_EDI;
  undefined4 *puVar1;
  undefined4 local_18;
  void *pvStack_14;
  undefined4 local_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 *local_4;
  
  pcStack_8 = FUN_0045a137;
  pvStack_c = ExceptionList;
  local_10 = 0;
  local_18 = 0;
  local_4 = (undefined4 *)0x1;
  ExceptionList = &pvStack_c;
  (**(code **)(**(int **)(param_1 + 0x51) + 0x48))(*(int **)(param_1 + 0x51),&local_18);
  if (unaff_EDI == (int *)0x0) {
    FUN_004265ba((byte *)s__s__d____Error_getting_IHTMLDocu_004737f0);
    *local_4 = 0;
    puVar1 = local_4;
  }
  else {
    (**(code **)*unaff_EDI)(unaff_EDI,&DAT_0045c438,&stack0xffffffe4);
    pvStack_c._0_1_ = 2;
    FUN_004265ba((byte *)s__s__d____Error_QI_IHTMLDocument2_004737bc);
    puVar1 = local_4;
    *local_4 = 0;
    local_18 = 1;
    pvStack_c = (void *)((uint)pvStack_c._1_3_ << 8);
    if (unaff_EDI != (int *)0x0) {
      (**(code **)(*unaff_EDI + 8))(unaff_EDI);
    }
  }
  ExceptionList = pvStack_14;
  return puVar1;
}


