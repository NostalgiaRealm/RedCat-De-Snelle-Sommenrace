
/* ==== FUN_004196a8 @ 004196a8 ==== 
 * signature: undefined __cdecl FUN_004196a8(int * param_1, int * param_2, undefined1 param_3)
 * body: 004196a8-00419722
 */

void __cdecl FUN_004196a8(int *param_1,int *param_2,undefined1 param_3)

{
  size_t sVar1;
  
  *(undefined1 *)((int)param_1 + param_1[0xb] + param_1[0xc] * 0x65 + 0x50) = param_3;
  param_1[0xb] = param_1[0xb] + 1;
  sVar1 = _strlen((char *)((int)param_1 + param_1[0xc] * 0x65 + 0x50));
  if (sVar1 < (uint)param_1[0xb]) {
    *(undefined1 *)((int)param_1 + param_1[0xb] + param_1[0xc] * 0x65 + 0x50) = 0;
  }
  FUN_00419519(param_1,param_2);
  return;
}


