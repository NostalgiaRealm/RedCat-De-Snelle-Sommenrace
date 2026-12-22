
/* ==== FUN_00430b80 @ 00430b80 ==== 
 * signature: bool __cdecl FUN_00430b80(int param_1, uint param_2)
 * body: 00430b80-00430b97
 */

bool __cdecl FUN_00430b80(int param_1,uint param_2)

{
  return *(byte *)(*(int *)(param_1 + 0xc) + 0x1c) == param_2;
}


