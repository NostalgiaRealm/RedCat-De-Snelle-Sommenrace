
/* ==== FUN_00461ab7 @ 00461ab7 ==== 
 * signature: undefined4 * __thiscall FUN_00461ab7(undefined4 * param_1, undefined4 * param_2)
 * body: 00461ab7-00461bec
 */

undefined4 * __thiscall FUN_00461ab7(undefined4 *param_1,undefined4 *param_2)

{
  uint *_Str;
  size_t sVar1;
  undefined4 *_Size;
  undefined4 uVar2;
  undefined4 *extraout_ECX;
  
  _Str = (uint *)FUN_00461f60(param_2);
  sVar1 = _strlen((char *)_Str);
  _Size = (undefined4 *)(sVar1 + 1);
  if (param_1 != param_2) {
    if ((int)_Size < 1) {
      FUN_00465b80(s__s__d____error_assignment_to_a_n_004a0318);
    }
    if (param_1[1] == 0) {
      uVar2 = FUN_004718b0((uint)_Size);
      *param_1 = uVar2;
      _memset((void *)*param_1,0,(size_t)_Size);
      FUN_00473ce0((uint *)*param_1,_Str);
      param_1[2] = _Size;
      param_1[1] = 1;
      param_1 = _Size;
    }
    else if (param_1[1] == 1) {
      FUN_004717a0((undefined *)*param_1);
      uVar2 = FUN_004718b0((uint)_Size);
      *param_1 = uVar2;
      _memset((void *)*param_1,0,(size_t)_Size);
      FUN_00473ce0((uint *)*param_1,_Str);
      param_1[2] = _Size;
      param_1[1] = 1;
    }
    else {
      FUN_00465b80(s__s__d____unknown_string_status_004a0354);
      param_1 = extraout_ECX;
    }
  }
  return param_1;
}


