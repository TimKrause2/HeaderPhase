/* -*- c++ -*- */
/*
 * Copyright 2026 Tim Krause.
 *
 * SPDX-License-Identifier: GPL-3.0-or-later
 */

#include "header_phase_impl.h"
#include <gnuradio/io_signature.h>

namespace gr {
namespace TimsModule {

using input_type = float;

header_phase::sptr header_phase::make()
{
    return gnuradio::make_block_sptr<header_phase_impl>();
}


/*
 * The private constructor
 */
header_phase_impl::header_phase_impl()
    : gr::sync_block("header_phase",
                     gr::io_signature::make(
                         1 /* min inputs */, 1 /* max inputs */, sizeof(input_type)),
                     gr::io_signature::make(0, 0, 0))
{
    message_port_register_in(pmt::mp("dict_in"));
    message_port_register_out(pmt::mp("dict_out"));
    set_msg_handler(pmt::mp("dict_in"), [this](const pmt::pmt_t& msg)
                    { this->handle_msg(msg);}
                    );
    phase = 0.0;
}

/*
 * Our virtual destructor.
 */
header_phase_impl::~header_phase_impl() {}

void header_phase_impl::handle_msg(const pmt::pmt_t& msg)
{
    pmt::pmt_t out_msg = msg;
    if(pmt::is_dict(out_msg)){
        out_msg = pmt::dict_add(out_msg, pmt::intern("phase_est"),
                                pmt::from_double(phase));
    }
    message_port_pub(pmt::mp("dict_out"), out_msg);
}

int header_phase_impl::work(int noutput_items,
                            gr_vector_const_void_star& input_items,
                            gr_vector_void_star& output_items)
{
    auto in = static_cast<const input_type*>(input_items[0]);

    phase = in[noutput_items-1];

    // Tell runtime system how many output items we produced.
    return noutput_items;
}

} /* namespace TimsModule */
} /* namespace gr */
