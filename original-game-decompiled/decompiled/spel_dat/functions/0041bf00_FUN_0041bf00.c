
/* ==== FUN_0041bf00 @ 0041bf00 ==== 
 * signature: undefined __cdecl FUN_0041bf00(char * param_1, int param_2)
 * body: 0041bf00-0041bf41
 */

void __cdecl FUN_0041bf00(char *param_1,int param_2)

{
  int iVar1;
  
  if (0 < param_2) {
    do {
      iVar1 = FUN_004366b0(param_1);
      *(int *)(param_1 + 0x40) = iVar1;
      if (iVar1 == -1) {
        FUN_00483730((byte *)s__s___d__Static_sample__s_not_fou_004ab398);
      }
      param_1 = param_1 + 0x44;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


