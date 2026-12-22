
/* ==== FUN_00492994 @ 00492994 ==== 
 * signature: undefined __cdecl FUN_00492994(char * param_1, int param_2)
 * body: 00492994-004929b8
 */

void __cdecl FUN_00492994(char *param_1,int param_2)

{
  size_t sVar1;
  
  if (param_2 != 0) {
    sVar1 = _strlen(param_1);
    FUN_00490b40((undefined4 *)(param_1 + param_2),(undefined4 *)param_1,sVar1 + 1);
  }
  return;
}


