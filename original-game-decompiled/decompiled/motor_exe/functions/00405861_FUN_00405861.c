
/* ==== FUN_00405861 @ 00405861 ==== 
 * signature: char * __cdecl FUN_00405861(int param_1, LPCSTR param_2, undefined4 * param_3, char * param_4)
 * body: 00405861-004058b1
 */

char * __cdecl FUN_00405861(int param_1,LPCSTR param_2,undefined4 *param_3,char *param_4)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = FUN_00405ba8(param_3,(undefined4 *)param_4,&param_4,&param_3);
  if (iVar1 == -1) {
    return (char *)0xffffffff;
  }
  pcVar2 = FUN_004059c9(param_1,param_2,param_4,param_3);
  FUN_004019d6(param_4);
  FUN_004019d6(param_3);
  return pcVar2;
}


