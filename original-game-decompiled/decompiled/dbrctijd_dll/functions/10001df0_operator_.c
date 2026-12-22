
/* ==== CdbCollection::operator= @ 10001df0 ==== 
 * signature: CdbCollection * __thiscall operator=(CdbCollection * this, CdbCollection * param_1)
 * body: 10001df0-10001e02
 * note: public: class CdbCollection & __thiscall CdbCollection::operator=(class CdbCollection &)
 */

/* public: class CdbCollection & __thiscall CdbCollection::operator=(class CdbCollection &) */

CdbCollection * __thiscall CdbCollection::operator=(CdbCollection *this,CdbCollection *param_1)

{
                    /* 0x1df0  113  ??4CdbCollection@@QAEAAV0@AAV0@@Z
                       0x1df0  114  ??4CdbContainers@@QAEAAV0@AAV0@@Z
                       0x1df0  115  ??4CdbDatabases@@QAEAAV0@AAV0@@Z
                       0x1df0  116  ??4CdbDocuments@@QAEAAV0@AAV0@@Z
                       0x1df0  117  ??4CdbDynamicCollection@@QAEAAV0@AAV0@@Z
                       0x1df0  118  ??4CdbErrors@@QAEAAV0@AAV0@@Z
                       0x1df0  120  ??4CdbFields@@QAEAAV0@AAV0@@Z
                       0x1df0  121  ??4CdbGroups@@QAEAAV0@AAV0@@Z
                       0x1df0  122  ??4CdbIndexFields@@QAEAAV0@AAV0@@Z
                       0x1df0  123  ??4CdbIndexes@@QAEAAV0@AAV0@@Z
                       0x1df0  124  ??4CdbLastOLEError@@QAEAAV0@AAV0@@Z
                       0x1df0  126  ??4CdbParameters@@QAEAAV0@AAV0@@Z
                       0x1df0  127  ??4CdbProperties@@QAEAAV0@AAV0@@Z
                       0x1df0  128  ??4CdbQueryDefs@@QAEAAV0@AAV0@@Z
                       0x1df0  129  ??4CdbRecordsets@@QAEAAV0@AAV0@@Z
                       0x1df0  130  ??4CdbRelations@@QAEAAV0@AAV0@@Z
                       0x1df0  131  ??4CdbStaticCollection@@QAEAAV0@AAV0@@Z
                       0x1df0  132  ??4CdbTableDefs@@QAEAAV0@AAV0@@Z
                       0x1df0  133  ??4CdbUsers@@QAEAAV0@AAV0@@Z */
  CdbOleObject::operator=((CdbOleObject *)this,(CdbOleObject *)param_1);
  return this;
}


