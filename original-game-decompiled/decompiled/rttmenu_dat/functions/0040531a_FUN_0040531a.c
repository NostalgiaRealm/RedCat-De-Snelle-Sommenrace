
/* ==== FUN_0040531a @ 0040531a ==== 
 * signature: int __cdecl FUN_0040531a(void * param_1, undefined1 * param_2)
 * body: 0040531a-00405351
 */

int __cdecl FUN_0040531a(void *param_1,undefined1 *param_2)

{
  int iVar1;
  
  iVar1 = FUN_00405352(param_1);
  if (iVar1 != 0x40) {
    *param_2 = 1;
    *(int *)(param_2 + 5) = iVar1;
    param_2[9] = 0;
  }
  return iVar1;
}


