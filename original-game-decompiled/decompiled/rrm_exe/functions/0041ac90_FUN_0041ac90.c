
/* ==== FUN_0041ac90 @ 0041ac90 ==== 
 * signature: uint __thiscall FUN_0041ac90(void * this, undefined1 param_1, uint * param_2, undefined4 param_3, undefined4 param_4, uint param_5, char param_6, int param_7)
 * body: 0041ac90-0041ae7d
 */

uint __thiscall
FUN_0041ac90(void *this,undefined1 param_1,uint *param_2,undefined4 param_3,undefined4 param_4,
            uint param_5,char param_6,int param_7)

{
  char cVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  void *this_00;
  undefined4 in_stack_ffffffd8;
  LPCSTR pCVar7;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_00459908;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  cVar1 = FUN_0041ab90(this);
  if (cVar1 == '\0') {
    FUN_004262e6((byte *)s_Sound__Sound_Disabled__004667ec);
    local_4 = 0xffffffff;
    FUN_00401cf0(&param_1,'\x01');
    ExceptionList = local_c;
    return 0xfffffffe;
  }
  FUN_004262e6((byte *)s_Sound__Sound_Enabled__004667d4);
  pCVar7 = (LPCSTR)0x41ad07;
  FUN_004262e6((byte *)s_Sound__Validate_Resource_004667b8);
  uVar2 = CONCAT31((int3)((uint)in_stack_ffffffd8 >> 8),param_1);
  FUN_00401cf0(&stack0xffffffd8,'\0');
  FUN_00402500(&stack0xffffffd8,&param_1,0,0xffffffff);
  uVar2 = FUN_0041b000(uVar2,pCVar7);
  if ((char)uVar2 == '\0') {
    FUN_004262e6((byte *)s_Sound___s__Unavailable__0046679c);
    local_4 = 0xffffffff;
    FUN_00401cf0(&param_1,'\x01');
    ExceptionList = local_c;
    return 0xfffffffd;
  }
  FUN_004262e6((byte *)s_Sound__Validates__00466788);
  iVar6 = param_7;
  if (param_6 == '\0') {
    if (param_7 < -3) {
      FUN_004262e6((byte *)s_Sound__Load_and_play___s__00466720);
      puVar3 = param_2;
      if (param_2 == (uint *)0x0) {
        puVar3 = (uint *)&DAT_0045b3e4;
      }
      uVar4 = param_5;
      iVar6 = FUN_0041ac10((int)this);
      uVar4 = FUN_004315e4(puVar3,iVar6,uVar4);
    }
    else {
      FUN_004262e6((byte *)s_Sound__Play_Buffer__0046673c);
      iVar5 = FUN_0041ac10((int)this);
      FUN_00430bcd(this_00,iVar6,iVar5);
      uVar4 = FUN_0043128b(iVar6,param_5);
    }
  }
  else {
    FUN_004262e6((byte *)s_Sound__Load_only__00466774);
    FUN_004262e6((byte *)s_Sound__Loading_Sound___s_____00466754);
    puVar3 = param_2;
    if (param_2 == (uint *)0x0) {
      puVar3 = (uint *)&DAT_0045b3e4;
    }
    uVar4 = FUN_0043186a(puVar3,param_5);
  }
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
  return uVar4;
}


