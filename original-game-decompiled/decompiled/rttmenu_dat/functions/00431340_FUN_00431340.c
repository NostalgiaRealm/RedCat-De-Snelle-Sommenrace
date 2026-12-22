
/* ==== FUN_00431340 @ 00431340 ==== 
 * signature: bool __cdecl FUN_00431340(int param_1, uint param_2)
 * body: 00431340-00431357
 */

bool __cdecl FUN_00431340(int param_1,uint param_2)

{
  return *(byte *)(*(int *)(param_1 + 0xc) + 0x10) == param_2;
}


