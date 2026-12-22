
/* ==== FUN_00413bfe @ 00413bfe ==== 
 * signature: uint __cdecl FUN_00413bfe(int param_1, int param_2)
 * body: 00413bfe-00413c1a
 */

uint __cdecl FUN_00413bfe(int param_1,int param_2)

{
  uint in_EAX;
  uint uVar1;
  
  if (param_1 == 0) {
    uVar1 = in_EAX & 0xffffff00;
  }
  else {
    uVar1 = (uint)(*(int *)(param_1 + 0x10) == param_2);
  }
  return uVar1;
}


