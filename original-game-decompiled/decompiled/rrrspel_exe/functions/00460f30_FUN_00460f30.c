
/* ==== FUN_00460f30 @ 00460f30 ==== 
 * signature: undefined __cdecl FUN_00460f30(uint param_1)
 * body: 00460f30-00460fbf
 */

void __cdecl FUN_00460f30(uint param_1)

{
  void *this;
  void *local_1c;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_00481eab;
  local_10 = ExceptionList;
  if (DAT_0050d4ec == 0) {
    ExceptionList = &local_10;
    this = (void *)FUN_004718b0(0x46);
    local_8 = 0;
    if (this == (void *)0x0) {
      local_1c = (void *)0x0;
    }
    else {
      local_1c = FUN_00461820(this,param_1,s__d3d_viewport_ptr_0049fe20,s_viewport_t_0049fe14);
    }
    DAT_0050d4e8 = local_1c;
    DAT_0050d4ec = 1;
  }
  ExceptionList = local_10;
  return;
}


