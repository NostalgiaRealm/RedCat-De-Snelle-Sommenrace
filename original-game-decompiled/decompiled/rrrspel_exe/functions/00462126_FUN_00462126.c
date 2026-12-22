
/* ==== FUN_00462126 @ 00462126 ==== 
 * signature: int __cdecl FUN_00462126(int * param_1, int * param_2)
 * body: 00462126-004621ed
 */

int __cdecl FUN_00462126(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  
  iVar2 = *param_2;
  iVar1 = FUN_00453460(&DAT_0050d0e0,*param_1);
  fVar3 = FUN_004622c0(iVar1 + 0xc);
  iVar2 = FUN_00453460(&DAT_0050d0e0,iVar2);
  fVar4 = FUN_004622c0(iVar2 + 0xc);
  iVar2 = DAT_0049e75c;
  if ((float)fVar4 <= (float)fVar3) {
    if ((float)fVar3 <= (float)fVar4) {
      if (param_2[1] <= param_1[1]) {
        if (param_2[1] < param_1[1]) {
          iVar2 = -DAT_0049e75c;
        }
        else {
          iVar2 = 0;
        }
      }
    }
    else {
      iVar2 = -DAT_0049e75c;
    }
  }
  return iVar2;
}


