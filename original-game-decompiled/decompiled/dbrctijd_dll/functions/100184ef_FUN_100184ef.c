
/* ==== FUN_100184ef @ 100184ef ==== 
 * signature: uint __thiscall FUN_100184ef(void * this, undefined4 * param_1, uint param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 100184ef-100185fd
 */

uint __thiscall
FUN_100184ef(void *this,undefined4 *param_1,uint param_2,undefined4 *param_3,undefined4 *param_4)

{
  void *_Buf1;
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  AFX_MSGMAP_ENTRY *pAVar4;
  uint uVar5;
  int *piVar6;
  
  if (param_2 == 0xfffffffe) {
    iVar1 = FUN_10019ba4();
    uVar2 = (**(code **)(**(int **)(iVar1 + 0x1038) + 4))(this,param_1,param_3,param_4);
    return uVar2;
  }
  if (param_2 == 0xfffffffd) {
    param_2 = 0;
    _Buf1 = (void *)param_3[0xc];
    puVar3 = (undefined4 *)(**(code **)(*(int *)this + 0x2c))();
    do {
      if (puVar3 == (undefined4 *)0x0) {
        return param_2;
      }
      if (param_2 != 0) {
        return param_2;
      }
      piVar6 = (int *)puVar3[1];
      while ((((undefined4 *)piVar6[1] != (undefined4 *)0x0 && (piVar6[2] != 0)) && (param_2 == 0)))
      {
        if (param_1 == (undefined4 *)piVar6[1]) {
          if (_Buf1 == (void *)0x0) {
            iVar1 = *piVar6;
          }
          else {
            if ((void *)*piVar6 == (void *)0x0) goto LAB_10018592;
            iVar1 = _memcmp(_Buf1,(void *)*piVar6,0x10);
          }
          if (iVar1 == 0) {
            param_2 = 1;
            param_3[1] = piVar6[2];
          }
        }
LAB_10018592:
        piVar6 = piVar6 + 3;
      }
      puVar3 = (undefined4 *)*puVar3;
    } while( true );
  }
  if (param_2 != 0xffffffff) {
    uVar2 = param_2 & 0xffff;
    uVar5 = param_2 >> 0x10;
    param_2 = uVar2;
    if (uVar5 != 0) goto LAB_100185b7;
  }
  uVar5 = 0x111;
LAB_100185b7:
  puVar3 = (undefined4 *)(**(code **)(*(int *)this + 0x28))();
  while( true ) {
    if (puVar3 == (undefined4 *)0x0) {
      return 0;
    }
    pAVar4 = AfxFindMessageEntry((AFX_MSGMAP_ENTRY *)puVar3[1],uVar5,param_2,(uint)param_1);
    if (pAVar4 != (AFX_MSGMAP_ENTRY *)0x0) break;
    puVar3 = (undefined4 *)*puVar3;
  }
  uVar2 = FUN_100183e8(this,param_1,param_2,*(undefined **)(pAVar4 + 0x14),param_3,
                       *(uint *)(pAVar4 + 0x10),param_4);
  return uVar2;
}


