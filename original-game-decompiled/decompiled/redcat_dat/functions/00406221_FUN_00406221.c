
/* ==== FUN_00406221 @ 00406221 ==== 
 * signature: char * __cdecl FUN_00406221(int param_1, LPCSTR param_2, undefined4 * param_3, char * param_4)
 * body: 00406221-00406271
 */

char * __cdecl FUN_00406221(int param_1,LPCSTR param_2,undefined4 *param_3,char *param_4)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = FUN_00406568(param_3,(undefined4 *)param_4,&param_4,&param_3);
  if (iVar1 == -1) {
    return (char *)0xffffffff;
  }
  pcVar2 = FUN_00406389(param_1,param_2,param_4,param_3);
  FUN_00401a89(param_4);
  FUN_00401a89(param_3);
  return pcVar2;
}


