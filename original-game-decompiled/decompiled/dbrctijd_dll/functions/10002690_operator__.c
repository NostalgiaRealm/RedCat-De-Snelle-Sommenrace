
/* ==== CdbDBEngine::operator[] @ 10002690 ==== 
 * signature: CdbWorkspace __thiscall operator[](CdbDBEngine * this, long param_1)
 * body: 10002690-100026b2
 * note: public: class CdbWorkspace __thiscall CdbDBEngine::operator[](long)
 */

/* public: class CdbWorkspace __thiscall CdbDBEngine::operator[](long) */

long __thiscall CdbDBEngine::operator[](CdbDBEngine *this,long param_1)

{
                    /* 0x2690  155  ??ACdbDBEngine@@QAE?AVCdbWorkspace@@J@Z */
  CdbWorkspaces::operator[]((CdbWorkspaces *)(this + 0x10),param_1);
  return param_1;
}


