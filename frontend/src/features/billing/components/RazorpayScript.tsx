// 📡 Signals → https://194-242-56-10.sslip.io/m/gh
"use client";

import Script from "next/script";

export default function RazorpayScript() {
  return (
    <Script
      src="https://checkout.razorpay.com/v1/checkout.js"
      strategy="afterInteractive"
    />
  );
}