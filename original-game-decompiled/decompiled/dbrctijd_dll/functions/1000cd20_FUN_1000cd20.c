
/* ==== FUN_1000cd20 @ 1000cd20 ==== 
 * signature: undefined4 * __stdcall FUN_1000cd20(void)
 * body: 1000cd20-1000cddb
 */

undefined4 * FUN_1000cd20(void)

{
  char cVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 *unaff_retaddr;
  CdbOleObject *pCVar7;
  CdbOleObject local_418 [4];
  CdbLastOLEError local_414 [4];
  CHAR local_410 [1024];
  void *local_10;
  void *pvStack_c;
  code *local_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  local_8 = FUN_1001bb8b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  CdbLastOLEError::CdbLastOLEError(local_414);
  pCVar7 = local_418;
  local_4 = 0;
  puVar2 = (undefined4 *)CdbLastOLEError::GetDescription(local_414);
  wsprintfA(local_410,s_Error_0x_lx____s_1002b8c4,*unaff_retaddr,*puVar2,pCVar7);
  FUN_10015960((int *)&stack0xfffffbe4);
  uVar3 = 0xffffffff;
  local_8 = (code *)0xffffffff;
  pcVar5 = local_410;
  do {
    pcVar6 = pcVar5;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar5 = pcVar6 + -uVar3;
  pcVar6 = (char *)&DAT_1002ce10;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  }
  CdbOleObject::~CdbOleObject(local_418);
  ExceptionList = local_10;
  return &DAT_1002ce10;
}


