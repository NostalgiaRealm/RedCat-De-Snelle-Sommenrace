
/* ==== FUN_0041ae80 @ 0041ae80 ==== 
 * signature: uint __thiscall FUN_0041ae80(void * this, undefined1 param_1, uint * param_2)
 * body: 0041ae80-0041aff6
 */

uint __thiscall FUN_0041ae80(void *this,undefined1 param_1,uint *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint *puVar4;
  undefined4 in_stack_ffffffd4;
  LPCSTR pCVar5;
  uint uVar6;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_00459928;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  cVar1 = FUN_0041aba0((int)this);
  if (cVar1 != '\0') {
    uVar2 = CONCAT31((int3)((uint)in_stack_ffffffd4 >> 8),param_1);
    pCVar5 = (LPCSTR)0x0;
    FUN_00402500(&stack0xffffffd4,&param_1,0,0xffffffff);
    uVar2 = FUN_0041b000(uVar2,pCVar5);
    if ((char)uVar2 != '\0') {
      if (*(int *)((int)this + 10) != -10) {
        FUN_0042fae0(*(int *)((int)this + 10));
      }
      puVar4 = param_2;
      if (param_2 == (uint *)0x0) {
        puVar4 = (uint *)&DAT_0045b3e4;
      }
      uVar6 = 1;
      iVar3 = FUN_0041ac80((int)this);
      uVar6 = FUN_004315e4(puVar4,iVar3,uVar6);
      *(uint *)((int)this + 10) = uVar6;
      if (param_2 != (uint *)0x0) {
        cVar1 = *(char *)((int)param_2 + -1);
        if ((cVar1 == '\0') || (cVar1 == -1)) {
          FUN_0044d596((LPVOID)((int)param_2 + -1));
        }
        else {
          *(char *)((int)param_2 + -1) = cVar1 + -1;
        }
      }
      ExceptionList = local_c;
      return uVar6;
    }
    if (param_2 != (uint *)0x0) {
      cVar1 = *(char *)((int)param_2 + -1);
      if ((cVar1 != '\0') && (cVar1 != -1)) {
        *(char *)((int)param_2 + -1) = cVar1 + -1;
        ExceptionList = local_c;
        return 0xfffffffd;
      }
      FUN_0044d596((LPVOID)((int)param_2 + -1));
    }
    ExceptionList = local_c;
    return 0xfffffffd;
  }
  if (param_2 != (uint *)0x0) {
    cVar1 = *(char *)((int)param_2 + -1);
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      *(char *)((int)param_2 + -1) = cVar1 + -1;
      ExceptionList = local_c;
      return 0xfffffffe;
    }
    FUN_0044d596((LPVOID)((int)param_2 + -1));
  }
  ExceptionList = local_c;
  return 0xfffffffe;
}


