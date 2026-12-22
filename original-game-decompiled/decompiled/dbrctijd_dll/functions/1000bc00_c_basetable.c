
/* ==== c_basetable::c_basetable @ 1000bc00 ==== 
 * signature: undefined __thiscall c_basetable(c_basetable * this, char * param_1, char * param_2)
 * body: 1000bc00-1000bcce
 * note: public: __thiscall c_basetable::c_basetable(char *,char *)
 */

/* public: __thiscall c_basetable::c_basetable(char *,char *) */

c_basetable * __thiscall c_basetable::c_basetable(c_basetable *this,char *param_1,char *param_2)

{
  char cVar1;
  void *pvVar2;
  uint uVar3;
  char *pcVar4;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
                    /* 0xbc00  26  ??0c_basetable@@QAE@PAD0@Z */
  local_4 = 0xffffffff;
  pcStack_8 = FUN_1001b928;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CSyncLock::CSyncLock((CSyncLock *)this);
  uVar3 = 0xffffffff;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  pcVar4 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  local_4 = 0;
  pvVar2 = FUN_10015675(~uVar3);
  *(void **)(this + 0x30) = pvVar2;
  uVar3 = 0xffffffff;
  pcVar4 = param_2;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  pvVar2 = FUN_10015675(~uVar3);
  *(void **)(this + 0x34) = pvVar2;
  uVar3 = 0xffffffff;
  pcVar4 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  _strncpy(*(char **)(this + 0x30),param_1,~uVar3 - 1);
  uVar3 = 0xffffffff;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *param_1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  *(undefined1 *)((~uVar3 - 1) + *(int *)(this + 0x30)) = 0;
  uVar3 = 0xffffffff;
  pcVar4 = param_2;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  _strncpy(*(char **)(this + 0x34),param_2,~uVar3 - 1);
  uVar3 = 0xffffffff;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *param_2;
    param_2 = param_2 + 1;
  } while (cVar1 != '\0');
  *(undefined1 *)((~uVar3 - 1) + *(int *)(this + 0x34)) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  ExceptionList = local_c;
  return this;
}


