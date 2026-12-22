
/* ==== FUN_0041f4a0 @ 0041f4a0 ==== 
 * signature: undefined __fastcall FUN_0041f4a0(undefined4 * param_1)
 * body: 0041f4a0-0041f690
 */

/* WARNING: Removing unreachable block (ram,0x0041f5e7) */
/* WARNING: Removing unreachable block (ram,0x0041f5b3) */
/* WARNING: Removing unreachable block (ram,0x0041f5c8) */
/* WARNING: Removing unreachable block (ram,0x0041f5ce) */
/* WARNING: Removing unreachable block (ram,0x0041f5d5) */
/* WARNING: Removing unreachable block (ram,0x0041f5db) */
/* WARNING: Removing unreachable block (ram,0x0041f5ed) */
/* WARNING: Removing unreachable block (ram,0x0041f607) */

void __fastcall FUN_0041f4a0(undefined4 *param_1)

{
  char cVar1;
  LPCSTR pCVar2;
  int *piVar3;
  BSTR bstrString;
  int iVar4;
  int *unaff_EBP;
  LPCSTR pCVar5;
  int *local_2c;
  BSTR pOStack_28;
  _union_2683 _Stack_24;
  void *pvStack_14;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_00459d58;
  pvStack_c = ExceptionList;
  local_2c = (int *)0x0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  piVar3 = FUN_00448450((void *)param_1[4],(int *)&_Stack_24.decVal.Hi32);
  local_4 = CONCAT31(local_4._1_3_,1);
  (**(code **)(*(int *)*piVar3 + 0x20))((int *)*piVar3,&local_2c);
  pvStack_c = (void *)((uint)pvStack_c & 0xffffff00);
  if (pOStack_28 != (BSTR)0x0) {
    (**(code **)(*(int *)pOStack_28 + 8))(pOStack_28);
  }
  if (unaff_EBP != (int *)0x0) {
    pCVar2 = (LPCSTR)*param_1;
    if (pCVar2 != (LPCSTR)0x0) {
      iVar4 = -1;
      pCVar5 = pCVar2;
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        cVar1 = *pCVar5;
        pCVar5 = pCVar5 + 1;
      } while (cVar1 != '\0');
      if (iVar4 != -2) {
        bstrString = FUN_0041f6a0(pCVar2,-1);
        pvStack_c._0_1_ = 2;
        _Stack_24._0_4_ = (uint)_Stack_24.n2.wReserved1 << 0x10;
        pOStack_28 = bstrString;
        FUN_0041f700(&_Stack_24,bstrString);
        SysFreeString(bstrString);
        local_2c = (int *)0x0;
        pvStack_c._0_1_ = 5;
        (**(code **)(*unaff_EBP + 0x30))
                  (unaff_EBP,_Stack_24._0_4_,_Stack_24.decVal.Hi32,_Stack_24._8_4_,_Stack_24._12_4_,
                   &local_2c);
        if (local_2c != (int *)0x0) {
          (**(code **)*local_2c)(local_2c,&DAT_0045bc60,&stack0xffffffd0);
          pvStack_c._0_1_ = 4;
          if (local_2c != (int *)0x0) {
            (**(code **)(*local_2c + 8))(local_2c);
          }
        }
        VariantClear((VARIANTARG *)&_Stack_24.n2);
        pvStack_c = (void *)0xffffffff;
        if (unaff_EBP == (int *)0x0) {
          ExceptionList = pvStack_14;
          return;
        }
        (**(code **)(*unaff_EBP + 8))(unaff_EBP);
        ExceptionList = (void *)_Stack_24._12_4_;
        return;
      }
    }
    FUN_0041f390(param_1 + 1,unaff_EBP);
    (**(code **)(*unaff_EBP + 0x24))(unaff_EBP,param_1 + 2);
    pvStack_c = (void *)0xffffffff;
    if (unaff_EBP != (int *)0x0) {
      (**(code **)(*unaff_EBP + 8))(unaff_EBP);
    }
  }
  ExceptionList = pvStack_14;
  return;
}


