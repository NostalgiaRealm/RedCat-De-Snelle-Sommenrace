
/* ==== FUN_004640f0 @ 004640f0 ==== 
 * signature: uint __cdecl FUN_004640f0(int * param_1, int param_2, int param_3, uint param_4, int param_5)
 * body: 004640f0-004641cd
 */

uint __cdecl FUN_004640f0(int *param_1,int param_2,int param_3,uint param_4,int param_5)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_4;
  
  uVar3 = 0;
  FUN_00461040(s__s__d__0049ac7c);
  FUN_00461040(s_y____d___xsize____d___pitch____d_0049ac58);
  do {
    bVar1 = *(byte *)(uVar3 + param_5 * param_3 + param_2);
    uStack_4._0_3_ = CONCAT12(bVar1,(undefined2)uStack_4);
    if ((bVar1 & 0xc0) == 0xc0) {
      iVar2 = FUN_00464050(param_2,uVar3,param_3,param_4 - uVar3,param_4);
      uStack_4 = CONCAT13((char)iVar2,(undefined3)uStack_4) | 0xc0000000;
      FUN_0046d6b0((char *)((int)&uStack_4 + 3),1,1,param_1);
      FUN_0046d6b0((char *)((int)&uStack_4 + 2),1,1,param_1);
      uVar3 = uVar3 + iVar2;
    }
    else {
      FUN_0046d6b0((char *)((int)&uStack_4 + 2),1,1,param_1);
      uVar3 = uVar3 + 1;
    }
  } while (uVar3 < param_4);
  FUN_00461040(s__s__d__0049ac7c);
  return uVar3;
}


