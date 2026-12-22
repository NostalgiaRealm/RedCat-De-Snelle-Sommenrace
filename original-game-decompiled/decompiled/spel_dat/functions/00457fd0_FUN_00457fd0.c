
/* ==== FUN_00457fd0 @ 00457fd0 ==== 
 * signature: undefined __fastcall FUN_00457fd0(int param_1)
 * body: 00457fd0-0045812c
 */

void __fastcall FUN_00457fd0(int param_1)

{
  void *pvVar1;
  int iVar2;
  void **ppvVar3;
  char *pcVar4;
  void *this;
  int iVar5;
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_0049e364;
  pvVar1 = *(void **)(param_1 + 0x18);
  this = *(void **)(param_1 + 0x14);
  local_4 = 0;
  ppvVar3 = &local_c;
  local_c = ExceptionList;
  for (; ExceptionList = ppvVar3, this != pvVar1; this = (void *)((int)this + 0x60)) {
    local_4._1_3_ = (uint3)((uint)local_4 >> 8);
    local_4._0_1_ = 5;
    FUN_00462f60((int)this + 0x50);
    local_4._0_1_ = 4;
    FUN_0040b210((void *)((int)this + 0x40),'\x01');
    local_4._0_1_ = 3;
    FUN_0040b210((void *)((int)this + 0x30),'\x01');
    local_4._0_1_ = 2;
    FUN_0040b210((void *)((int)this + 0x20),'\x01');
    local_4._0_1_ = 1;
    FUN_0040b210((void *)((int)this + 0x10),'\x01');
    local_4 = (uint)local_4._1_3_ << 8;
    FUN_0040b210(this,'\x01');
    ppvVar3 = ExceptionList;
  }
  FUN_0048f970(*(LPVOID *)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  iVar2 = *(int *)(param_1 + 8);
  iVar5 = *(int *)(param_1 + 4);
  local_4 = 0xffffffff;
  for (; iVar5 != iVar2; iVar5 = iVar5 + 0x20) {
    local_4 = 6;
    FUN_0040b210((void *)(iVar5 + 0x10),'\x01');
    local_4 = 0xffffffff;
    if (*(int *)(iVar5 + 4) != 0) {
      pcVar4 = (char *)FUN_00459720(*(int *)(iVar5 + 4));
      if ((*pcVar4 == '\0') || (pcVar4 = (char *)FUN_00459720(*(int *)(iVar5 + 4)), *pcVar4 == -1))
      {
        FUN_00459730((LPVOID)(*(int *)(iVar5 + 4) + -1));
      }
      else {
        pcVar4 = (char *)FUN_00459720(*(int *)(iVar5 + 4));
        *pcVar4 = *pcVar4 + -1;
      }
    }
    *(undefined4 *)(iVar5 + 4) = 0;
    *(undefined4 *)(iVar5 + 8) = 0;
    *(undefined4 *)(iVar5 + 0xc) = 0;
  }
  FUN_0048f970(*(LPVOID *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  ExceptionList = local_c;
  return;
}


