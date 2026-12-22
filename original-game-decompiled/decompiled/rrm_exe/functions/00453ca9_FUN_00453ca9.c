
/* ==== FUN_00453ca9 @ 00453ca9 ==== 
 * signature: undefined __cdecl FUN_00453ca9(char * param_1, int param_2)
 * body: 00453ca9-00453ccd
 */

void __cdecl FUN_00453ca9(char *param_1,int param_2)

{
  size_t sVar1;
  
  if (param_2 != 0) {
    sVar1 = _strlen(param_1);
    FUN_0044df60((undefined4 *)(param_1 + param_2),(undefined4 *)param_1,sVar1 + 1);
  }
  return;
}


