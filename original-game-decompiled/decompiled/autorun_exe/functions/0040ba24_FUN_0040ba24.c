
/* ==== FUN_0040ba24 @ 0040ba24 ==== 
 * signature: undefined __register FUN_0040ba24(int * param_1)
 * body: 0040ba24-0040ba54
 */

void FUN_0040ba24(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[3];
  if (iVar1 < 0x41) {
    if (iVar1 < 9) {
      iVar2 = 4;
    }
    else {
      iVar2 = 0x10;
    }
  }
  else {
    iVar2 = iVar1;
    if (iVar1 < 0) {
      iVar2 = iVar1 + 3;
    }
    iVar2 = iVar2 >> 2;
  }
  FUN_0040ba58(param_1,iVar2 + iVar1);
  return;
}


