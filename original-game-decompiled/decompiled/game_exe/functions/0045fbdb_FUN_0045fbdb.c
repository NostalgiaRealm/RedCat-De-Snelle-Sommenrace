
/* ==== FUN_0045fbdb @ 0045fbdb ==== 
 * signature: undefined4 __stdcall FUN_0045fbdb(undefined4 * param_1, uint * param_2, uint * param_3, undefined4 * param_4, undefined4 * param_5, void * param_6)
 * body: 0045fbdb-0045fd2e
 */

undefined4
FUN_0045fbdb(undefined4 *param_1,uint *param_2,uint *param_3,undefined4 *param_4,undefined4 *param_5
            ,void *param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  
  FUN_00461040(s_D3DDevice_Name___<_s>_0049968c);
  FUN_00461040(s_D3DDevice_Desc___<_s>_004996a4);
  FUN_00461040(s_D3DDevice_GUID____d_004996bc);
  iVar1 = FUN_0045eb40((int)param_6);
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    iVar3 = FUN_0045ff10((int)param_6);
    if (iVar3 != 0) {
      uVar2 = FUN_0045ff10((int)param_6);
      pvVar4 = (void *)FUN_004601d0(param_6,iVar1);
      FUN_0045fef0(pvVar4,uVar2);
      iVar3 = iVar1;
      iVar5 = FUN_0045ff10((int)param_6);
      pvVar4 = (void *)FUN_004601d0(param_6,iVar5);
      FUN_0045fed0(pvVar4,iVar3);
    }
    pvVar4 = (void *)FUN_004601d0(param_6,iVar1);
    FUN_0045fe60(pvVar4,param_3);
    pvVar4 = (void *)FUN_004601d0(param_6,iVar1);
    FUN_0045fe80(pvVar4,param_2);
    pvVar4 = (void *)FUN_004601d0(param_6,iVar1);
    FUN_0045fea0(pvVar4,param_1);
    pvVar4 = (void *)FUN_004601d0(param_6,iVar1);
    FUN_0045f0af(pvVar4,param_4,param_5);
    pvVar4 = (void *)FUN_004601d0(param_6,iVar1);
    FUN_0045f769(pvVar4);
    iVar3 = FUN_0045ff30((int)param_6);
    if (iVar3 == 0) {
      FUN_0045e9d0(param_6,iVar1);
    }
    FUN_0045e9b0(param_6,iVar1);
    uVar2 = 1;
  }
  return uVar2;
}


