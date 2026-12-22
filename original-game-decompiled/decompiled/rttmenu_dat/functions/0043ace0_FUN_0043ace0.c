
/* ==== FUN_0043ace0 @ 0043ace0 ==== 
 * signature: undefined4 * __cdecl FUN_0043ace0(LPCSTR param_1, int * param_2)
 * body: 0043ace0-0043aefe
 */

/* WARNING: Removing unreachable block (ram,0x0043ad4d) */

undefined4 * __cdecl FUN_0043ace0(LPCSTR param_1,int *param_2)

{
  undefined4 *puVar1;
  BSTR bstrString;
  int *unaff_EBP;
  int *unaff_retaddr;
  int *local_2c;
  int *local_28;
  _union_2683 _Stack_24;
  void *pvStack_14;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 *local_4;
  
  pcStack_8 = FUN_0044b077;
  pvStack_c = ExceptionList;
  local_28 = (int *)0x0;
  local_2c = (int *)0x0;
  local_4 = (undefined4 *)0x2;
  ExceptionList = &pvStack_c;
  (**(code **)(*param_2 + 0x20))(param_2,&local_2c);
  if (unaff_EBP == (int *)0x0) {
    FUN_00423b10((byte *)s_Error_getting_all_00469874);
    puVar1 = local_4;
    *local_4 = 0;
    pvStack_c = (void *)((uint)pvStack_c & 0xffffff00);
    if (param_2 == (int *)0x0) {
      ExceptionList = pvStack_14;
      return local_4;
    }
    (**(code **)(*param_2 + 8))(param_2);
    ExceptionList = (void *)_Stack_24._12_4_;
    return puVar1;
  }
  bstrString = FUN_0041ba40(param_1,-1);
  pvStack_c._0_1_ = 3;
  _Stack_24._0_4_ = (uint)_Stack_24.n2.wReserved1 << 0x10;
  ATL::CComVariant::operator=((CComVariant *)&_Stack_24.n2,bstrString);
  local_2c = (int *)0x0;
  pvStack_c._0_1_ = 5;
  (**(code **)(*unaff_EBP + 0x30))
            (unaff_EBP,_Stack_24._0_4_,_Stack_24.decVal.Hi32,_Stack_24._8_4_,_Stack_24._12_4_,
             &local_2c);
  puVar1 = local_4;
  if (local_2c == (int *)0x0) {
    *local_4 = 0;
    VariantClear((VARIANTARG *)&_Stack_24.n2);
    SysFreeString(bstrString);
  }
  else {
    local_28 = (int *)0x0;
    (**(code **)*local_2c)(local_2c,&DAT_0044c898,&local_28);
    puVar1 = local_4;
    pvStack_c._0_1_ = 6;
    if (local_28 != (int *)0x0) {
      *local_4 = local_28;
      (**(code **)(*local_28 + 4))(local_28);
      pvStack_c._0_1_ = 5;
      if (local_28 != (int *)0x0) {
        (**(code **)(*local_28 + 8))(local_28);
      }
      pvStack_c._0_1_ = 4;
      if (local_2c != (int *)0x0) {
        (**(code **)(*local_2c + 8))(local_2c);
      }
      VariantClear((VARIANTARG *)&_Stack_24.n2);
      SysFreeString(bstrString);
      pvStack_c._0_1_ = 1;
      if (unaff_EBP != (int *)0x0) {
        (**(code **)(*unaff_EBP + 8))(unaff_EBP);
      }
      goto joined_r0x0043aee2;
    }
    *local_4 = 0;
    pvStack_c._0_1_ = 4;
    if (local_2c != (int *)0x0) {
      (**(code **)(*local_2c + 8))(local_2c);
    }
    VariantClear((VARIANTARG *)&_Stack_24.n2);
    SysFreeString(bstrString);
  }
  if (unaff_EBP != (int *)0x0) {
    pvStack_c._0_1_ = 1;
    (**(code **)(*unaff_EBP + 8))(unaff_EBP);
  }
joined_r0x0043aee2:
  if (unaff_retaddr != (int *)0x0) {
    pvStack_c = (void *)((uint)pvStack_c._1_3_ << 8);
    (**(code **)(*unaff_retaddr + 8))(unaff_retaddr);
  }
  ExceptionList = pvStack_14;
  return puVar1;
}


