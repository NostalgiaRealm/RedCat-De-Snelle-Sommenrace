
/* ==== FUN_00403203 @ 00403203 ==== 
 * signature: undefined4 __cdecl FUN_00403203(undefined4 param_1)
 * body: 00403203-0040321d
 */

undefined4 __cdecl FUN_00403203(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_00407ed8 != (code *)0x0) {
    iVar1 = (*DAT_00407ed8)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}


