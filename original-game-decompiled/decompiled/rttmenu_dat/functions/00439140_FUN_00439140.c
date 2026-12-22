
/* ==== FUN_00439140 @ 00439140 ==== 
 * signature: undefined4 __stdcall FUN_00439140(int * param_1, int param_2)
 * body: 00439140-00439391
 */

undefined4 FUN_00439140(int *param_1,int param_2)

{
  short sVar1;
  ULONG UVar2;
  undefined4 unaff_EBP;
  undefined4 *in_stack_00000018;
  _union_2683 local_1c;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0044ace8;
  local_c = ExceptionList;
  local_1c._0_4_ = local_1c._0_4_ & 0xffff0000;
  local_4 = 0;
  if (param_2 < -0x25b) {
    if (param_2 == -0x25c) {
      ExceptionList = &local_c;
      (**(code **)(*param_1 + 0x30))(param_1);
      VariantClear((VARIANTARG *)&stack0xffffffe0);
      ExceptionList = (void *)local_1c._12_4_;
      return 0;
    }
    if (param_2 < -0x25e) {
      if (param_2 == -0x25f) {
        ExceptionList = &local_c;
        (**(code **)(*param_1 + 0x40))(param_1);
        VariantClear((VARIANTARG *)&stack0xffffffe0);
        ExceptionList = (void *)local_1c._12_4_;
        return 0;
      }
      if (param_2 == -0x7ffefff8) {
        ExceptionList = &local_c;
        (**(code **)(*param_1 + 0x34))(param_1);
        VariantClear((VARIANTARG *)&stack0xffffffe0);
        ExceptionList = (void *)local_1c._12_4_;
        return 0;
      }
      if (param_2 == -0x7ffefff7) {
        ExceptionList = &local_c;
        (**(code **)(*param_1 + 0x38))(param_1);
        VariantClear((VARIANTARG *)&stack0xffffffe0);
        ExceptionList = (void *)local_1c._12_4_;
        return 0;
      }
    }
    else if (param_2 == -0x25d) {
      ExceptionList = &local_c;
      (**(code **)(*param_1 + 0x3c))(param_1);
      VariantClear((VARIANTARG *)&stack0xffffffe0);
      ExceptionList = (void *)local_1c._12_4_;
      return 0;
    }
  }
  else {
    switch(param_2) {
    case -0x25b:
      ExceptionList = &local_c;
      (**(code **)(*param_1 + 0x28))(param_1);
      VariantClear((VARIANTARG *)&stack0xffffffe0);
      ExceptionList = (void *)local_1c._12_4_;
      return 0;
    case -0x25a:
      ExceptionList = &local_c;
      (**(code **)(*param_1 + 0x2c))(param_1);
      VariantClear((VARIANTARG *)&stack0xffffffe0);
      ExceptionList = (void *)local_1c._12_4_;
      return 0;
    case -0x259:
      ExceptionList = &local_c;
      (**(code **)(*param_1 + 0x24))(param_1);
      VariantClear((VARIANTARG *)&stack0xffffffe0);
      ExceptionList = (void *)local_1c._12_4_;
      return 0;
    case -600:
      ExceptionList = &local_c;
      FUN_00423b10((byte *)s_Click_004697f0);
      sVar1 = (**(code **)(*param_1 + 0x20))(param_1);
      if ((short)unaff_EBP != 0xb) {
        UVar2 = VariantClear((VARIANTARG *)&stack0xffffffe0);
        if ((int)UVar2 < 0) {
          local_1c.decVal.Hi32 = UVar2;
        }
        unaff_EBP._2_2_ = (undefined2)((uint)unaff_EBP >> 0x10);
        unaff_EBP._0_2_ = 0xb;
      }
      *in_stack_00000018 = unaff_EBP;
      local_1c.n2.wReserved2 = -(ushort)(sVar1 == -1);
      in_stack_00000018[1] = local_1c._0_4_;
      in_stack_00000018[2] = local_1c.decVal.Hi32;
      in_stack_00000018[3] = local_1c._8_4_;
      VariantClear((VARIANTARG *)&stack0xffffffe0);
      ExceptionList = (void *)local_1c._12_4_;
      return 0;
    }
  }
  ExceptionList = &local_c;
  VariantClear((VARIANTARG *)&local_1c.n2);
  ExceptionList = local_c;
  return 0x80004001;
}


