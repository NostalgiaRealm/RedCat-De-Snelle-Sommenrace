
/* ==== FUN_004621ee @ 004621ee ==== 
 * signature: int __cdecl FUN_004621ee(int * param_1, int * param_2)
 * body: 004621ee-004622be
 */

int __cdecl FUN_004621ee(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  
  iVar2 = *param_2;
  iVar1 = DAT_0049e75c;
  if (param_2[1] <= param_1[1]) {
    if (param_2[1] < param_1[1]) {
      iVar1 = -DAT_0049e75c;
    }
    else {
      iVar1 = FUN_00453460(&DAT_0050d0e0,*param_1);
      fVar3 = FUN_004622c0(iVar1 + 0xc);
      iVar2 = FUN_00453460(&DAT_0050d0e0,iVar2);
      fVar4 = FUN_004622c0(iVar2 + 0xc);
      iVar1 = DAT_0049e75c;
      if ((float)fVar4 <= (float)fVar3) {
        if ((float)fVar3 <= (float)fVar4) {
          iVar1 = 0;
        }
        else {
          iVar1 = -DAT_0049e75c;
        }
      }
    }
  }
  return iVar1;
}


