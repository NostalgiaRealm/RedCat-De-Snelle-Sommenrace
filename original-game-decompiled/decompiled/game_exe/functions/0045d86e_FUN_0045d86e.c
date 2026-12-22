
/* ==== FUN_0045d86e @ 0045d86e ==== 
 * signature: int __cdecl FUN_0045d86e(int * param_1, int * param_2)
 * body: 0045d86e-0045d93e
 */

int __cdecl FUN_0045d86e(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  
  iVar2 = *param_2;
  iVar1 = DAT_004970a4;
  if (param_2[1] <= param_1[1]) {
    if (param_2[1] < param_1[1]) {
      iVar1 = -DAT_004970a4;
    }
    else {
      iVar1 = FUN_0044ecb0(&DAT_00505768,*param_1);
      fVar3 = FUN_0045d940(iVar1 + 0xc);
      iVar2 = FUN_0044ecb0(&DAT_00505768,iVar2);
      fVar4 = FUN_0045d940(iVar2 + 0xc);
      iVar1 = DAT_004970a4;
      if ((float)fVar4 <= (float)fVar3) {
        if ((float)fVar3 <= (float)fVar4) {
          iVar1 = 0;
        }
        else {
          iVar1 = -DAT_004970a4;
        }
      }
    }
  }
  return iVar1;
}


