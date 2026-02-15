/* -*- c++ -*- */
/*
 * Copyright 2026 Tim Krause.
 *
 * SPDX-License-Identifier: GPL-3.0-or-later
 */

#ifndef INCLUDED_TIMSMODULE_HEADER_PHASE_H
#define INCLUDED_TIMSMODULE_HEADER_PHASE_H

#include <gnuradio/TimsModule/api.h>
#include <gnuradio/sync_block.h>

namespace gr {
namespace TimsModule {

/*!
 * \brief <+description of block+>
 * \ingroup TimsModule
 *
 */
class TIMSMODULE_API header_phase : virtual public gr::sync_block
{
public:
    typedef std::shared_ptr<header_phase> sptr;

    /*!
     * \brief Return a shared_ptr to a new instance of TimsModule::header_phase.
     *
     * To avoid accidental use of raw pointers, TimsModule::header_phase's
     * constructor is in a private implementation
     * class. TimsModule::header_phase::make is the public interface for
     * creating new instances.
     */
    static sptr make();
};

} // namespace TimsModule
} // namespace gr

#endif /* INCLUDED_TIMSMODULE_HEADER_PHASE_H */
