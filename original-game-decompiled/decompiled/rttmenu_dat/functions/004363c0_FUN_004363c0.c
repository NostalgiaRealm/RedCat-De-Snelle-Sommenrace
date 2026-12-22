
/* ==== FUN_004363c0 @ 004363c0 ==== 
 * signature: undefined4 * __thiscall FUN_004363c0(void * this, undefined4 * param_1)
 * body: 004363c0-004364c8
 */

undefined4 * __thiscall FUN_004363c0(void *this,undefined4 *param_1)

{
  int *unaff_EBX;
  undefined4 *unaff_retaddr;
  int *local_18;
  int *local_14;
  undefined4 local_10;
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0044a9b7;
  pvStack_c = ExceptionList;
  local_10 = 0;
  ExceptionList = &pvStack_c;
  FUN_004364d0((int)this);
  local_4._0_1_ = 1;
  local_4._1_3_ = 0;
  if (local_14 == (int *)0x0) {
    FUN_00423b10((byte *)s__s__d____Error_getting_IHTMLDocu_004690d4);
  }
  else {
    local_18 = (int *)0x0;
    local_4._0_1_ = 2;
    local_4._1_3_ = 0;
    (**(code **)(*local_14 + 0x1b0))(local_14,&local_18);
    if (unaff_EBX != (int *)0x0) {
      *unaff_retaddr = unaff_EBX;
      (**(code **)(*unaff_EBX + 4))(unaff_EBX);
      local_10 = 1;
      local_4._0_1_ = 1;
      param_1 = unaff_retaddr;
      if (local_18 != (int *)0x0) {
        (**(code **)(*local_18 + 8))(local_18);
      }
      goto joined_r0x004364ac;
    }
    FUN_00423d00((byte *)s__s__d____Error_QI_IHTMLWindow2__f_004690fc);
    local_4._0_1_ = 1;
    if (local_18 != (int *)0x0) {
      (**(code **)(*local_18 + 8))(local_18);
    }
  }
  *param_1 = 0;
  local_10 = 1;
joined_r0x004364ac:
  if (local_14 != (int *)0x0) {
    local_4 = (uint)local_4._1_3_ << 8;
    (**(code **)(*local_14 + 8))(local_14);
  }
  ExceptionList = pvStack_c;
  return param_1;
}


