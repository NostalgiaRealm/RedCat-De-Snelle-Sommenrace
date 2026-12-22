
/* ==== FUN_100191ed @ 100191ed ==== 
 * signature: undefined __stdcall FUN_100191ed(LPCSTR param_1, UINT param_2, int param_3)
 * body: 100191ed-10019224
 */

void FUN_100191ed(LPCSTR param_1,UINT param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_10019ba4();
  if (*(int **)(iVar1 + 4) == (int *)0x0) {
    FUN_10019106((void *)0x0,param_1,param_2,param_3);
  }
  else {
    (**(code **)(**(int **)(iVar1 + 4) + 0x8c))(param_1,param_2,param_3);
  }
  return;
}


