
/* ==== FUN_0045c5b0 @ 0045c5b0 ==== 
 * signature: undefined __cdecl FUN_0045c5b0(uint param_1)
 * body: 0045c5b0-0045c63f
 */

void __cdecl FUN_0045c5b0(uint param_1)

{
  void *this;
  void *local_1c;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_0047c95b;
  local_10 = ExceptionList;
  if (DAT_00505b74 == 0) {
    ExceptionList = &local_10;
    this = (void *)FUN_0046cf20(0x46);
    local_8 = 0;
    if (this == (void *)0x0) {
      local_1c = (void *)0x0;
    }
    else {
      local_1c = FUN_0045cea0(this,param_1,s__d3d_viewport_ptr_00498768,s_viewport_t_0049875c);
    }
    DAT_00505b70 = local_1c;
    DAT_00505b74 = 1;
  }
  ExceptionList = local_10;
  return;
}


