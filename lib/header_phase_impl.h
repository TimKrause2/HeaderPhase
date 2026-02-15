/* -*- c++ -*- */
/*
 * Copyright 2026 Tim Krause.
 *
 * SPDX-License-Identifier: GPL-3.0-or-later
 */

#ifndef INCLUDED_TIMSMODULE_HEADER_PHASE_IMPL_H
#define INCLUDED_TIMSMODULE_HEADER_PHASE_IMPL_H

#include <gnuradio/TimsModule/header_phase.h>

namespace gr {
namespace TimsModule {

class header_phase_impl : public header_phase
{
private:
    double phase;

public:
    header_phase_impl();
    ~header_phase_impl();

    // Where all the action really happens
    int work(int noutput_items,
             gr_vector_const_void_star& input_items,
             gr_vector_void_star& output_items);

    void handle_msg(const pmt::pmt_t& msg);
};

} // namespace TimsModule
} // namespace gr

#endif /* INCLUDED_TIMSMODULE_HEADER_PHASE_IMPL_H */
