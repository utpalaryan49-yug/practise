/* ═══════════════════════════════════════
   UTPAL KANT — PORTFOLIO JAVASCRIPT
   ═══════════════════════════════════════ */

// ── NAVBAR SCROLL EFFECT ──
const navbar  = document.getElementById('navbar');
const backTop = document.getElementById('backToTop');

window.addEventListener('scroll', () => {
  const y = window.scrollY;
  navbar.classList.toggle('scrolled', y > 50);
  backTop.classList.toggle('visible', y > 400);
  updateActiveNav();
});

// ── BACK TO TOP ──
backTop.addEventListener('click', () => {
  window.scrollTo({ top: 0, behavior: 'smooth' });
});

// ── HAMBURGER MENU ──
const hamburger = document.getElementById('hamburger');
const navLinks  = document.getElementById('navLinks');

hamburger.addEventListener('click', () => {
  hamburger.classList.toggle('active');
  navLinks.classList.toggle('open');
});

// Close menu when a link is clicked
navLinks.querySelectorAll('.nav-link').forEach(link => {
  link.addEventListener('click', () => {
    hamburger.classList.remove('active');
    navLinks.classList.remove('open');
  });
});

// ── ACTIVE NAV LINK ──
function updateActiveNav() {
  const sections = document.querySelectorAll('section[id]');
  const scrollY  = window.scrollY + 100;

  sections.forEach(section => {
    const top    = section.offsetTop;
    const height = section.offsetHeight;
    const id     = section.getAttribute('id');
    const link   = document.querySelector(`.nav-link[href="#${id}"]`);

    if (link) {
      link.classList.toggle('active', scrollY >= top && scrollY < top + height);
    }
  });
}

// ── TYPEWRITER EFFECT ──
const phrases = [
  'Full Stack Developer',
  'React & Node.js Expert',
  'API Architect',
  'UI/UX Enthusiast',
  'Problem Solver 🚀',
];

let phraseIdx  = 0;
let charIdx    = 0;
let isDeleting = false;
const typeEl   = document.getElementById('typewriter');

function type() {
  const current = phrases[phraseIdx];

  if (isDeleting) {
    typeEl.textContent = current.slice(0, --charIdx);
  } else {
    typeEl.textContent = current.slice(0, ++charIdx);
  }

  let speed = isDeleting ? 60 : 100;

  if (!isDeleting && charIdx === current.length) {
    speed      = 2000; // pause at end
    isDeleting = true;
  } else if (isDeleting && charIdx === 0) {
    isDeleting = false;
    phraseIdx  = (phraseIdx + 1) % phrases.length;
    speed      = 400;
  }

  setTimeout(type, speed);
}

type();

// ── SCROLL REVEAL ANIMATION ──
const revealEls = document.querySelectorAll(
  '.skill-category, .project-card, .hobby-card, .about-grid, .stat-card, .contact-item, .contact-form'
);

revealEls.forEach(el => el.classList.add('reveal'));

const observer = new IntersectionObserver(
  (entries) => {
    entries.forEach((entry, i) => {
      if (entry.isIntersecting) {
        setTimeout(() => {
          entry.target.classList.add('visible');
        }, i * 80); // stagger
        observer.unobserve(entry.target);
      }
    });
  },
  { threshold: 0.1, rootMargin: '0px 0px -40px 0px' }
);

revealEls.forEach(el => observer.observe(el));

// ── SET FOOTER YEAR ──
document.getElementById('year').textContent = new Date().getFullYear();

// ── CONTACT FORM SUBMIT ──
const form       = document.getElementById('contactForm');
const formStatus = document.getElementById('formStatus');

form.addEventListener('submit', async (e) => {
  e.preventDefault();

  const btn = form.querySelector('button[type="submit"]');
  btn.disabled    = true;
  btn.innerHTML   = '<i class="fas fa-spinner fa-spin"></i> Sending…';
  formStatus.className = 'form-status';
  formStatus.style.display = 'none';

  // Simulate sending (replace with actual fetch / EmailJS / Formspree)
  await new Promise(r => setTimeout(r, 1800));

  /* ── TO USE FORMSPREE:
       Replace the await above with:
       const res = await fetch('https://formspree.io/f/YOUR_FORM_ID', {
         method: 'POST',
         headers: { 'Accept': 'application/json' },
         body: new FormData(form)
       });
       if (!res.ok) throw new Error('failed');
  ── */

  formStatus.textContent = '✅ Message sent! I'll get back to you soon.';
  formStatus.className   = 'form-status success';
  form.reset();

  btn.disabled  = false;
  btn.innerHTML = '<i class="fas fa-paper-plane"></i> Send Message';
});

// ── SMOOTH SCROLL FOR ANCHOR LINKS ──
document.querySelectorAll('a[href^="#"]').forEach(anchor => {
  anchor.addEventListener('click', (e) => {
    const target = document.querySelector(anchor.getAttribute('href'));
    if (target) {
      e.preventDefault();
      target.scrollIntoView({ behavior: 'smooth', block: 'start' });
    }
  });
});

// ── CURSOR SPARKLE EFFECT (subtle) ──
document.addEventListener('mousemove', (e) => {
  if (Math.random() > 0.97) {
    const spark = document.createElement('div');
    spark.style.cssText = `
      position: fixed;
      left: ${e.clientX}px;
      top:  ${e.clientY}px;
      width: 6px; height: 6px;
      border-radius: 50%;
      background: hsl(${Math.random()*60+230}, 100%, 70%);
      pointer-events: none;
      z-index: 9999;
      transition: all 0.6s ease;
      transform: translate(-50%,-50%) scale(1);
    `;
    document.body.appendChild(spark);
    requestAnimationFrame(() => {
      spark.style.opacity = '0';
      spark.style.transform = `translate(${(Math.random()-0.5)*40-3}px, ${(Math.random()-0.5)*40-20}px) scale(0)`;
    });
    setTimeout(() => spark.remove(), 600);
  }
});
