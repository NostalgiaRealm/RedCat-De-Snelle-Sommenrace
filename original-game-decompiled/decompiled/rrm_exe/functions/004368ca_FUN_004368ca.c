
/* ==== FUN_004368ca @ 004368ca ==== 
 * signature: undefined4 __cdecl FUN_004368ca(LPCSTR param_1, int * param_2, int * param_3)
 * body: 004368ca-00436947
 */

undefined4 __cdecl FUN_004368ca(LPCSTR param_1,int *param_2,int *param_3)

{
  FILE *pFVar1;
  undefined4 uVar2;
  char local_84 [4];
  short local_80;
  short local_7e;
  short local_7c;
  short local_7a;
  
  pFVar1 = (FILE *)FUN_0042bbc9(param_1);
  if (pFVar1 == (FILE *)0x0) {
    uVar2 = 1000;
  }
  else {
    FUN_0044e4a2(local_84,0x80,1,(int *)pFVar1);
    *param_3 = ((int)local_7a - (int)local_7e) + 1;
    *param_2 = ((int)local_7c - (int)local_80) + 1;
    FUN_0042bd80(pFVar1);
    uVar2 = 0;
  }
  return uVar2;
}


