
/* ==== FUN_0042f765 @ 0042f765 ==== 
 * signature: undefined4 __cdecl FUN_0042f765(int param_1, undefined4 * param_2)
 * body: 0042f765-0042f78a
 */

undefined4 __cdecl FUN_0042f765(int param_1,undefined4 *param_2)

{
  int in_EAX;
  int iVar1;
  
  iVar1 = FUN_0044a840(param_1,in_EAX);
  if (iVar1 != 0) {
    *param_2 = DAT_004dd320;
    return 1;
  }
  return 0;
}


