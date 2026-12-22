
/* ==== FUN_004057c9 @ 004057c9 ==== 
 * signature: undefined __cdecl FUN_004057c9(undefined4 * param_1)
 * body: 004057c9-004057f1
 */

void __cdecl FUN_004057c9(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = DAT_0046c538 * 10;
  *(undefined4 *)(&DAT_0046c970 + iVar1) = *param_1;
  *(undefined4 *)(&DAT_0046c974 + iVar1) = param_1[1];
  *(undefined2 *)(&DAT_0046c978 + iVar1) = *(undefined2 *)(param_1 + 2);
  return;
}


