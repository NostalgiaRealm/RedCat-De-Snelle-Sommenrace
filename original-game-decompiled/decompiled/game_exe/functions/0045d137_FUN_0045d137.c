
/* ==== FUN_0045d137 @ 0045d137 ==== 
 * signature: undefined4 * __thiscall FUN_0045d137(undefined4 * param_1, undefined4 * param_2)
 * body: 0045d137-0045d26c
 */

undefined4 * __thiscall FUN_0045d137(undefined4 *param_1,undefined4 *param_2)

{
  uint *_Str;
  size_t sVar1;
  undefined4 *_Size;
  undefined4 uVar2;
  undefined4 *extraout_ECX;
  
  _Str = (uint *)FUN_0045d5e0(param_2);
  sVar1 = _strlen((char *)_Str);
  _Size = (undefined4 *)(sVar1 + 1);
  if (param_1 != param_2) {
    if ((int)_Size < 1) {
      FUN_004611f0(s__s__d____error_assignment_to_a_n_00498c60);
    }
    if (param_1[1] == 0) {
      uVar2 = FUN_0046cf20((uint)_Size);
      *param_1 = uVar2;
      _memset((void *)*param_1,0,(size_t)_Size);
      FUN_0046efc0((uint *)*param_1,_Str);
      param_1[2] = _Size;
      param_1[1] = 1;
      param_1 = _Size;
    }
    else if (param_1[1] == 1) {
      FUN_0046cd30((undefined *)*param_1);
      uVar2 = FUN_0046cf20((uint)_Size);
      *param_1 = uVar2;
      _memset((void *)*param_1,0,(size_t)_Size);
      FUN_0046efc0((uint *)*param_1,_Str);
      param_1[2] = _Size;
      param_1[1] = 1;
    }
    else {
      FUN_004611f0(s__s__d____unknown_string_status_00498c9c);
      param_1 = extraout_ECX;
    }
  }
  return param_1;
}


