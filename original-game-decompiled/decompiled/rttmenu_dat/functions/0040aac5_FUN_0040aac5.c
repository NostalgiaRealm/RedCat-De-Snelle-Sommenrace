
/* ==== FUN_0040aac5 @ 0040aac5 ==== 
 * signature: undefined4 __cdecl FUN_0040aac5(int param_1, char * param_2, int param_3)
 * body: 0040aac5-0040ab26
 */

undefined4 __cdecl FUN_0040aac5(int param_1,char *param_2,int param_3)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x3c);
  if (*(int *)(param_1 + 0x3c) < 0x21) {
    _strncpy((char *)(param_1 + 0x44 + *(int *)(param_1 + 0x3c) * 0x51),param_2,0x50);
    *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
    if (param_3 != 0) {
      FUN_0040a7a7(param_1);
    }
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


