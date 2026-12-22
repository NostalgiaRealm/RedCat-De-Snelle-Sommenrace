
/* ==== FUN_0046442b @ 0046442b ==== 
 * signature: undefined4 __stdcall FUN_0046442b(undefined4 * param_1, uint * param_2, uint * param_3, undefined4 * param_4, undefined4 * param_5, void * param_6)
 * body: 0046442b-0046457e
 */

undefined4
FUN_0046442b(undefined4 *param_1,uint *param_2,uint *param_3,undefined4 *param_4,undefined4 *param_5
            ,void *param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  
  FUN_004659d0(s_D3DDevice_Name___<_s>_004a0d44);
  FUN_004659d0(s_D3DDevice_Desc___<_s>_004a0d5c);
  FUN_004659d0(s_D3DDevice_GUID____d_004a0d74);
  iVar1 = FUN_00459ae0((int)param_6);
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    iVar3 = FUN_00464780((int)param_6);
    if (iVar3 != 0) {
      uVar2 = FUN_00464780((int)param_6);
      pvVar4 = (void *)FUN_00464a40(param_6,iVar1);
      FUN_00464740(pvVar4,uVar2);
      iVar3 = iVar1;
      iVar5 = FUN_00464780((int)param_6);
      pvVar4 = (void *)FUN_00464a40(param_6,iVar5);
      FUN_00464720(pvVar4,iVar3);
    }
    pvVar4 = (void *)FUN_00464a40(param_6,iVar1);
    FUN_004646b0(pvVar4,param_3);
    pvVar4 = (void *)FUN_00464a40(param_6,iVar1);
    FUN_004646d0(pvVar4,param_2);
    pvVar4 = (void *)FUN_00464a40(param_6,iVar1);
    FUN_004646f0(pvVar4,param_1);
    pvVar4 = (void *)FUN_00464a40(param_6,iVar1);
    FUN_004629ef(pvVar4,param_4,param_5);
    pvVar4 = (void *)FUN_00464a40(param_6,iVar1);
    FUN_004630a9(pvVar4);
    iVar3 = FUN_004647a0((int)param_6);
    if (iVar3 == 0) {
      FUN_00464760(param_6,iVar1);
    }
    FUN_00463d10(param_6,iVar1);
    uVar2 = 1;
  }
  return uVar2;
}


