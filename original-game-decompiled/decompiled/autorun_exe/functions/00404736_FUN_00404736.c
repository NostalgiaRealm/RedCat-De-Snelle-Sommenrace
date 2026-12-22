
/* ==== FUN_00404736 @ 00404736 ==== 
 * signature: undefined __register FUN_00404736(undefined4 * param_1, int * param_2)
 * body: 00404736-00404737
 */

void FUN_00404736(undefined4 *param_1,int *param_2)

{
  HINSTANCE hInstance;
  uint uVar1;
  UINT uID;
  CHAR *lpBuffer;
  int cchBufferMax;
  CHAR aCStack_408 [1024];
  
  lpBuffer = aCStack_408;
  if (param_1 != (undefined4 *)0x0) {
    if ((int)param_1[1] < 0x10000) {
      cchBufferMax = 0x400;
      uID = param_1[1];
      hInstance = (HINSTANCE)FUN_004043c0(*(int *)*param_1);
      uVar1 = LoadStringA(hInstance,uID,lpBuffer,cchBufferMax);
      FUN_0040343c(param_2,(undefined4 *)aCStack_408,uVar1);
    }
    else {
      FUN_0040350c(param_2,(char *)param_1[1]);
    }
  }
  return;
}


