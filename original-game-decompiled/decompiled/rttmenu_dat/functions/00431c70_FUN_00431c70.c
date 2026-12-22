
/* ==== FUN_00431c70 @ 00431c70 ==== 
 * signature: bool __cdecl FUN_00431c70(int param_1, uint param_2)
 * body: 00431c70-00431c87
 */

bool __cdecl FUN_00431c70(int param_1,uint param_2)

{
  return *(byte *)(*(int *)(param_1 + 0xc) + 0xc) == param_2;
}


