// //////////////////////////////////////////////////////////////////////
// Import section
// //////////////////////////////////////////////////////////////////////
// STL
#include <cassert>
#include <memory>
// StdAir
#include <stdair/service/FacSupervisor.hpp>
// Sevmgr
#include <sevmgr/factory/FacSEVMGRServiceContext.hpp>
#include <sevmgr/service/SEVMGR_ServiceContext.hpp>

namespace SEVMGR {

  // //////////////////////////////////////////////////////////////////////
  FacSEVMGRServiceContext::~FacSEVMGRServiceContext () {
  }

  // //////////////////////////////////////////////////////////////////////
  FacSEVMGRServiceContext& FacSEVMGRServiceContext::instance () {
    static FacSEVMGRServiceContext inst;
    static bool lRegistered =
      (stdair::FacSupervisor::instance().registerServiceFactory (&inst), true);
    (void) lRegistered;
    return inst;
  }

  // //////////////////////////////////////////////////////////////////////
  SEVMGR_ServiceContext& FacSEVMGRServiceContext::create () {
    std::unique_ptr<SEVMGR_ServiceContext> aServiceContext_ptr (
      new SEVMGR_ServiceContext ());
    SEVMGR_ServiceContext& lServiceContext = *aServiceContext_ptr;

    // The new object is added to the service pool
    _pool.push_back (std::move (aServiceContext_ptr));

    return lServiceContext;
  }

}
