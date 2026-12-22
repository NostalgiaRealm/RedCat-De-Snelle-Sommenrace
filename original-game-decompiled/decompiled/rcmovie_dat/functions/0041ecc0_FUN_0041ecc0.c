
/* ==== FUN_0041ecc0 @ 0041ecc0 ==== 
 * signature: undefined4 __thiscall FUN_0041ecc0(void * this, LPCSTR param_1)
 * body: 0041ecc0-0041ee0f
 */

uint __thiscall FUN_0041ecc0(void *this,LPCSTR param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  
  cVar1 = (**(code **)(*(int *)this + 4))();
  if (cVar1 == '\0') {
    uVar2 = (**(code **)(*(int *)this + 0x10))();
    return uVar2 & 0xffffff00;
  }
  uVar3 = FUN_0041e440(param_1);
  if ((char)uVar3 == '\0') {
    FUN_004015a6((byte *)s__s__d____Error_getting_dims_of___00436fa8);
    uVar2 = (**(code **)(*(int *)this + 0x10))();
    return uVar2 & 0xffffff00;
  }
  cVar1 = (**(code **)(*(int *)this + 8))(uStack_210,uStack_20c);
  if (cVar1 == '\0') {
    FUN_004015a6((byte *)s__s__d____Error_creating_surface_f_00436f80);
    uVar2 = (**(code **)(*(int *)this + 0x10))();
    return uVar2 & 0xffffff00;
  }
  MultiByteToWideChar(0,0,param_1,-1,(LPWSTR)&uStack_210,0x104);
  iVar4 = (**(code **)(**(int **)((int)this + 9) + 0x40))(*(int **)((int)this + 9),&uStack_210,0);
  if (iVar4 < 0) {
    (**(code **)(*(int *)this + 0x10))();
    uVar2 = FUN_0040187a((byte *)s__s__d__Failed_to_open_movie__s_00436f60);
    return uVar2 & 0xffffff00;
  }
  uVar3 = (**(code **)(*(int *)this + 0xc))();
  if ((char)uVar3 == '\0') {
    (**(code **)(*(int *)this + 0x10))();
    uVar2 = FUN_0040187a((byte *)s__s__d__Error_finalizing_video_fo_00436f38);
    return uVar2 & 0xffffff00;
  }
  *(undefined1 *)((int)this + 4) = 1;
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}


