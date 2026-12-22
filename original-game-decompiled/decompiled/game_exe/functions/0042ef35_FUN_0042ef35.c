
/* ==== FUN_0042ef35 @ 0042ef35 ==== 
 * signature: undefined4 __cdecl FUN_0042ef35(int param_1, undefined4 * param_2)
 * body: 0042ef35-0042ef5a
 */

undefined4 __cdecl FUN_0042ef35(int param_1,undefined4 *param_2)

{
  int in_EAX;
  int iVar1;
  
  iVar1 = FUN_004461e0(param_1,in_EAX);
  if (iVar1 != 0) {
    *param_2 = DAT_004d5be8;
    return 1;
  }
  return 0;
}


