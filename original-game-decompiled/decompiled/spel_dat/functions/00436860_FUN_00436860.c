
/* ==== FUN_00436860 @ 00436860 ==== 
 * signature: undefined __cdecl FUN_00436860(int param_1, char * param_2)
 * body: 00436860-00436889
 */

void __cdecl FUN_00436860(int param_1,char *param_2)

{
  undefined4 uVar1;
  
  if (param_2 != (char *)0x0) {
    uVar1 = FUN_00472150(&DAT_005006f4,param_2);
    *(undefined4 *)(DAT_00509728 + 0x18 + param_1 * 0xc4) = uVar1;
  }
  return;
}


