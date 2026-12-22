
/* ==== FUN_00438a60 @ 00438a60 ==== 
 * signature: DWORD __fastcall FUN_00438a60(int param_1)
 * body: 00438a60-00438cf4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

DWORD __fastcall FUN_00438a60(int param_1)

{
  DWORD DVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  longlong lVar6;
  char *pcVar7;
  char local_64 [100];
  
  if ((DAT_004e5f04 & 1) == 0) {
    DAT_004e5f04 = DAT_004e5f04 | 1;
    _DAT_004e5f0c = 640.0 / (float)DAT_004a0fc4;
  }
  if ((DAT_004e5f04 & 2) == 0) {
    DAT_004e5f04 = DAT_004e5f04 | 2;
    _DAT_004e5f08 = 480.0 / (float)DAT_004a0fc8;
  }
  iVar2 = *(int *)(param_1 + 0x41);
  DVar1 = 0;
  if (iVar2 != 0) {
    if (iVar2 == 1) {
      iVar2 = FUN_0041e470(DAT_004ab1e0);
      iVar3 = FUN_0041e440(5);
      FUN_0046ad10((int)(s_lo_fnt3_fnt_0048e638 + (iVar2 * 0x11 + iVar3) * 0x94));
      FUN_00472b80(local_64,100,s__d__c__d_004988c4);
      pcVar7 = local_64;
      lVar6 = __ftol();
      iVar2 = (int)lVar6;
      lVar6 = __ftol();
      iVar3 = (int)lVar6;
      uVar5 = FUN_00426b60();
      FUN_0046afd0(uVar5,iVar3,iVar2,pcVar7);
      FUN_00472b80(local_64,100,&DAT_004988d0);
      pcVar7 = local_64;
      lVar6 = __ftol();
      iVar2 = (int)lVar6;
      lVar6 = __ftol();
      iVar3 = (int)lVar6;
      uVar5 = FUN_00426b60();
      FUN_0046afd0(uVar5,iVar3,iVar2,pcVar7);
      FUN_00472b80(local_64,100,&DAT_004988d4);
      pcVar7 = local_64;
      lVar6 = __ftol();
      iVar2 = (int)lVar6;
    }
    else {
      if (iVar2 != 2) {
        DVar1 = FUN_00465b80(s__s__d___Unhandled_case_00498908);
        return DVar1;
      }
      DVar1 = GetTickCount();
      if (*(int *)(param_1 + 0x1d) + 2000U < DVar1) {
        *(undefined4 *)(param_1 + 0x41) = 0;
        return DVar1;
      }
      if (*(int *)(param_1 + 0x19) == *(int *)(param_1 + 0xd)) {
        iVar2 = FUN_00432330(0x38);
      }
      else {
        iVar2 = FUN_00432330(0x39);
      }
      FUN_00472b80(local_64,100,&DAT_004de044 + iVar2 * 0x100);
      iVar2 = FUN_0041e470(DAT_004ab1e0);
      iVar3 = FUN_0041e440(5);
      FUN_0046ad10((int)(s_lo_fnt3_fnt_0048e638 + (iVar2 * 0x11 + iVar3) * 0x94));
      DVar1 = GetTickCount();
      uVar4 = DVar1 - *(int *)(param_1 + 0x1d);
      if (499 < uVar4 % 800) {
        return uVar4 / 800;
      }
      pcVar7 = local_64;
      lVar6 = __ftol();
      iVar2 = (int)lVar6;
    }
    lVar6 = __ftol();
    iVar3 = (int)lVar6;
    uVar5 = FUN_00426b60();
    DVar1 = FUN_0046afd0(uVar5,iVar3,iVar2,pcVar7);
  }
  return DVar1;
}


