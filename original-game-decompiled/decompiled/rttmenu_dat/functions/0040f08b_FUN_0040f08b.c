
/* ==== FUN_0040f08b @ 0040f08b ==== 
 * signature: undefined4 __cdecl FUN_0040f08b(int param_1, int param_2)
 * body: 0040f08b-0040f0ca
 */

undefined4 __cdecl FUN_0040f08b(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x49) == *(int *)(param_2 + 0x49)) {
    uVar1 = 0;
  }
  else if (*(int *)(param_2 + 0x49) < *(int *)(param_1 + 0x49)) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


